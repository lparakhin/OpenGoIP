#!/bin/ash

PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin:/flash
RC_CONF=/var/run/rc.conf
SCRIPT=$0

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

BRIFLIST=`ifname_get_briflist`

# this script is used to create a bridge interface 
# for bridge mode or router/bridge mode with wlan support
# 
# br0 is required if wan_bridge_enable or wlan_enable
# -----------------	-----------	-----------------	-----			-----
# wan_bridge_enable	wlan_enable	wlan_apcli_enable	LANIF			WANIF
# -----------------	-----------	-----------------	-----			-----
# 	0		0			X		eth1			eth0
# 	0		1			0		br0(eth1+ra0)		eth0
# 	0		1			1		br0(eth0+eth1+ra0)	apcli0
#	1		0			X		br0:1			br0(eth1+eth0)
#	1		1			0		br0:1			br0(eth1+eth0+ra0)
#	1		1			1		br0:1			br0(eth1+eth0+ra0+apcli0)
# ps: when feature_oneif_enable is 1, the case is the same as wan_bridge_enable except the br0 won't contain eth1
#	1		0			X		br0:1			br0(eth0)
#	1		1			0		br0:1			br0(eth0+ra0)
#	1		1			1		br0:1			br0(eth0+ra0+apcli0)

      
# routines #################################################

get_ifconfig_parm () {
	local interface parm
	interface="$1"; parm="$2"; shift 2

	for s in `ifconfig $interface`; do
		case $s in
			$parm:*) echo "${s#*:}"; return;;
			*);;
		esac
	done
}

# ping other to refresh arp
refresh_arp ()
{
	local interface; interface=$1
	local testip ip subnet
	
	ip=`get_ifconfig_parm $interface addr`
	if [ ! -z "$ip" ]; then
		subnet=`echo $ip|cut -d. -f1-3`
		testip=$subnet.200
		[ "$ip" = "$testip" ] && testip = $subnet.201
		arp -d $testip 2> /dev/null &

		ping -q -c 1 $testip > /dev/null &
	fi
	return 0
}

addif ()
{
	local interface; interface=$1
	ifconfig $interface 0.0.0.0 up
	brctl addif $dev_bridge_interface $interface
	
	# extend txqueuelen for high bandwidth delay product channel
	ifconfig $interface txqueuelen 1000
}

delif ()
{
	local interface; interface=$1
	ifconfig $interface down
	brctl delif $dev_bridge_interface $interface
}


briflist ()
{
	local iflist		
	# lan
	[ "$feature_oneif_enable" != "1" ] && iflist="$iflist $dev_lan_interface"
	# wlan
	[ "$wlan_enable" = "1" ] && iflist="$iflist $dev_wlan_interface"
	# wds
	[ "$wlan_enable" = "1" -a "$wlan_wds_mode" != "0" ] && iflist="$iflist "`/etc/init.d/wlan.sh get_wdsiflist`
	# wan/apcli
	if [ "$wan_bridge_enable" = "1" -o "$feature_oneif_enable" = "1" ]; then
		iflist="$iflist $dev_wan_interface"
		# in bridge mode with apcli, put aplci to br device
		[ "$wlan_enable" = "1" -a "$wlan_apcli_enable" = "1" ] && iflist="$iflist $dev_apcli_interface"
	else
		# in router mode with apcli, put eth0 to br device
		[ "$wlan_enable" = "1" -a "$wlan_apcli_enable" = "1" ] && iflist="$iflist $dev_wan_interface"
	fi
	echo $iflist
}

start()
{
	local ifname
	if [ "$wan_bridge_enable" = "1" -o "$feature_oneif_enable" = "1" -o "$wlan_enable" = "1" ]; then
		brctl addbr $dev_bridge_interface
		brctl stp $dev_bridge_interface off
		# Clear $dev_bridge_interface interfaces first
		for ifname in $BRIFLIST; do
			grep $ifname: /proc/net/dev>/dev/null && delif $ifname
		done
		for ifname in $BRIFLIST; do
			grep $ifname: /proc/net/dev>/dev/null  && addif $ifname
		done
		ifconfig $dev_bridge_interface up

		# extend txqueuelen for high bandwidth delay product channel
		#ifconfig $dev_bridge_interface txqueuelen 1000

		# waiting for br forward learning?
		sleep 3
	fi
}

stop()
{
	local ifname
	if [ "$wan_bridge_enable" = "1" -o "$feature_oneif_enable" = "1" -o "$wlan_enable" = "1" ]; then
		for ifname in $BRIFLIST; do
			grep $ifname: /proc/net/dev>/dev/null  && delif $ifname
		done
		ifconfig $dev_bridge_interface down
		brctl delbr $dev_bridge_interface
	fi
}

usage () {
        echo "$0 [start|stop|restart]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

for action in $*; do
	case $action in 
		start)		start;;
		stop)		stop;;
		restart)	stop; sleep 3; start;;
		addwlan)	addif $dev_wlan_interface; 
				refresh_arp $dev_bridge_interface; 
				if [ "$wan_bridge_enable" = "1" -o "$feature_oneif_enable" = "1" ]; then
					refresh_arp $dev_bridge_interface:1
				fi;;
		delwlan)	delif $dev_wlan_interface; 
				refresh_arp $dev_bridge_interface; 
				if [ "$wan_bridge_enable" = "1" -o "$feature_oneif_enable" = "1" ]; then
					refresh_arp $dev_bridge_interface:1
				fi;;
		*)		usage;;
	esac
	if [ $? != "0" ] ; then
		echo $SCRIPT $action error
		exit 1
	fi

	echo $SCRIPT $action ok
done

exit 0
