#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

WANIF=`ifname_get_wanif`

DDNS_BIN=/usr/sbin/ez-ipupdate
DDNS_CONF=/tmp/ddns.conf
DDNS_CACHE=/etc/ddns.cache
DDNS_PID_FILE=/var/run/ddns.pid

# routines ##########################################################

create_conf() {
		echo "service-type=$ddns_stype
user=$ddns_user:$ddns_password
host=$ddns_host
max-interval=2073600
" > $DDNS_CONF
}

start() {
	if [ "$ddns_enable" = "1" ] ; then
		pidof ez-ipupdate>/dev/null && stop		# already exist?
		create_conf && \
		$DDNS_BIN -d -i $WANIF -c $DDNS_CONF -b $DDNS_CACHE -F $DDNS_PID_FILE
	fi
	return 0
}

stop () {
	local err; err=0
	local pid

	if [ -f $DDNS_PID_FILE  ]; then
		kill -9 `cat $DDNS_PID_FILE` || err=1
		[ -f $DDNS_PID_FILE ] && (rm $DDNS_PID_FILE || err=1)
	fi
	pid=`pidof ez-ipupdate`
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
