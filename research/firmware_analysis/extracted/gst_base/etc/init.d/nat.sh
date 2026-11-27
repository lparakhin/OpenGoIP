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
UPNPD_SH=/etc/init.d/upnpd.sh

SYSTEM_USED_TCP_PORT="80 230 340 55600 55500 55400"
SYSTEM_USED_UDP_PORT="3456 3458 3460 2462"

# support routines #################################################
mext=ko; case `uname -r` in 2.4.*) mext=o;; esac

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

netmask_bits () {
	case $1 in
		255.255.255.252	) echo "30";;
		255.255.255.248	) echo "29";;
		255.255.255.240	) echo "28";;
		255.255.255.224	) echo "27";;
		255.255.255.192	) echo "26";;
		255.255.255.128	) echo "25";;
		255.255.255.0	) echo "24";;
		255.255.254.0	) echo "23";;
		255.255.252.0	) echo "22";;
		255.255.248.0	) echo "21";;
		255.255.240.0	) echo "20";;
		255.255.224.0	) echo "19";;
		255.255.192.0	) echo "18";;
		255.255.128.0	) echo "17";;
		255.255.0.0	) echo "16";;
		255.254.0.0	) echo "15";;
		255.252.0.0	) echo "14";;
		255.248.0.0	) echo "13";;
		255.240.0.0	) echo "12";;
		255.224.0.0	) echo "11";;
		255.192.0.0	) echo "10";;
		255.128.0.0	) echo "9";;
		255.0.0.0	) echo "8";;
		254.0.0.0	) echo "7";;
		252.0.0.0	) echo "6";;
		248.0.0.0	) echo "5";;
		240.0.0.0	) echo "4";;
		224.0.0.0	) echo "3";;
		192.0.0.0	) echo "2";;
		128.0.0.0	) echo "1";;
	esac
}

nat_clear_all () {
	$IPTABLE_BIN -t nat -F
	$IPTABLE_BIN -t nat -X
	$IPTABLE_BIN -t nat -Z
}


nat_masquerade () {
	local netmask_bits
	netmask_bits=`netmask_bits $lan_netmask`
	$IPTABLE_BIN -t nat -A POSTROUTING -o $WANIF -j MASQUERADE
}


nat_redirect_admin () {
	local wanip
	wanip=`get_ifconfig_parm $WANIF addr`
	if [ "$admin_remote_from_ip" != "" -a  "$admin_remote_from_ip" != "0.0.0.0" ]; then
	        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -s $admin_remote_from_ip -d $wanip --dport $admin_remote_port -j DNAT --to $lan_ip:80
	else
	        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -d $wanip --dport $admin_remote_port -j DNAT --to $lan_ip:80
	fi

	if [ "$admin_remote_from_ip" != "" -a  "$admin_remote_from_ip" != "0.0.0.0" ]; then
	        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -s $admin_remote_from_ip -d $wanip --dport $admin_remote_ssl_port -j DNAT --to $lan_ip:443
	else
	        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -d $wanip --dport $admin_remote_ssl_port -j DNAT --to $lan_ip:443
	fi
	
	if [ $wan_ip_assignment = "0" ] ; then
		local line _en _wanalias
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
				if [ "$admin_remote_from_ip" != "" -a  "$admin_remote_from_ip" != "0.0.0.0" ]; then
				        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -s $admin_remote_from_ip -d $_wanalias --dport $admin_remote_port -j DNAT --to $lan_ip:80
				else
				        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -d $_wanalias --dport $admin_remote_port -j DNAT --to $lan_ip:80
				fi
        			
				if [ "$admin_remote_from_ip" != "" -a  "$admin_remote_from_ip" != "0.0.0.0" ]; then
				        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -s $admin_remote_from_ip -d $_wanalias --dport $admin_remote_ssl_port -j DNAT --to $lan_ip:443
				else
				        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -i $WANIF -d $_wanalias --dport $admin_remote_ssl_port -j DNAT --to $lan_ip:443
				fi
			fi
		done
	fi
}


