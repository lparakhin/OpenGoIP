#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

IP175D_CONFIG=/sbin/ip175d_config

# routines ##########################################################

start() {
	if [ "$feature_agingtime_ip175d_enable" = "1" ] ; then
		$IP175D_CONFIG eth1 set aging_time_unitmode 1
		$IP175D_CONFIG eth1 set aging_time $agingtime_ip175d
	fi
	return 0
}

stop () {
	local err; err=0
	return $err
}

usage () {
	echo "$0 [start|stop]"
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
