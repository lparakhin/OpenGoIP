#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

WANIF=`ifname_get_wanif`

# routines ##########################################################

wanalias_add () {
	local err; err=0
	local line _en _wanalias
	local num; num=0 
	for line in \
		"$wanalias1"  "$wanalias2"  "$wanalias3"  "$wanalias4"  "$wanalias5"  \
		"$wanalias6"  "$wanalias7"  "$wanalias8"  "$wanalias9"  "$wanalias10" \
		"$wanalias11" "$wanalias12" "$wanalias13" "$wanalias14" "$wanalias15" \
		"$wanalias16" "$wanalias17" "$wanalias18" "$wanalias19" "$wanalias20" \
		"$wanalias21" "$wanalias22" "$wanalias23" "$wanalias24" "$wanalias25" \
		"$wanalias26" "$wanalias27" "$wanalias28" "$wanalias29" "$wanalias30" \
		"$wanalias31" "$wanalias32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _wanalias
		eval $line
		if [ "$_en" = "1" ]; then
				ifconfig $WANIF:$num $_wanalias up
			        num=`expr $num + 1`
		fi
	done
	return $err
}

wanalias_del () {
	local err; err=0
	local line _en _wanalias
	local num; num=0 
	for line in \
		"$wanalias1"  "$wanalias2"  "$wanalias3"  "$wanalias4"  "$wanalias5"  \
		"$wanalias6"  "$wanalias7"  "$wanalias8"  "$wanalias9"  "$wanalias10" \
		"$wanalias11" "$wanalias12" "$wanalias13" "$wanalias14" "$wanalias15" \
		"$wanalias16" "$wanalias17" "$wanalias18" "$wanalias19" "$wanalias20" \
		"$wanalias21" "$wanalias22" "$wanalias23" "$wanalias24" "$wanalias25" \
		"$wanalias26" "$wanalias27" "$wanalias28" "$wanalias29" "$wanalias30" \
		"$wanalias31" "$wanalias32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _wanalias
		eval $line
		if [ "$_en" = "1" ]; then
				ifconfig $WANIF:$num down
			        num=`expr $num + 1`
		fi
	done
	return $err
}

start () {
	ifconfig $WANIF $wan_ip mtu $wan_staticip_mtu netmask $wan_netmask broadcast $wan_broadcast
	route add default gw $wan_gateway
	if [ "$wan_bridge_enable" != "1" -a "$feature_oneif_enable" != "1" ] ; then
		wanalias_add
	fi
	/etc/init.d/wanservices.sh start
}

stop () {
	/etc/init.d/wanservices.sh stop
	route del default
	wanalias_del
	# ifconfig $WANIF down
	ifconfig $WANIF 0.0.0.0
}

usage () {
        echo "$0 [start|stop|restart|reload|config]"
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
