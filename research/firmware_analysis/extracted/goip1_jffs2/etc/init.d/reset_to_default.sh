#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
#. $RC_CONF


# routines ##########################################################

reset_only() {
	## ToDo need add flag like RC4
	if [ "$feature_checksum_meta_md5_enable" = "1" ]; then
		cp -f /opt/webctrl/meta/metafile.dat.default.md5 /flash/webctrl/meta/metafile.dat.md5
	fi
	cp -f /opt/webctrl/meta/metafile.dat.default /flash/webctrl/meta/metafile.dat
	sync
}

reboot() {
	if [ "$feature_checksum_meta_md5_enable" = "1" ]; then
		cp -f /opt/webctrl/meta/metafile.dat.default.md5 /flash/webctrl/meta/metafile.dat.md5
	fi
	cp -f /opt/webctrl/meta/metafile.dat.default /flash/webctrl/meta/metafile.dat
	if [ $? = "0" ]; then	### prevent reboot on PC
		sync
		kill -TERM 1
	fi
}

usage () {
        echo "$0 [reset_only|reboot]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		reset_only)	reset_only;;
		reboot)		reboot;;
		*)		usage;;
	esac
done

exit $err
