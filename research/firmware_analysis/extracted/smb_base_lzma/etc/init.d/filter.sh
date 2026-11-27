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

IPTABLE_BIN=iptables

# support routines ##############################################
load_module() {
	local mod
	mod=$1; shift 1
	/sbin/insmod /flash/root/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /flash/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod $mod $* 2>/dev/null && return
	# insmod with path if auto search doesn't work
	/sbin/insmod /lib/modules/*/*/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /lib/modules/*/*/*/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /lib/modules/*/*/*/*/$mod.$mext $* 2>/dev/null && return
	/sbin/insmod /lib/modules/*/*/*/*/*/$mod.$mext $* 2>/dev/null && return
	echo "insmod '$mod.$mext' failed"
}

days_val2str() {
	local val str
	val="$1"; shift 1

	str=""
	case $val in 1??????) if [ "$str" = "" ]; then str="Mon"; else str="$str,Mon"; fi;; esac
	case $val in ?1?????) if [ "$str" = "" ]; then str="Tue"; else str="$str,Tue"; fi;; esac
	case $val in ??1????) if [ "$str" = "" ]; then str="Wed"; else str="$str,Wed"; fi;; esac
	case $val in ???1???) if [ "$str" = "" ]; then str="Thu"; else str="$str,Thu"; fi;; esac
	case $val in ????1??) if [ "$str" = "" ]; then str="Fri"; else str="$str,Fri"; fi;; esac
	case $val in ?????1?) if [ "$str" = "" ]; then str="Sat"; else str="$str,Sat"; fi;; esac
	case $val in ??????1) if [ "$str" = "" ]; then str="Sun"; else str="$str,Sun"; fi;; esac
	echo $str
}

filter_clear_all () {
	$IPTABLE_BIN -t filter -F
	$IPTABLE_BIN -t filter -X
	$IPTABLE_BIN -t filter -Z
}


filter_drop_ip () {
	local interface sourceip destport protocol sche days tstart tstop tstr
	interface="$1"; sourceip="$2"; destport="$3"; protocol="$4"; sche="$5"; days="$6"; tstart="$7"; tstop="$8"; shift 8
	lip=`get_ifconfig_parm $interface addr`
	
	tstr="";
	if [ "$sche" = 1 ]; then
		days=`days_val2str $days`
		tstr="-m time --timestart $tstart --timestop $tstop --days $days"
	fi	
	
	if [ "$interface" = "$WANIF" -a "$destport" = "$admin_remote_port" ]; then
		$IPTABLE_BIN -t filter -p $protocol -A INPUT -i $interface -s $sourceip --dport 80 $tstr -j DROP
		$IPTABLE_BIN -t filter -p $protocol -A FORWARD -i $interface -s $sourceip --dport 80 $tstr -j DROP

	elif [ "$interface" = "$WANIF" -a "$destport" = "$admin_remote_ssl_port" ]; then 
		$IPTABLE_BIN -t filter -p $protocol -A INPUT -i $interface -s $sourceip --dport 443 $tstr -j DROP
		$IPTABLE_BIN -t filter -p $protocol -A FORWARD -i $interface -s $sourceip --dport 443 $tstr -j DROP
	else
		$IPTABLE_BIN -t filter -p $protocol -A INPUT -i $interface -s $sourceip -d $lip --dport $destport $tstr -j DROP
		$IPTABLE_BIN -t filter -p $protocol -A FORWARD -i $interface -s $sourceip --dport $destport $tstr -j DROP
	fi

}

filter_drop_mac () {
	local interface mac sche days tstart tstop tstr
	interface="$1"; mac=$2; sche="$3"; days="$4"; tstart="$5"; tstop="$6"

	tstr="";
	if [ "$sche" = 1 ]; then
		days=`days_val2str $days`
		tstr="-m time --timestart $tstart --timestop $tstop --days $days"
	fi

	$IPTABLE_BIN -t filter -A INPUT -i $interface -m mac --mac-source $mac $tstr -j DROP
	$IPTABLE_BIN -t filter -A FORWARD -i $interface -m mac --mac-source $mac $tstr -j DROP
}

