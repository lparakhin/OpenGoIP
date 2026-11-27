#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

NTPDATE_BIN=/usr/sbin/psntpdate
TZFILE=/etc/TZ
SYNCTIMEFILE=/var/run/timesync.date

# routines ##########################################################

ntpdate() {
	local before after synctime

	[ "$datetime_timezone" = "" ] && datetime_timezone=CST-8
	case $datetime_timezone in
		[A-Z][A-Z][A-Z][0-9] |\
		[A-Z][A-Z][A-Z][01][0-9] |\
		[A-Z][A-Z][A-Z][+-][0-9] |\
		[A-Z][A-Z][A-Z][+-][01][0-9])
			# tricky, the first opened file is used as stdout if stdout(td 1) is closed.
			# so we output to /dev/null first
			echo "" > /dev/null
			echo $datetime_timezone > $TZFILE;;
		*)	;;
	esac

	before=`date +"%s"`
	if [ -f $SYNCTIMEFILE ] ;then
		synctime=`cat $SYNCTIMEFILE`
		synctime=`expr $synctime + $datetime_ntp_updateinterval \* 3600 - 5`
	else
		synctime=`expr $before + 120`  
	fi
	# use ntp_server3 as default server
	[ -z "$datetime_ntp_server1$datetime_ntp_server2" ] && datetime_ntp_server1=$datetime_ntp_server3

	if [ ! -f $SYNCTIMEFILE -o $synctime -lt $before ];then
		if $NTPDATE_BIN -rf -b $datetime_server_retry -t $datetime_ntp_timeout $datetime_ntp_server1 $datetime_ntp_server2 $datetime_ntp_server3; then
			after=`date +"%s"`
			# if you need store correct time for next boot please enable next line
			date +"%m%d%H%M%Y.%S" > /etc/ntp.date
			sync
			# adjust timestamp of webctrl session
		        /opt/httpd/data/cgi-bin/webctrl.cgi --shiftsess $before $after
			/bin/kill -SIGUSR2 `cat /var/run/udhcpd.pid`
		fi
	fi
}

config() {
	if [ "$datetime_ntp_enable" = "1" ] ; then
		[ -f $SYNCTIMEFILE ] && rm $SYNCTIMEFILE
		ntpdate
	else
		return 0
	fi

}

usage () {
	echo "$0 [config]"
	exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		start)		start;;
		config)		config;;
		force)		ntpdate;;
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