nat_add_virtual_server () {
	local err; err=0
	local line _en _wanport _prot _lanip _lanport
	local netmask_bits
	
	netmask_bits=`netmask_bits $lan_netmask`
	for line in \
		"$nat_vs1"  "$nat_vs2"  "$nat_vs3"  "$nat_vs4"  "$nat_vs5"  \
		"$nat_vs6"  "$nat_vs7"  "$nat_vs8"  "$nat_vs9"  "$nat_vs10" \
		"$nat_vs11" "$nat_vs12" "$nat_vs13" "$nat_vs14" "$nat_vs15" \
		"$nat_vs16" "$nat_vs17" "$nat_vs18" "$nat_vs19" "$nat_vs20" \
		"$nat_vs21" "$nat_vs22" "$nat_vs23" "$nat_vs24" "$nat_vs25" \
		"$nat_vs26" "$nat_vs27" "$nat_vs28" "$nat_vs29" "$nat_vs30" \
		"$nat_vs31" "$nat_vs32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _wanip _wanport _prot _lanip _lanport
		eval $line
		_wanport=`echo $_wanport|sed -e 's/-/:/'`
		_lanport_dport=`echo $_lanport|sed -e 's/-/:/'`
		#: In this function, remove lines that end with "#:" and the block between vvvv and ^^^^ markers...
		if true; then #:  new code below (check if works before enabling)

		if [ "$_en" = "1" ]; then
			local wanip protocol
			if [ -n "$_wanip" ]; then
				wanip="$_wanip"
			else
				wanip=`get_ifconfig_parm $WANIF addr`
			fi
			_prot=$(echo $_prot | tr 'A-Z' 'a-z')
			[ "$_prot" != "tcp"  -a "$_prot" != "udp" ] && _prot="tcp udp"
			for protocol in $_prot; do
		        	$IPTABLE_BIN -t nat -A PREROUTING -p $protocol -d $wanip --dport $_wanport -j DNAT --to $_lanip:$_lanport || err=1
			done
	        	# for Alias Source NAT
			[ -n "$_wanip" ] && $IPTABLE_BIN -t nat -A POSTROUTING -o $WANIF -s $_lanip -j SNAT --to $_wanip || err=1
	        	# for NAT-Loopback
			for protocol in $_prot; do
		        	$IPTABLE_BIN -t nat -A POSTROUTING -p $protocol -d $_lanip -s $_lanip/$netmask_bits --dport $_lanport_dport -j SNAT --to $lan_ip || err=1
			done

		fi
		else #: vvvvvvvvvvvvvvvv old complicated code  vvvvvvvvvvvvv

                if [ "$_en" = "1" ]; then
                        if [ "$_wanip" != "" ] ; then
                                if [ "$_prot" = "both" ]; then
                                        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -d $_wanip --dport $_wanport -j DNAT --to $_lanip:$_lanport || err=1
                                        $IPTABLE_BIN -t nat -A PREROUTING -p udp -d $_wanip --dport $_wanport -j DNAT --to $_lanip:$_lanport || err=1
                                        # for Alias Source NAT
                                        $IPTABLE_BIN -t nat -A POSTROUTING -o $WANIF -s $_lanip -j SNAT --to $_wanip || err=1
                                        # for NAT-Loopback
                                        $IPTABLE_BIN -t nat -A POSTROUTING -p tcp -d $_lanip -s $_lanip/$netmask_bits --dport $_lanport -j SNAT --to $lan_ip || err=1
                                        $IPTABLE_BIN -t nat -A POSTROUTING -p udp -d $_lanip -s $_lanip/$netmask_bits --dport $_lanport -j SNAT --to $lan_ip || err=1
                                else
                                        $IPTABLE_BIN -t nat -A PREROUTING -p $_prot -d $_wanip --dport $_wanport -j DNAT --to $_lanip:$_lanport || err=1
                                        # for Alias Source NAT
                                        $IPTABLE_BIN -t nat -A POSTROUTING -o $WANIF -s $_lanip -j SNAT --to $_wanip || err=1
                                        #for NAT-Loopback
					$IPTABLE_BIN -t nat -A POSTROUTING -p $_prot -d $_lanip -s $_lanip/$netmask_bits --dport $_lanport -j SNAT --to $lan_ip || err=1
                                fi
                        else
                                local wanip
                                wanip=`get_ifconfig_parm $WANIF addr`
                                if [ "$_prot" = "both" ]; then
                                        $IPTABLE_BIN -t nat -A PREROUTING -p tcp -d $wanip --dport $_wanport -j DNAT --to $_lanip:$_lanport || err=1
                                        $IPTABLE_BIN -t nat -A PREROUTING -p udp -d $wanip --dport $_wanport -j DNAT --to $_lanip:$_lanport || err=1
                                        # for NAT-Loopback
                                        $IPTABLE_BIN -t nat -A POSTROUTING -p tcp -d $_lanip -s $_lanip/$netmask_bits --dport $_lanport -j SNAT --to $lan_ip || err=1
                                        $IPTABLE_BIN -t nat -A POSTROUTING -p udp -d $_lanip -s $_lanip/$netmask_bits --dport $_lanport -j SNAT --to $lan_ip || err=1
                                else
                                        $IPTABLE_BIN -t nat -A PREROUTING -p $_prot -d $wanip --dport $_wanport -j DNAT --to $_lanip:$_lanport || err=1
                                        # for NAT-Loopback
                                        $IPTABLE_BIN -t nat -A POSTROUTING -p $_prot -d $_lanip -s $_lanip/$netmask_bits --dport $_lanport -j SNAT --to $lan_ip || err=1
                                fi
                        fi
                fi


		fi #: ^^^^^^^^^^^^^^ old complicated code ends ^^^^^^^^^^^^^^^^^^^^^^^^^^^^
	done
	return $err
}

