#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

WANIF=`ifname_get_wanif`

# support routines #################################################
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

# routines ######################################################

start () {
	if [ "$security_ids_enable" = "1" ] ; then
		if [ "$security_drop_malpkt_enable" = "1" ] ; then
			load_module fvipdef policy=1  masktime=300 tcp_maxpps=2000 def_ifname=$WANIF wanspoofip_s=$wan_ip lanspoofip_s=$lan_ip
		else
			load_module fvipdef policy=0 tcp_maxpps=2000 def_ifname=$WANIF wanspoofip_s=$wan_ip lanspoofip_s=$lan_ip
		fi
	fi
}

stop () {
	if grep fvipdef /proc/modules >/dev/null; then
		rmmod fvipdef
	fi
}

usage () {
	echo "$0 [start|stop|restart|reload|config]"
	exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config)		;;
		start)		start;;
		stop)		stop;;
		reload)		;;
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
