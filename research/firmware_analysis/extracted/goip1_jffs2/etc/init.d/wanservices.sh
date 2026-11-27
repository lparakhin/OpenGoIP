#!/bin/ash
# this script should be invoked by
# staticip.sh and the linkup/linkdown hook in dhcp/pppoe

PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
SCRIPT_RUNNING=/var/run/wanservices.running
SCRIPT_START=/var/run/wanservices.start
echo "">/dev/null

# include the enviro's
. $RC_CONF

# routines ##########################################################

start () {
	local err; err=0
	if [ -f /var/run/provision.start ]; then	## means start update firmware
		return $err	
	fi

	/sbin/led_ctl 2 &	##wan get ipaddr
	
	# extend arp entry life time for smartbits test in route mode
	# this could be only done here 
	# because the interface appears in neigh/ only if it is configured with ip
	for d in /proc/sys/net/ipv4/neigh/* ; do
		echo $dev_basereachable_time > $d/base_reachable_time
		echo $dev_gcstale_time > $d/gc_stale_time
	done
	#reset the resolve.conf
	/etc/init.d/resolv.sh config
	if mkdir $SCRIPT_START 2>/dev/null; then
		# psntpdate may need long time to return if server is not available, so we do it in bg
		/etc/init.d/ntp.sh config &
		if [ "$wan_bridge_enable" = "1" -o "$feature_oneif_enable" = "1" ] ; then
			/etc/init.d/lan.sh restart
			# kill dhcpd if in bridge mode
			if [ "$feature_bridge_mode_dhcpd_enable" != "1" ]; then
				/etc/init.d/udhcpd.sh stop
			fi
		else
			if [ "$lan_dnsmasq_enable" = "0"]; then 
				/etc/init.d/udhcpd.sh reload
			fi
			/etc/init.d/nat.sh start
			/etc/init.d/staticroute.sh start
		fi

		/etc/init.d/filter.sh start
		/etc/init.d/ids.sh start

		if [ "$wlan_enable" = "1" ]; then
			if [ "$feature_wlan_radius_enable" = "1" -a "$wlan_radius_server_network" = "wan" ]; then
				# config to update own_ip_addr for apd in apd config 
				/etc/init.d/wlan.sh config restartapd
			fi
			if [ "$feature_wlan_wps_enable" = "1" -a "$wlan_wps_enable" = "1" ]; then
				/etc/init.d/wlan.sh restartwscd
			fi
		fi
		if [ "$fupdate_radius_enable" = "1" ]; then
			/etc/init.d/radius.sh start
		fi
		/etc/init.d/lltd.sh start
		/etc/init.d/igmpproxy.sh start
		/etc/init.d/dnsmasq.sh start
		/etc/init.d/snmpd.sh start
		/etc/init.d/ddns.sh start
		/etc/init.d/voip.sh startwan
		/etc/init.d/run_provision.sh start &	#(config: /etc/provision.conf)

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
	/sbin/led_ctl 1 &	##wan maybe lose ipaddr 
	if rm -R $SCRIPT_START 2>/dev/null; then
		if [ "$wan_bridge_enable" = "1" -o "$feature_oneif_enable" = "1" ] ; then  
			## br0:1 may down due to br0 down
			/etc/init.d/lan.sh restart
		fi
		/etc/init.d/voip.sh startlo
		# leave below to udhcpd.sh restart as lan still needs dhcpd even wan is not available
		# /etc/init.d/udhcpd.sh stop 
		/etc/init.d/ddns.sh stop
		/etc/init.d/snmpd.sh stop
		/etc/init.d/dnsmasq.sh stop
		/etc/init.d/lltd.sh stop
		/etc/init.d/igmpproxy.sh stop
		if [ "$wlan_enable" = "1" -a "$wlan_radius_server_network" = "wan" ]; then
			/etc/init.d/wlan.sh stopapd
		fi
		/etc/init.d/staticroute.sh stop
		/etc/init.d/ids.sh stop
		/etc/init.d/nat.sh stop
		/etc/init.d/filter.sh stop
		/etc/init.d/run_provision.sh stop &
	else
		echo "$SCRIPT is not running, stop skipped."
	fi

	# for some applications or drivers slow exiting
	sleep 2

	return $err
}

usage () {
        echo "$0 [start|stop|restart]"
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