nat_add_port_trigger () {
	local err; err=0
	local line _en _tgport _tgtype _pubport _pubtype
	for line in \
		"$nat_pt1"  "$nat_pt2"  "$nat_pt3"  "$nat_pt4"  "$nat_pt5"  \
		"$nat_pt6"  "$nat_pt7"  "$nat_pt8"  "$nat_pt9"  "$nat_pt10" \
		"$nat_pt11" "$nat_pt12" "$nat_pt13" "$nat_pt14" "$nat_pt15" \
		"$nat_pt16" "$nat_pt17" "$nat_pt18" "$nat_pt19" "$nat_pt20" \
		"$nat_pt21" "$nat_pt22" "$nat_pt23" "$nat_pt24" "$nat_pt25" \
		"$nat_pt26" "$nat_pt27" "$nat_pt28" "$nat_pt29" "$nat_pt30" \
		"$nat_pt31" "$nat_pt32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _tgport _tgtype _pubport _pubtype
		eval $line
		_tgport=`echo $_tgport|sed -e 's/-/:/'`
		if [ "$_en" = "1" ]; then
			$IPTABLE_BIN -t nat -A POSTROUTING -p $_tgtype -o $WANIF --dport $_tgport -j PORTTRIG --related-proto $_pubtype --related-dport $_pubport --related-to $_pubport || err=1
		fi
	done
	return $err
}

