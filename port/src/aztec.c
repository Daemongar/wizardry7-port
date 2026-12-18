/* aztec.c : the parts of the Aztec C library the game uses, on a modern system.  Files are found whatever the case of
   their names (the game asks for MSG.DBS; on Linux the file may be msg.dbs).  Not part of the generated code. */
#include <dirent.h>
#include <fcntl.h>
#include <stdio.h>
#include <strings.h>
#include <sys/stat.h>
#include <unistd.h>
#include "port.h"
#undef open
#undef read
#undef write
#undef lseek
#undef close
#undef unlink

#ifndef O_BINARY
#define O_BINARY 0
#endif

/* a DOS path (backslashes, any case) -> an existing path here, or the name as given */
static const char *hostpath(const char *name, char *out, size_t size)
{
	char tmp[512], *p, *slash;
	DIR *d;
	struct dirent *e;
	snprintf(tmp, sizeof tmp, "%s", name);
	for (p = tmp; *p; p++) if (*p == '\\') *p = '/';
	if (tmp[1] == ':') memmove(tmp, tmp + 2, strlen(tmp + 2) + 1);	/* drive letters mean the game folder */
	snprintf(out, size, "%s", tmp);
	if (access(out, F_OK) == 0) return out;
	slash = strrchr(tmp, '/');
	{
		char dir[512];
		const char *base = slash ? slash + 1 : tmp;
		if (slash) { *slash = 0; snprintf(dir, sizeof dir, "%s", *tmp ? tmp : "/"); } else snprintf(dir, sizeof dir, ".");
		if ((d = opendir(dir)) != NULL) {
			while ((e = readdir(d)) != NULL)
				if (strcasecmp(e->d_name, base) == 0) {
					snprintf(out, size, "%s/%s", dir, e->d_name);
					break;
				}
			closedir(d);
		}
	}
	return out;
}

int az_open(const char *name, int mode)
{
	char path[600];
	int flags = (mode & 3) == 0 ? O_RDONLY : (mode & 3) == 1 ? O_WRONLY : O_RDWR;
	if (mode & 0x100) flags |= O_CREAT;	/* Aztec O_CREAT */
	if (mode & 0x200) flags |= O_TRUNC;	/* Aztec O_TRUNC */
	return open(hostpath(name, path, sizeof path), flags | O_BINARY, 0644);
}
int az_read(int fd, void *buf, int n) { return (int)read(fd, buf, (u16)n); }
int az_write(int fd, const void *buf, int n) { return (int)write(fd, buf, (u16)n); }
i32 az_lseek(int fd, i32 pos, int how) { return (i32)lseek(fd, pos, how); }
int az_close(int fd) { return close(fd); }
int az_unlink(const char *name) { char path[600]; return unlink(hostpath(name, path, sizeof path)); }

void swapmem(void *a, void *b, int n)
{
	unsigned char *p = a, *q = b, t;
	int i;
	for (i = 0; i < (u16)n; i++) { t = p[i]; p[i] = q[i]; q[i] = t; }
}
