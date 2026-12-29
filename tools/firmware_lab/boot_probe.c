/* ARM initramfs entry point for the offline QEMU bench. Only guest RAM is writable. */
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/reboot.h>
#include <sys/stat.h>
#include <sys/syscall.h>
#include <sys/sysmacros.h>
#include <sys/wait.h>
#include <unistd.h>

static void finish(int ok)
{
    puts(ok ? "LAB END" : "LAB FAILED");
    usleep(120000);
    reboot(RB_AUTOBOOT);
    _exit(1);
}

static void node(const char *path, int type, int driver, int unit)
{
    if (mknod(path, type | 0600, makedev(driver, unit)) && errno != EEXIST)
        finish(0);
}

static void load_modules(void)
{
    const char *names[] = {"/brd.ko", "/squashfs.ko", "/jffs2.ko",
                           "/mtd_blkdevs.ko", "/mtdblock.ko", "/mtdram.ko", NULL};
    for (int i = 0; names[i]; ++i) {
        int fd = open(names[i], O_RDONLY);
        if (fd < 0 || syscall(SYS_finit_module, fd, "", 0))
            finish(0);
        close(fd);
    }
}

static void storage(int small)
{
    mkdir("/dev", 0755);
    mkdir("/dev/mtdblock", 0755);
    mkdir("/dev/pts", 0755);
    mkdir("/proc", 0755);
    mkdir("/sys", 0755);
    node("/dev/null", S_IFCHR, 1, 3);
    node("/dev/tty", S_IFCHR, 5, 0);
    node("/dev/zero", S_IFCHR, 1, 5);
    node("/dev/random", S_IFCHR, 1, 8);
    node("/dev/urandom", S_IFCHR, 1, 9);
    node("/dev/ptmx", S_IFCHR, 5, 2);
    node("/dev/ttyAMA0", S_IFCHR, 204, 64);
    node("/dev/mtdblock/3", S_IFBLK, small ? 31 : 1, 0);
    node("/dev/mtdblock/8", S_IFBLK, 31, 0);
    node("/dev/labmtd", S_IFCHR, 90, 0);
    int src = open("/app.raw", O_RDONLY);
    int dst = open(small ? "/dev/labmtd" : "/dev/mtdblock/3", O_RDWR);
    if (src < 0 || dst < 0)
        finish(0);
    static char buf[65536];
    ssize_t n;
    while ((n = read(src, buf, sizeof buf)) > 0) {
        if (write(dst, buf, n) != n)
            finish(0);
    }
    if (n < 0)
        finish(0);
    fsync(dst);
    close(src);
    close(dst);
}

static void run(const char *name, const char *path, const char *first, const char *second)
{
    printf("LAB [%s]\n", name);
    pid_t pid = fork();
    if (pid < 0)
        finish(0);
    if (!pid) {
        setpgid(0, 0);
        execl(path, path, first, second, (char *)0);
        _exit(127);
    }
    int status;
    for (int i = 0; i < 160; ++i) {
        if (waitpid(pid, &status, WNOHANG) == pid) {
            printf("LAB [/%s] %d\n", name, status);
            if (status)
                finish(0);
            return;
        }
        usleep(50000);
    }
    kill(-pid, SIGKILL);
    printf("LAB [/%s] timeout\n", name);
    finish(0);
}

int main(void)
{
    if (getpid() != 1)
        return 1;
    setvbuf(stdout, NULL, _IONBF, 0);
    setenv("PATH", "/bin:/sbin:/usr/bin:/usr/sbin", 1);
    int small = !access("/goip1", F_OK);
    int gst = !access("/gst", F_OK);
    if (gst)
        load_modules();
    storage(small);
    pid_t probe = fork();
    if (probe < 0)
        finish(0);
    if (probe) {
        execl("/sbin/init", "init", (char *)0);
        finish(0);
    }
    /* Leave PID 1 to the packaged startup scripts. Run bounded checks beside them. */
    sleep(gst ? 14 : 7);
    run("version", "/bin/cat", "/usr/etc/PATCH", NULL);
    run("actual1", "/usr/sbin/infogsmres", NULL, NULL);
    run("via_shell", "/bin/sh", "/counter.sh", NULL);
    const char *widths[] = {"128", "0", "40", "0", "128", "0", NULL};
    for (int i = 0; widths[i]; ++i) {
        run("event", small ? "/usr/bin/start_pptp" : "/bin/start_pptp", "status", widths[i]);
        run("read", "/bin/sh", "/read.sh", NULL);
    }
    run("actual2", "/usr/sbin/infogsmres", NULL, NULL);
    finish(1);
}