nat_add_inbound_services () {
	local err; err=0
	local line _en _wanip _prot _lanip _serviceport
	#is_index=1
	for line in \
		"$nat_is1"  "$nat_is2"  "$nat_is3"  "$nat_is4"  "$nat_is5"  \
		"$nat_is6"  "$nat_is7"  "$nat_is8"  "$nat_is9"  "$nat_is10" \
		"$nat_is11" "$nat_is12" "$nat_is13" "$nat_is14" "$nat_is15" \
		"$nat_is16" "$nat_is17" "$nat_is18" "$nat_is19" "$nat_is20" \
		"$nat_is21" "$nat_is22" "$nat_is23" "$nat_is24" "$nat_is25" \
		"$nat_is26" "$nat_is27" "$nat_is28" "$nat_is29" "$nat_is30" \
		"$nat_is31" "$nat_is32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _wanip _prot _lanip _serviceport			
		eval $line
		_serviceport=`echo $_serviceport|sed -e 's/-/:/'`
		if [ "$_en" = "1" ]; then			
			if [ "$_prot" = "both" ]; then
				$IPTABLE_BIN -t nat -A PREROUTING -p tcp -d $_wanip -i $WANIF --dport $_serviceport -j DNAT --to $_lanip || err=1
			        $IPTABLE_BIN -t nat -A PREROUTING -p udp -d $_wanip -i $WANIF --dport $_serviceport -j DNAT --to $_lanip || err=1
			        $IPTABLE_BIN -t nat -A POSTROUTING -s $_lanip -j SNAT --to $_wanip || err=1
			        #ifconfig eth0:$is_index $_wanip
			else
			        $IPTABLE_BIN -t nat -A PREROUTING -p $_prot -d $_wanip -i $WANIF --dport $_serviceport -j DNAT --to $_lanip || err=1
			        $IPTABLE_BIN -t nat -A POSTROUTING -s $_lanip -j SNAT --to $_wanip || err=1
			        #ifconfig eth0:$is_index $_wanip
			fi
		fi
		#is_index=`expr $is_index + 1`		
	done
	
	return $err
}

nat_add_port_forward () {
	local err; err=0
	local line _en _fdport _fdtype _fdip
	local wanip
	wanip=`get_ifconfig_parm $WANIF addr`
	
	# Liminations in system use tcp port
	for port in $SYSTEM_USED_TCP_PORT; do
		$IPTABLE_BIN -t nat -A PREROUTING -p tcp -i eth0 --dport $port -j ACCEPT
	done
	# Liminations in system use udp port
	for port in $SYSTEM_USED_UDP_PORT; do
		$IPTABLE_BIN -t nat -A PREROUTING -p udp -i eth0 --dport $port -j ACCEPT
	done
	
	for line in \
		"$nat_portforward1"  "$nat_portforward2"  "$nat_portforward3"  "$nat_portforward4"  "$nat_portforward5"  \
		"$nat_portforward6"  "$nat_portforward7"  "$nat_portforward8"  "$nat_portforward9"  "$nat_portforward10" \
		"$nat_portforward11" "$nat_portforward12" "$nat_portforward13" "$nat_portforward14" "$nat_portforward15" \
		"$nat_portforward16" "$nat_portforward17" "$nat_portforward18" "$nat_portforward19" "$nat_portforward20" \
		"$nat_portforward21" "$nat_portforward22" "$nat_portforward23" "$nat_portforward24" "$nat_portforward25" \
		"$nat_portforward26" "$nat_portforward27" "$nat_portforward28" "$nat_portforward29" "$nat_portforward30" \
		"$nat_portforward31" "$nat_portforward32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _fdport _fdtype _fdip
		eval $line
		_fdport=`echo $_fdport|sed -e 's/-/:/'`
		if [ "$_en" = "1" ]; then
			if [ "$_fdtype" = "both" -o "$_fdtype" = "tcpudp" ]; then
				$IPTABLE_BIN -t nat -A PREROUTING -p tcp -d $wanip --dport $_fdport -j DNAT --to $_fdip:$_fdport || err=1
				$IPTABLE_BIN -t nat -A PREROUTING -p udp -d $wanip --dport $_fdport -j DNAT --to $_fdip:$_fdport || err=1
			else
				$IPTABLE_BIN -t nat -A PREROUTING -p $_fdtype -d $wanip --dport $_fdport -j DNAT --to $_fdip:$_fdport || err=1
			fi
		fi
	done
	return $err
}

nat_sip_alg () {
	if [ "$nat_sip_alg_enable" = "1" ]; then
		echo 1 > /proc/sys/net/ipv4/ip_sip_conntrack
	else
		echo 0 > /proc/sys/net/ipv4/ip_sip_conntrack
	fi
}

