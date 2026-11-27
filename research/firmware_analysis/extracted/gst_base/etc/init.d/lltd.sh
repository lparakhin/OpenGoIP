#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

LANIF=`ifname_get_lanif`

LLTD_BIN=lld2d
LLTD_PID_FILE=/var/run/lld2d*.pid

# routines ##########################################################

start () {
	if [ "$lltd_enable" = "1" ]; then
		pidof lld2d>/dev/null && stop		# already running?
		$LLTD_BIN $LANIF
	fi
}

stop () {
	local err; err=0
	local pid

	[ -f $LLTD_PID_FILE ] && (rm $LLTD_PID_FILE || err=1)
	pid=`pidof lld2d`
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
