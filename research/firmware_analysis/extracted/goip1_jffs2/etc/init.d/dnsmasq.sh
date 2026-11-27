#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

LANIF=`ifname_get_lanif`

USER=root
DNSMASQ_BIN=/usr/local/sbin/dnsmasq
DNSMASQ_FILE=/var/run/dnsmasq.pid
RESOLV_DNSMASQ_CONF=/etc/resolv_dnsmasq.conf
MATCH_3DNS_CONF=/etc/match_3dns.conf
DNSMASQ_CONF=/etc/dnsmasq.conf
DOMAIN_3DNS="10.20.0.1 168.95.1.1"

# support routines #########################################

server_list=""
add_to_server_list() {
	local server s

	[ -z "$1" ] && return 0
	server="$1"; shift 1
	for s in $server_list; do
		[ "$s" = "$server" ] && return 0
	done
	server_list="$server_list $server"
	return 0
}

# routines ##########################################################

config_3dns () {
	local err; err=0
	local domains;
	local server_3dns;

	if [ "$feature_3dns_enable" = "1" ]; then
		add_to_server_list $sip_port0_registar_server_addr
		add_to_server_list $sip_port0_proxy_server_addr
		add_to_server_list $sip_port0_outboundproxy_server_addr
		add_to_server_list $sip_port1_registar_server_addr
		add_to_server_list $sip_port1_proxy_server_addr
		add_to_server_list $sip_port1_outboundproxy_server_addr
		add_to_server_list $sip_port2_registar_server_addr
		add_to_server_list $sip_port2_proxy_server_addr
		add_to_server_list $sip_port2_outboundproxy_server_addr
		add_to_server_list $sip_port3_registar_server_addr
		add_to_server_list $sip_port3_proxy_server_addr
		add_to_server_list $sip_port3_outboundproxy_server_addr
		[ "$syslogd_remote_enable" = "1" ] && add_to_server_list $syslogd_remote_server
		[ "$datetime_ntp_enable" = "1" ] && add_to_server_list $datetime_ntp_server1
		[ "$datetime_ntp_enable" = "1" ] && add_to_server_list $datetime_ntp_server2
		[ "$sip_stun_enable" = "1" ] && add_to_server_list $sip_stun_server_addr

		if [ "$wan_3dns_enable" = "1" ]; then
			[ -z "$wan_3dns1$wan_3dns2$wan_3dns3" ] && return 0
			[ ! -z "$wan_3dns1" ] && server_3dns="$server_3dns $wan_3dns1"
			[ ! -z "$wan_3dns2" ] && server_3dns="$server_3dns $wan_3dns2"
			[ ! -z "$wan_3dns3" ] && server_3dns="$server_3dns $wan_3dns3"
		fi

#echo -n "" > $MATCH_3DNS_CONF || err=1

#for s in $server_list; do
#echo "server3dns $s">> $MATCH_3DNS_CONF || err=1
#	done

		echo -n "" > $DNSMASQ_CONF || err=1
		for s in $server_list; do
			domains="$domains/$s"
		done
		for s in $server_3dns; do
			echo "server=$domains/$s" >> $DNSMASQ_CONF || err=1
		done
		echo "user=$USER" >> $DNSMASQ_CONF
		echo "interface=$LANIF" >> $DNSMASQ_CONF
		echo "resolv-file=$RESOLV_DNSMASQ_CONF" >> $DNSMASQ_CONF
		echo "neg-ttl=$wan_3dns_fail_ttl" >> $DNSMASQ_CONF
	fi	
	return $err
}

start () {
	if [ "$feature_3dns_enable" = "1" ]; then
		config_3dns
		$DNSMASQ_BIN -C $DNSMASQ_CONF
	else
		if [ "$lan_dnsmasq_enable" = "1" ]; then
			pidof dnsmasq>/dev/null && stop		# already running?
			$DNSMASQ_BIN -u $USER -i $LANIF --run-robin
		fi	
	fi
}

stop () {
	local err; err=0
	local pid
	
	if [ -f $DNSMASQ_FILE ]; then
		kill -TERM `cat $DNSMASQ_FILE` || err=1
		[ -f $DNSMASQ_FILE ] && (rm $DNSMASQ_FILE || err=1)
	fi
	pid=`pidof dnsmasq`
	[ ! -z "$pid" ] && ( kill -TERM $pid || err=1)

	return $err
}

usage () {
        echo "$0 [start|stop|restart|config_3dns]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config_3dns)	config_3dns;;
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
