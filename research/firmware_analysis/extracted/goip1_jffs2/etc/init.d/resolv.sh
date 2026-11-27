#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

RESOLV_CONF=/etc/resolv.conf
RESOLV_DNSMASQ_CONF=/etc/resolv_dnsmasq.conf
RESOLV_3DNS_CONF=/etc/resolv_3dns.conf

# routines #################################################

config() {
	local err; err=0
	[ -z "$wan_dns1$wan_dns2" ] && return 0

	if [ "$feature_3dns_enable" = "1" ]; then
	   	echo "nameserver 127.0.0.1" > $RESOLV_CONF || return 1
	   	if [ "$wan_dnsauto_enable" != "1" -o "$wan_ip_assignment" = "0" ]; then
	    		echo "search $wan_domainname" > $RESOLV_DNSMASQ_CONF || return 1
	    	fi	

	    	echo -n > $RESOLV_3DNS_CONF
	    	if [ "$wan_dnsauto_enable" != "1" -o "$wan_ip_assignment" = "0" ]; then
	    		[ ! -z "$wan_dns1" ] && (echo "nameserver $wan_dns1">> $RESOLV_DNSMASQ_CONF || err=1)
			[ ! -z "$wan_dns2" ] && (echo "nameserver $wan_dns2">> $RESOLV_DNSMASQ_CONF || err=1)
		fi	
		if [ "$wan_3dns_enable" = "1" ]; then
			[ -z "$wan_3dns1$wan_3dns2$wan_3dns3" ] && return 0
			[ ! -z "$wan_3dns1" ] && (echo "nameserver $wan_3dns1">> $RESOLV_3DNS_CONF || err=1)
			[ ! -z "$wan_3dns2" ] && (echo "nameserver $wan_3dns2">> $RESOLV_3DNS_CONF || err=1)
			[ ! -z "$wan_3dns3" ] && (echo "nameserver $wan_3dns3">> $RESOLV_3DNS_CONF || err=1)
		else
			[ -f $RESOLV_3DNS_CONF ] && (rm $RESOLV_3DNS_CONF)
		fi	
	else
		if [ "$wan_dnsauto_enable" != "1" -o "$wan_ip_assignment" = "0" ]; then
			echo "search $wan_domainname" > $RESOLV_CONF || return 1
			[ ! -z "$wan_dns1" ] && (echo "nameserver $wan_dns1">> $RESOLV_CONF || err=1)
			[ ! -z "$wan_dns2" ] && (echo "nameserver $wan_dns2">> $RESOLV_CONF || err=1)
		fi	
	fi	
	return $err
}

usage () {
        echo "$0 [config]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config)		config;;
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