filter_accept_mac () {
	local interface mac sche days tstart tstop tstr
	interface="$1"; mac=$2; sche="$3"; days="$4"; tstart="$5"; tstop="$6"

	tstr="";
	if [ "$sche" = 1 ]; then
		days=`days_val2str $days`
		tstr="-m time --timestart $tstart --timestop $tstop --days $days"
	fi

	$IPTABLE_BIN -t filter -A INPUT -i $interface -m mac --mac-source $mac $tstr -j ACCEPT
	$IPTABLE_BIN -t filter -A FORWARD -i $interface -m mac --mac-source $mac $tstr -j ACCEPT
}

filter_drop_icmp () {
	local interface
	interface="$1"; shift 1

	$IPTABLE_BIN -t filter -A INPUT -i $interface -p icmp --icmp-type 8 -j DROP
	$IPTABLE_BIN -t filter -A FORWARD -i $interface -p icmp --icmp-type 8 -j DROP
}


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


filter_adjust_mss () {
	local interface mtu mss
	interface="$1"; shift 1

	mtu=`get_ifconfig_parm $interface MTU`
	
	# if eth0/eth1 has vlan interface, mtu should not larger than 1496
	if grep eth[01]\.0: /proc/net/dev>/dev/null; then
		[ $mtu -gt 1496 ] && mtu=1496
	fi

	mss=`expr $mtu - 40`

	# adjust interface MSS to MTU-40
	$IPTABLE_BIN -t filter -A FORWARD -p tcp --tcp-flags SYN,RST SYN -j TCPMSS --set-mss $mss
	#$IPTABLE_BIN -t filter -A FORWARD -p tcp --tcp-flags SYN,RST SYN -j TCPMSS --clamp-mss-to-pmtu
}		

