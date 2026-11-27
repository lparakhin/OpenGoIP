#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

SCRIPT_RUNNING=/var/run/wan.running
SCRIPT_START=/var/run/wan.start

# routines #################################################

start() {
	local err; err=0

	if [ -f /var/run/provision.start ]; then	## means start update firmware
		return $err	
	fi

	if mkdir $SCRIPT_START 2>/dev/null; then
		# reset hostname and resolv.conf to values in meta file
		/etc/init.d/hostname.sh config
		#/etc/init.d/resolv.sh config
		case $wan_ip_assignment in
			0)	/etc/init.d/staticip.sh start;;
			1)	/etc/init.d/udhcpc.sh start ;;
			2)	/etc/init.d/pppoe.sh start;;
			*)	/etc/init.d/staticip.sh start;;
		esac
	else
		echo "$SCRIPT is already running?"
		err=1
	fi

	return $err
}

stop () {
	local err; err=0
	if [ -f /var/run/provision.start ]; then	## means start update firmware
		return $err	
	fi

	if rm -R $SCRIPT_START 2>/dev/null; then
		case $wan_ip_assignment in
			0)	/etc/init.d/staticip.sh stop;;
			1)	/etc/init.d/udhcpc.sh stop;;
			2)	/etc/init.d/pppoe.sh stop;;
			*)	/etc/init.d/staticip.sh stop;;
		esac
		# reset hostname and resolv.conf to values in meta file
		/etc/init.d/hostname.sh config
		#/etc/init.d/resolv.sh config

		# clean net info, used by udhcpc.sh
		rm -f /var/run/net.now /var/run/net.old
	else
		echo "$SCRIPT is not running, stop skipped."
	fi

	return $err
}

usage () {
        echo "$0 [start|stop|restart|reload]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

owner=0
err=0

if mkdir $SCRIPT_RUNNING 2>/dev/null; then
	owner=1
fi

echo $* >> $SCRIPT_RUNNING/cmdQ

if [ "$owner" = "1" ]; then
	while mv $SCRIPT_RUNNING/cmdQ $SCRIPT_RUNNING/actQ 2>/dev/null; do
		for action in `cat $SCRIPT_RUNNING/actQ`; do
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
		rm $SCRIPT_RUNNING/actQ
	done
	rm -R $SCRIPT_RUNNING	
fi

exit $err
