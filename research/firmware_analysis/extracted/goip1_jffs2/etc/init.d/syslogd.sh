#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

SYSLOG_FILE=/var/log/messages
if [ "$syslogd_logtoflash_enable" = "1" ]; then
	SYSLOG_FILE=/flash/log/messages
fi

# routines ######################################################

start() {
	if [ "$syslogd_enable" = "1" ]; then
		pidof syslogd>/dev/null && stop		# already exist?

		if [ "$syslogd_klogd_level" != "255" ]; then
			/sbin/klogd -c `expr $syslogd_klogd_level + 1`
		fi
		if [ "$syslogd_remote_enable" = "1" ]; then
			if [ "$syslogd_remote_local_enable" = "1" ]; then
				/sbin/syslogd -m 0 -R $syslogd_remote_server:$syslogd_remote_port -L -s $syslogd_filesize -O $SYSLOG_FILE
			else
				/sbin/syslogd -m 0 -R $syslogd_remote_server:$syslogd_remote_port		
			fi
		else
			/sbin/syslogd -m 0 -s $syslogd_filesize -O $SYSLOG_FILE
		fi
	fi

	return 0
}
## sometimes the option is remote and local , but before wan get IP, it also need record information.
start_local() {
	if [ "$syslogd_enable" = "1" ]; then
		pidof syslogd>/dev/null && stop		# already exist?
		if [ "$syslogd_klogd_level" != "255" ]; then
			/sbin/klogd -c `expr $syslogd_klogd_level + 1`
		fi
		#DebugLevel=$(( $syslogd_klogd_level + 4 ))
		#echo $DebugLevel > /proc/sys/kernel/printk

		/sbin/syslogd -m 0 -s $syslogd_filesize -O $SYSLOG_FILE
	fi
	return 0
}
stop () {
	local err; err=0
	local pid

	pid=`pidof syslogd`
	[ ! -z "$pid" ] && ( kill -9 $pid || err=1)
	pid=`pidof klogd`
	[ ! -z "$pid" ] && ( kill -9 $pid || err=1)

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
		start_local)	start_local;;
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
