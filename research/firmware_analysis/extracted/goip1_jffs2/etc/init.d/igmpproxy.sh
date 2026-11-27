#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

IGMP_BIN=/usr/sbin/igmpproxy
IGMP_CONF=/etc/igmpproxy.conf
IGMP_PID_FILE=/var/run/igmp*.pid

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

LANIF=`ifname_get_lanif`
WANIF=`ifname_get_wanif`

config () {
	echo "
phyint $WANIF upstream  ratelimit 0  threshold 1	
phyint $LANIF downstream  ratelimit 0  threshold 1
" > $IGMP_CONF
}

# routines ##########################################################

start () {
	if [ "$wan_mroute_enable" = "1" ]; then
		pidof igmpproxy >/dev/null && stop		# already running?
		config
		$IGMP_BIN -f $IGMP_CONF
	fi
}

stop () {
	local err; err=0
	local pid

	[ -f $IGMP_PID_FILE ] && (rm $IGMP_PID_FILE || err=1)
	pid=`pidof igmpproxy`
	[ ! -z "$pid" ] && (kill -9 $pid || err=1)

	return $err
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
		restart)	stop; sleep 1; start;;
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
