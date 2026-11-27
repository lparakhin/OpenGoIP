#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

WANIF=`ifname_get_wanif`

UDHCPC_BIN=/sbin/udhcpc
UDHCPC_PID_FILE=/var/run/udhcpc.pid
UDHCPC_LEASE_FILE=/var/run/dhcp/udhcpc.lease

# routines ##########################################################

start () {
	# we don't check if old udhcpc is gone or not as the old udhcpc may be in dying stage
	# (stopping by wan.sh stop) which should not stop us from running new udhcpc

	# 2008/04/30 We need check udhcpc to prevent it execute more than onetime.
	pidof udhcpc>/dev/null && return 1	# already running?

	# below is removed as it is already done in udpcpc.script deconfig
	#/sbin/ifconfig $WANIF 0.0.0.0
	
	if $UDHCPC_BIN -h "$wan_hostname" -p $UDHCPC_PID_FILE -s /etc/udhcpc.script -i $WANIF -b; then
		return 0;
	else
		echo "Retry dhcpc in background..."
		(for i in 2 4 8 2 4 8; do 
			sleep $i
			$UDHCPC_BIN -h "$wan_hostname" -p $UDHCPC_PID_FILE -s /etc/udhcpc.script -i $WANIF -b && break
		done)&
	fi
}

renew() {
	local err; err=0
	if [ -f $UDHCPC_PID_FILE ]; then
		/bin/kill -SIGUSR1 `cat $UDHCPC_PID_FILE` || err=1
	fi
	sleep 3
	return $err
}

release() {
	local err; err=0
	if [ -f $UDHCPC_PID_FILE ]; then
		rm -f /var/run/net.now /var/run/net.old 2>/dev/null
		[ -f $UDHCPC_LEASE_FILE ] && (rm -f $UDHCPC_LEASE_FILE || err=1)
		/bin/kill -SIGUSR2 `cat $UDHCPC_PID_FILE` || err=1
	fi
	return $err
}

stop () {
	local err; err=0
	local pid i

	rm -f /var/run/net.now /var/run/net.old 2>/dev/null
	/etc/init.d/wanservices.sh stop

	if [ -f $UDHCPC_PID_FILE ]; then
		kill -TERM `cat $UDHCPC_PID_FILE` || err=1
		[ -f $UDHCPC_PID_FILE ] && (rm $UDHCPC_PID_FILE || err=1)
	fi

	for i in 1 2 3 4 5; do
		pid=`pidof udhcpc`
		[ -z "$pid" ] && break;
		kill -TERM $pid || err=1
		sleep 1;
	done

	[ -f $UDHCPC_LEASE_FILE ] && (rm -f $UDHCPC_LEASE_FILE || err=1)

	# we don't use ifconfig down here to avoid $WANIF:0 be shutdown unexpectedly
	ifconfig $WANIF 0.0.0.0 || err=1
	return $err
}

usage () {
        echo "$0 [start|stop|restart|reload|config|release|renew]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config)		;;
		release)	release;;
		renew)		renew;;
		start)		start;;
		stop)		stop;;
		reload)		;;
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
