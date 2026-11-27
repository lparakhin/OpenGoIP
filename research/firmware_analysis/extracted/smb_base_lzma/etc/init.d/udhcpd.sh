#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

UDHCPD_BIN=udhcpd
UDHCPD_PID_FILE=/var/run/udhcpd.pid
UDHCPD_LEASE_FILE=/var/run/dhcp/udhcpd.leases
UDHCPD_CONF_FILE=/etc/udhcpd.conf
RESOLV_CONF=/etc/resolv.conf
RESOLV_DNSMASQ_CONF=/etc/resolv_dnsmasq.conf

# routines ##########################################################

get_dnsstr() {
	local dnsstr

	# follow code is only for some specific situation, we subvert the value in the end
	# resolv.conf settings may come from staticip/dhcp/pppoe
	if [ "$feature_3dns_enable" = "1" ]; then
		RESOLV_CONF=$RESOLV_DNSMASQ_CONF;
	fi
	if [ -f $RESOLV_CONF ]; then
		for s in `grep '^nameserver' $RESOLV_CONF |sed -e 's/nameserver//'`; do
			if [ "$dnsstr" = "" ]; then
				dnsstr="$s"
			else
				dnsstr="$dnsstr $s"
			fi
		done
	fi
	# if null str, use default from meta file
	[ "$dnsstr" = "" ] && dnsstr="$wan_dns1 $wan_dns2"

	# use dns proxy on evb	
	[ "$lan_dnsmasq_enable" = "1" ] && dnsstr=$lan_ip
	echo $dnsstr
}

get_domainstr() {
	local domainstr

	if [ "$feature_3dns_enable" = "1" ]; then
		RESOLV_CONF=$RESOLV_DNSMASQ_CONF;
	fi
	if [ -f $RESOLV_CONF ]; then
		for s in `grep '^search' $RESOLV_CONF |sed -e 's/search//'` \
			 `grep '^domain' $RESOLV_CONF |sed -e 's/domain//'`; do
			domainstr="$s"
		done
	fi
	# if null str, use default from meta file
	[ "$domainstr" = "" ] && domainstr="$wan_domainname"

	# In most case we just use domain string form metafile
	#echo "$domainstr"
	echo "$dhcp_domain"
}

config_parm() {
	local leasetime; leasetime="$1"; shift
	local dnsstr domainstr subnet_prefix
	local line _mac _ip

	if [ "$wan_bridge_enable" = "1" ]; then
		subnet_prefix=`echo $dhcp_subnet|sed -e 's/\.[0-9]*$//'`
		echo "# dhcpd configuration file
option router	$dhcp_gateway
option subnet	$dhcp_netmask
start		$subnet_prefix.$dhcp_number_start
end		$subnet_prefix.$dhcp_number_end
option lease	$leasetime
option domain	$dhcp_domain
option dns      $dhcp_dns_server
option wins     $dhcp_wins_server
max_leases	254
remaining	no
interface	`ifname_get_wanif`
lease_file	$UDHCPD_LEASE_FILE
" > $UDHCPD_CONF_FILE
	else
		subnet_prefix=`echo $lan_ip|sed -e 's/\.[0-9]*$//'`
		echo "# dhcpd configuration file
option router	$lan_ip
option subnet	$lan_netmask
start		$subnet_prefix.$dhcp_number_start
end		$subnet_prefix.$dhcp_number_end
option lease	$leasetime
option domain	"`get_domainstr`"
option dns      "`get_dnsstr`"
option wins     $dhcp_wins_server
max_leases	254
remaining	no
interface	`ifname_get_lanif`
lease_file	$UDHCPD_LEASE_FILE
" > $UDHCPD_CONF_FILE
	fi

	for line in \
		"$dhcp_st1"  "$dhcp_st2"  "$dhcp_st3"  "$dhcp_st4"  "$dhcp_st5"  \
		"$dhcp_st6"  "$dhcp_st7"  "$dhcp_st8"  "$dhcp_st9"  "$dhcp_st10" \
		"$dhcp_st11" "$dhcp_st12" "$dhcp_st13" "$dhcp_st14" "$dhcp_st15" \
		"$dhcp_st16" "$dhcp_st17" "$dhcp_st18" "$dhcp_st19" "$dhcp_st20" \
		"$dhcp_st21" "$dhcp_st22" "$dhcp_st23" "$dhcp_st24" "$dhcp_st25" \
		"$dhcp_st26" "$dhcp_st27" "$dhcp_st28" "$dhcp_st29" "$dhcp_st30" \
		"$dhcp_st31" "$dhcp_st32" ; do
		[ -z "$line" ] && break
		# tricky! get _mac _ip
		eval $line
		echo "static_lease	$_mac	$_ip" >> $UDHCPD_CONF_FILE
	done
}

config () {
	local new_parm old_parm

	old_parm=`cat /var/run/udhcpd.parm 2>/dev/null`
	new_parm="$lan_ip,$lan_netmask,$dhcp_subnet,$dhcp_number_start,$dhcp_number_end,$dhcp_wins_server"
	echo "$new_parm" > /var/run/udhcpd.parm

	# config with old lease info removed if parm is changed
	if [ "$old_parm" != "$new_parm" ]; then
		rm $UDHCPD_LEASE_FILE 2>/dev/null
	fi
	config_parm $1
}

config_keep_lease () {
	# config with old lease info reserved
	touch $UDHCPD_LEASE_FILE
	config_parm $1
}

start () {
	if [ "$dhcp_enable" = "1" ]; then
		# exit if in bridge mode and bridge_mode_dhcpd is not enabled
		if [ "$wan_bridge_enable" = "1" -a "$feature_bridge_mode_dhcpd_enable" != "1" ]; then
			return 0;
		fi
	
		# pidof udhcpd>/dev/null && return 1	# already running? (this check could not be used for dhcpd..)
		touch $UDHCPD_LEASE_FILE
		if $UDHCPD_BIN; then
			return 0;
		else
			echo "Retry dhcpd in background..."
			(for i in 2 4 8 8 8; do 
				sleep $i
				$UDHCPD_BIN && break
			done)&
		fi
	fi
}

stop () {
	local err; err=0
	local pid

	if [ -f $UDHCPD_PID_FILE ]; then
		kill -TERM `cat $UDHCPD_PID_FILE` || err=1
		[ -f $UDHCPD_PID_FILE ] && (rm $UDHCPD_PID_FILE || err=1)
	fi
	pid=`pidof udhcpd`
	[ ! -z "$pid" ] && (kill -9 $pid || err=1)

	return $err
}

usage () {
        echo "$0 [start|stop|restart|reload|config|config_boot]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config_boot)	config 60;;
		config)		config $dhcp_leasetime;;
		config_keep_lease)	config_keep_lease $dhcp_leasetime;;
		start)		start;;
		stop)		stop;;
		reload)		;;
		restart)	stop; config $dhcp_leasetime; sleep 1; start;;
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
