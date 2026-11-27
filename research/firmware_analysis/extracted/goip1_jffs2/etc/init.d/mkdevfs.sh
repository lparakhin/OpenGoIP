# scripts to create /dev nodes on ramdisk
#!/bin/ash
/bin/mount -t ramfs /dev/rd1 /dev

cd /dev
/bin/mkdir loop mtd mtdblock pts rd tts

/bin/mknod mem        c  1 1
/bin/mknod kmem       c  1 2
/bin/mknod null       c  1 3
/bin/mknod port       c  1 4
/bin/mknod zero       c  1 5
/bin/mknod full       c  1 7
/bin/mknod random     c  1 8
/bin/mknod urandom    c  1 9
/bin/mknod kmsg       c  1 11
/bin/mknod tts/0      c  4 64
/bin/mknod tts/1      c  4 65
/bin/mknod tty        c  5 0
/bin/mknod console    c  5 1
/bin/mknod ptmx       c  5 2
/bin/mknod ppp        c  108 0

for i in 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15; do
	/bin/mknod rd/$i b 1 $i
done
for i in 0 1 2 3 4 5 6 7; do
	/bin/mknod loop/$i b 7 $i
done
for i in 0 1 2 3 4 5 6 7 8 9 10 11; do
	/bin/mknod mtdblock/$i b 31 $i
	/bin/mknod mtd/$i      c 90 $(($i * 2))
	/bin/mknod mtd/${i}ro  c 90 $(($i * 2 + 1))
done

/bin/mknod sda	b 8 0
for i in 1 2 3 4 5; do
	/bin/mknod sda$i b 8 $i
done

# linux frame buffer
/bin/mknod fb0 c 29 0

# mouse,touch panel device
mkdir input
/bin/mknod input/mouse0 c 13 32
/bin/mknod input/mouse1 c 13 33
/bin/mknod input/mice c 13 63
/bin/mknod input/event0 c 13 64
/bin/mknod input/event1 c 13 65

# special care for /dev/crypto
if [ ! -c /flash/etc/init.d/crypto ]; then 
	/bin/mknod /flash/etc/init.d/crypto c 10 70
fi
ln -s /flash/etc/init.d/crypto crypto

# special care for /dev/pts
set `/bin/uname -r|/bin/sed -e 's/[.-]/ /g'`
if [ $1 -eq 2 -a $2 -eq 6 -a $3 -ge 28 ]; then
	mount -t devpts devpts /dev/pts
else
	for i in 0 1 2 3; do
		/bin/mknod pts/$i c 136 $i
	done
fi

cd /