nat_bnet_alg () {
	if [ "$feature_bnet_alg_enable" = "1" ]; then
		if [ "$nat_bnet_alg_enable" = "1" ]; then
			echo 1 > /proc/sys/net/ipv4/ip_bnet_conntrack
			$IPTABLE_BIN -t nat -A PREROUTING -i $WANIF -p udp --dport 6112:6144 -j BNET
		else
			echo 0 > /proc/sys/net/ipv4/ip_bnet_conntrack
		fi	
	fi
}

nat_netmeeting_alg () {
        if [ "$nat_netmeeting_alg_enable" = "1" ]; then
		echo 1 > /proc/sys/net/ipv4/ip_h323_conntrack
	else
		echo 0 > /proc/sys/net/ipv4/ip_h323_conntrack
	fi
}

nat_non_standard_ftp () {
	if [ "$nat_enable" = "1" ]; then
		echo "$nat_non_standard_ftp_port" > /proc/fv_non_standard_ftp
	fi	
}	

nat_dmz () {
	local err; err=0
	$IPTABLE_BIN -t nat -A PREROUTING -i $WANIF -p tcp -m localport -j DNAT --to-destination $nat_dmz_lanip || err=1
	$IPTABLE_BIN -t nat -A PREROUTING -i $WANIF -p udp -m localport -j DNAT --to-destination $nat_dmz_lanip || err=1
	return $err
}

# routines ##########################################################

start () {
	local err; err=0

	nat_clear_all

	load_module fv_alg_l2tp
	load_module fv_alg_esp
	load_module fv_alg_ipsec
	load_module fv_alg_msn
	load_module fv_alg_dns
	load_module fv_alg_bnet
	load_module fv_alg_ftp
	load_module fv_alg_sip
	# for port restricted
	#load_module natamap
	
	load_module fvnet
	/bin/echo 1 > /proc/sys/net/ipv4/ip_forward

	# enable port restricted
	#/bin/echo mode 1 > /proc/natamap

	# localport match for DMZ
	load_module fv_ipt_localport.ko

	load_module fv_ipt_trigger.ko

	[ "$admin_remote_enable" = "1" ] && nat_redirect_admin

	if [ "$nat_enable" = "1" ] ; then
		nat_add_inbound_services || err=1
		nat_add_port_forward || err==1
		### port-trigger must run before masquerade 
		nat_add_port_trigger || err=1		
		nat_masquerade || err=1
		nat_add_virtual_server || err=1
		nat_sip_alg || err=1
		nat_bnet_alg || err=1
                nat_netmeeting_alg || err=1
                nat_non_standard_ftp || err=1
		[ "$nat_dmz_enable" = "1" ] && (nat_dmz || err=1)
	fi
	
#### for NAT type testing open the rule ####
#	iptables -A INPUT -i $WANIF -p udp -m udp -m localport -j REJECT --reject-with icmp-port-unreachable
#	iptables -A INPUT -i $WANIF -p tcp -m tcp -m localport -j REJECT --reject-with tcp-reset	
	

	$UPNPD_SH linkup
	
	return $err
}

stop () {
	/bin/echo 0 > /proc/sys/net/ipv4/ip_forward
	nat_clear_all
	if grep fvnet /proc/modules > /dev/null; then
		rmmod fv_alg_l2tp
		rmmod fv_alg_ipsec
		rmmod fv_alg_esp
		rmmod fv_alg_msn
		rmmod fv_alg_dns
		rmmod fv_alg_bnet
		rmmod fv_alg_ftp
		rmmod fv_alg_sip
		rmmod fvnet
		# for port restricted
		#load_module natamap

		rmmod fv_ipt_localport
		rmmod fv_ipt_trigger

	fi
	[ "$admin_remote_enable" = "1" ] && nat_redirect_admin
	$UPNPD_SH linkdown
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