filter_block_url () {
	local err; err=0
	local line _en _ip _filterstr
	for line in \
		"$urlf1"  "$urlf2"  "$urlf3"  "$urlf4"  "$urlf5"  \
		"$urlf6"  "$urlf7"  "$urlf8"  "$urlf9"  "$urlf10" \
		"$urlf11" "$urlf12" "$urlf13" "$urlf14" "$urlf15" \
		"$urlf16" "$urlf17" "$urlf18" "$urlf19" "$urlf20" \
		"$urlf21" "$urlf22" "$urlf23" "$urlf24" "$urlf25" \
		"$urlf26" "$urlf27" "$urlf28" "$urlf29" "$urlf30" \
		"$urlf31" "$urlf32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _ip _filterstr
		eval $line
		if [ "$_en" = "1" ]; then
			#$IPTABLE_BIN -A INPUT -s $_ip -m webstr --url $_filterstr -j DROP
			$IPTABLE_BIN -A FORWARD -i $LANIF -p tcp -m iprange --src-range $_ip-$_ip -m webstr --url $_filterstr -j DROP
		fi
	done
	return $err
}
ip_spoofing () {
	for f in /proc/sys/net/ipv4/conf/*/rp_filter; do
	echo 1 > $f
	done
}

drop_invalid_packet () {
	$IPTABLE_BIN -A INPUT -m state --state INVALID -j DROP
	$IPTABLE_BIN -A FORWARD -m state --state INVALID -j DROP
}

allow_established_related_outbound () {
	iptables -A INPUT -m state --state RELATED,ESTABLISHED -j ACCEPT
	iptables -A FORWARD -m state --state RELATED,ESTABLISHED -j ACCEPT
}

drop_outbound_mac_defaults() {
	iptables -A INPUT -i $LANIF -j DROP
	iptables -A FORWARD -i $LANIF -j DROP

}

block_wan () {
	local err; err=0
	local line _wanen _wansip _wandport _wanprot
	for line in \
		"$pf_wan1"  "$pf_wan2"  "$pf_wan3"  "$pf_wan4"  "$pf_wan5"  \
		"$pf_wan6"  "$pf_wan7"  "$pf_wan8"  "$pf_wan9"  "$pf_wan10" \
		"$pf_wan11" "$pf_wan12" "$pf_wan13" "$pf_wan14" "$pf_wan15" \
		"$pf_wan16" "$pf_wan17" "$pf_wan18" "$pf_wan19" "$pf_wan20" \
		"$pf_wan21" "$pf_wan22" "$pf_wan23" "$pf_wan24" "$pf_wan25" \
		"$pf_wan26" "$pf_wan27" "$pf_wan28" "$pf_wan29" "$pf_wan30" \
		"$pf_wan31" "$pf_wan32" ; do
		[ -z "$line" ] && break
		# tricky! get _wanen _wansip _wandport _wanprot _wansche _wandays _wantstart _wantstop
		eval $line
		if [ "$_wanen" = "1" ]; then
			filter_drop_ip $WANIF $_wansip $_wandport $_wanprot $_wansche $_wandays $_wantstart $_wantstop|| err=1
		fi
	done
	return $err
}

telnet_access_control () {
	local err; err=0
 	local line _en _ip
 	telnet_drop=0
 
 	for line in \
  		"$admin_telnet_ip1"  "$admin_telnet_ip2"  "$admin_telnet_ip3"  "$admin_telnet_ip4"  "$admin_telnet_ip5"  \
  		"$admin_telnet_ip6"  "$admin_telnet_ip7"  "$admin_telnet_ip8"  "$admin_telnet_ip9"  "$admin_telnet_ip10" \
  		"$admin_telnet_ip11" "$admin_telnet_ip12" "$admin_telnet_ip13" "$admin_telnet_ip14" "$admin_telnet_ip15" \
  		"$admin_telnet_ip16" "$admin_telnet_ip17" "$admin_telnet_ip18" "$admin_telnet_ip19" "$admin_telnet_ip20" \
  		"$admin_telnet_ip21" "$admin_telnet_ip22" "$admin_telnet_ip23" "$admin_telnet_ip24" "$admin_telnet_ip25" \
  		"$admin_telnet_ip26" "$admin_telnet_ip27" "$admin_telnet_ip28" "$admin_telnet_ip29" "$admin_telnet_ip30" \
  		"$admin_telnet_ip31" "$admin_telnet_ip32" ; do
  		[ -z "$line" ] && break
  		# tricky! get _en _ip
  		eval $line
  		if [ "$_en" = "1" ]; then
   			telnet_drop=1
         	$IPTABLE_BIN -t filter -A INPUT -p tcp -i $WANIF -s $_ip --dport 55600 -j ACCEPT
         	$IPTABLE_BIN -t filter -A INPUT -p tcp -i $WANIF -s $_ip --dport 340 -j ACCEPT
  		fi
 	done
 	if [ "$telnet_drop" = "1" ] ; then 
  		$IPTABLE_BIN -t filter -A INPUT -p tcp -i $WANIF --dport 55600 -j DROP
  		$IPTABLE_BIN -t filter -A INPUT -p tcp -i $WANIF --dport 340 -j DROP
 	fi
 	return $err
}


block_lan () {
	local err; err=0
	local line _lanen _lansip _landport _lanprot
	for line in \
		"$pf_lan1"  "$pf_lan2"  "$pf_lan3"  "$pf_lan4"  "$pf_lan5"  \
		"$pf_lan6"  "$pf_lan7"  "$pf_lan8"  "$pf_lan9"  "$pf_lan10" \
		"$pf_lan11" "$pf_lan12" "$pf_lan13" "$pf_lan14" "$pf_lan15" \
		"$pf_lan16" "$pf_lan17" "$pf_lan18" "$pf_lan19" "$pf_lan20" \
		"$pf_lan21" "$pf_lan22" "$pf_lan23" "$pf_lan24" "$pf_lan25" \
		"$pf_lan26" "$pf_lan27" "$pf_lan28" "$pf_lan29" "$pf_lan30" \
		"$pf_lan31" "$pf_lan32" ; do
		[ -z "$line" ] && break
		# tricky! get _lanen _lansip _landport _lanprot _lansche _landays _lantstart _lantstop
		eval $line
		if [ "$_lanen" = "1" ]; then
			filter_drop_ip $LANIF $_lansip $_landport $_lanprot $_lansche $_landays $_lantstart $_lantstop|| err=1
		fi
	done
	return $err
}

block_mac () {
	local err; err=0
	local line _macen _mac
	for line in \
		"$pf_mac1"  "$pf_mac2"  "$pf_mac3"  "$pf_mac4"  "$pf_mac5"  \
		"$pf_mac6"  "$pf_mac7"  "$pf_mac8"  "$pf_mac9"  "$pf_mac10" \
		"$pf_mac11" "$pf_mac12" "$pf_mac13" "$pf_mac14" "$pf_mac15" \
		"$pf_mac16" "$pf_mac17" "$pf_mac18" "$pf_mac19" "$pf_mac20" \
		"$pf_mac21" "$pf_mac22" "$pf_mac23" "$pf_mac24" "$pf_mac25" \
		"$pf_mac26" "$pf_mac27" "$pf_mac28" "$pf_mac29" "$pf_mac30" \
		"$pf_mac31" "$pf_mac32" ; do
		[ -z "$line" ] && break
		# tricky! get _macen _mac _macsche _macdays _mactstart _mactstop
		eval $line
		if [ "$_macen" = "1" ]; then
			if [ "$pf_mac_policy_type" = "1" ]; then
				filter_accept_mac $LANIF $_mac $_macsche $_macdays $_mactstart $_mactstop|| err=1
			else
				filter_drop_mac $LANIF $_mac $_macsche $_macdays $_mactstart $_mactstop|| err=1
			fi	
		fi
	done
	return $err
}

# routines ######################################################

start () {
	local err; err=0
	filter_clear_all || err=1
	
	# url filtering
	load_module fv_ipt_webstr.ko

	#ip_spoofing
	#drop_invalid_packet
	[ "$pf_wan_enable" = "1" ] && (block_wan || err=1)
	[ "$pf_lan_enable" = "1" ] && (block_lan || err=1)
	[ "$pf_mac_enable" = "1" ] && (block_mac || err=1)
	[ "$urlf_enable" = "1" ] && (filter_block_url || err=1)
	[ "$wan_ping_enable" = "0" ] && (filter_drop_icmp $WANIF || err=1)

	filter_adjust_mss $WANIF || err=1

	[ "$nat_ipsec_alg_enable" = "0" ] && ($IPTABLE_BIN -t filter -A FORWARD -p udp --dport 500 -j DROP)
	[ "$nat_pptp_alg_enable" = "0" ] && ($IPTABLE_BIN -t filter -A FORWARD -p tcp --dport 1723 -j DROP)
	[ "$nat_l2tp_alg_enable" = "0" ] && ($IPTABLE_BIN -t filter -A FORWARD -p udp --dport 1701 -j DROP)
	[ "$nat_msn_file_transfer_alg_enable" = "0" ] && ($IPTABLE_BIN -t filter -A FORWARD -p tcp --dport 6891:6900 -j DROP)	
	(telnet_access_control || err=1)
	if [ "$admin_remote_enable" = "1" ]; then
		if [ "$admin_remote_snmp_ip" != "" -a  "$admin_remote_snmp_ip" != "0.0.0.0" ]; then
	        	$IPTABLE_BIN -t filter -A INPUT -p udp -i $WANIF -s $admin_remote_snmp_ip --dport 161 -j ACCEPT
	        	$IPTABLE_BIN -t filter -A INPUT -p udp -i $WANIF --dport 161 -j DROP
	        	$IPTABLE_BIN -t filter -A INPUT -p tcp -i $WANIF -s $admin_remote_snmp_ip --dport 161 -j ACCEPT
	        	$IPTABLE_BIN -t filter -A INPUT -p tcp -i $WANIF --dport 161 -j DROP
		fi
	else
		$IPTABLE_BIN -t filter -A INPUT -p udp -i $WANIF --dport 161 -j DROP
		$IPTABLE_BIN -t filter -A INPUT -p tcp -i $WANIF --dport 161 -j DROP
	fi
	
	if [ "$pf_mac_enable" = "1" ]; then
		if [ "$pf_mac_policy_type" = "1" -a "$pf_mac1" != "" ]; then
			#allow_established_related_outbound
			drop_outbound_mac_defaults
		fi
	fi		

	return $err
}

stop () {
	filter_clear_all

	rmmod fv_ipt_webstr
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

exit $err
