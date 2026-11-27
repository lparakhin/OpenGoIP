#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

# clear wan_ip_assignment, so ifname_get_wanif() can return the real WANIF used by pppoed
wan_ip_assignment=''
WANIF=`ifname_get_wanif`

PPPOE_BIN=/usr/sbin/pppoecd
PPPD_PIDFILE=/var/run/ppp0.pid
PPPOETYPE=$wan_pppoe_connecttype
PPPOEIDLE=$wan_pppoe_maxidletime
PUNIT=0

# routines ##########################################################

start () {
	pidof pppoecd>/dev/null && return 1	# already running?

	if [ -d /tmp/ppp ]; then
	  echo "/tmp/ppp exists"
	else
	  mkdir /tmp/ppp
	fi	
	ifconfig $WANIF 0.0.0.0
	case $PPPOETYPE in
		0) pppoecd $WANIF -k -u $wan_pppoe_username -p $wan_pppoe_password -A $wan_pppoe_authtype -r $wan_pppoe_mru -t $wan_pppoe_mtu -I 30 -T 9 -N 10 -U $PUNIT;;
		1) pppoecd $WANIF -k -u $wan_pppoe_username -p $wan_pppoe_password -A $wan_pppoe_authtype -r $wan_pppoe_mru -t $wan_pppoe_mtu -i $PPPOEIDLE -U $PUNIT;  sleep 2; route add -net 0.0.0.0 netmask 0.0.0.0 gw 10.112.112.112 ;;
		2) ;;
	esac

	/flash/firmware/fw_setenv wan_pppoe_username $wan_pppoe_username > /dev/null
	/flash/firmware/fw_setenv wan_pppoe_password $wan_pppoe_password > /dev/null	
}

manualstart () {
	pidof pppoecd && return 1	# already running?

	if [ -d /tmp/ppp ]; then
	  echo "/tmp/ppp exists"
	else
	  mkdir /tmp/ppp
	fi	
	ifconfig $WANIF 0.0.0.0
	case $PPPOETYPE in
		0) pppoecd $WANIF -k -u $wan_pppoe_username -p $wan_pppoe_password -r $wan_pppoe_mru -t $wan_pppoe_mtu -I 30 -T 9 -N 10-U $PUNIT;;
		1) pppoecd $WANIF -k -u $wan_pppoe_username -p $wan_pppoe_password -r $wan_pppoe_mru -t $wan_pppoe_mtu -i $PPPOEIDLE -U $PUNIT; sleep 2;route add -net 0.0.0.0 netmask 0.0.0.0 gw 10.112.112.112 ;;
		2) pppoecd $WANIF -k -u $wan_pppoe_username -p $wan_pppoe_password -r $wan_pppoe_mru -t $wan_pppoe_mtu -I 30 -T 9 -N 10 -U $PUNIT;;
	esac

	/flash/firmware/fw_setenv wan_pppoe_username $wan_pppoe_username > /dev/
null
        /flash/firmware/fw_setenv wan_pppoe_password $wan_pppoe_password > /dev/
null
}

stop () {
	local pid
	local err; err=0

	/etc/init.d/wanservices.sh stop

	if [ -f $PPPD_PIDFILE ] ; then
		kill -TERM `cat $PPPD_PIDFILE` || err=1
		[ -f $PPPD_PIDFILE ] && (rm $PPPD_PIDFILE || err=1)
	fi
	pid=`pidof pppoecd`
	[ ! -z "$pid" ] && ( kill -TERM $pid || err=1)

	return $err
}

usage () {
        echo "$0 [start|stop|restart|reload|config|manualstart]"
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
		restart)	stop; sleep 1; start;;
		manualstart) stop; sleep 1;manualstart;;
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
