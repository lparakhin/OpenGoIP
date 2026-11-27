#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

# routines ##########################################################

mext=ko; case `uname -r` in 2.4.*) mext=o;; esac

load_module() {
	local mod
	mod=$1; shift 1
	/sbin/insmod /flash/root/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /flash/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod $mod $* 2>/dev/null && return
	# insmod with path if auto search doesn't work
	/sbin/insmod /lib/modules/*/*/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /lib/modules/*/*/*/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /lib/modules/*/*/*/*/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /lib/modules/*/*/*/*/*/$mod.$mext $* 2>/dev/null && return
	echo "insmod '$mod.$mext' failed"
}

start() {
	if [ "$bwlimit_enable" = "1" ] ; then
		[ -f /proc/bwlimit ] && rmmod bwlimit
		load_module bwlimit
		echo max $bwlimit_max > /proc/bwlimit || err=1
		if [ "$wlan_enable" = "1" -a "$wlan_apcli_enable" = "1" ]; then
			echo interface $dev_wlan_interface > /proc/bwlimit || err=1
		elif [ "$wimax_enable" = "1" ]; then
			echo interface $dev_wimax_interface > /proc/bwlimit || err=1
		else
			echo interface $dev_wan_interface > /proc/bwlimit || err=1
		fi		
	fi
	return 0
}

stop () {
	rmmod bwlimit
	return 0
}

usage () {
	echo "$0 [start|stop|restart]"
	exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		start)		start;;
		stop)		stop;;
		restart)	stop; start;;
		*)		usage;;
	esac
	if [ $? = "0" ] ; then
		echo $SCRIPT $action ok
	else
		echo $SCRIPT $action error
		err=1
	fi
done

exit $err
