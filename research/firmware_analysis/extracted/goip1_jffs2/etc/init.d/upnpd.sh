#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

LANIF=`ifname_get_lanif`
WANIF=`ifname_get_wanif`

UPNPD_BIN=upnpd
UPNP_PID_FILE=/var/run/upnpd.pid

# routines ##########################################################

start () {
	if [ "$upnp_igd_enable" = "1" ]; then
		pidof upnpd>/dev/null && stop		# already running?

		if [ -d  /var/tmp/linux-igd ];then
			echo "/var/tmp/linux-igd exists"	
		else
			mkdir /var/tmp/linux-igd
		fi	
		cp /opt/upnp/linux-igd/*.* /var/tmp/linux-igd/.
#		cd /etc
#		if [ -d /etc/linux-igd ]; then
#			rm /etc/linux-igd
#		fi
		echo $WANIF > /var/run/upnpd/wanifo
#		ln -fs /var/tmp/linux-igd/
		route add -net 239.0.0.0 netmask 255.0.0.0 $LANIF
		$UPNPD_BIN $WANIF $LANIF &
	fi
}

stop () {
	local err;err=0
	local line pid
	if [ -d  /var/tmp/linux-igd ];then
		rm -rf /var/tmp/linux-igd
	fi
	if [ -f /var/run/upnpd/portmap.list ];then
		rm /var/run/upnpd/portmap.list
	fi	

	if [ -f $UPNP_PID_FILE ]; then
		kill -TERM `cat $UPNP_PID_FILE` || err=1
		[ -f $UPNP_PID_FILE ] && (rm $UPNP_PID_FILE || err=1)
	fi
	pid=`pidof upnpd`
	[ ! -z "$pid" ] && ( kill -TERM $pid || err=1)

	line=`route -n|grep 239.0.0.0`
	[ ! -z "$line" ] && (route del -net 239.0.0.0 netmask 255.0.0.0 $LANIF)
	return $err
}

linkup () {
	if [ "$upnp_igd_enable" = "1" ]; then	
		if [ -f $UPNP_PID_FILE ]; then
				kill -USR1 `cat $UPNP_PID_FILE`
		fi		
		echo $WANIF > /var/run/upnpd/wanifo
	fi	
}

linkdown () {
	if [ "$upnp_igd_enable" = "1" ]; then
		if [ -f $UPNP_PID_FILE ]; then
				kill -USR2 `cat $UPNP_PID_FILE`
		fi
		echo $WANIF > /var/run/upnpd/wanifo
	fi	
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
		linkup)		linkup;;
		linkdown)	linkdown;;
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
