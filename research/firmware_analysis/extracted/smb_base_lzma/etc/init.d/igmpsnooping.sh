#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

IP175D_CONFIG=/sbin/ip175d_config

# routines ##########################################################

igmpsnooping_ip175d_start ()
{
	$IP175D_CONFIG eth1 set igmp_snooping_switch $igmpsnooping_ip175d_enable 
	$IP175D_CONFIG eth1 set igmp_snooping_fastleave_switch $igmpsnooping_ip175d_fastleave_enable
	$IP175D_CONFIG eth1 set igmp_snooping_group_timeout_unitmode 1
	$IP175D_CONFIG eth1 set igmp_snooping_group_timeout_value $igmpsnooping_ip175d_group_timeout
	return 0
}

igmpsnooping_ip175d_stop ()
{
	$IP175D_CONFIG eth1 set igmp_snooping_switch $igmpsnooping_ip175d_enable
	$IP175D_CONFIG eth1 set igmp_snooping_fastleave_switch $igmpsnooping_ip175d_fastleave_enable
	$IP175D_CONFIG eth1 set igmp_snooping_group_timeout_unitmode 1
	$IP175D_CONFIG eth1 set igmp_snooping_group_timeout_value $igmpsnooping_ip175d_group_timeout
	return 0
}

start () {
	if [ "$feature_igmpsnooping_enable" = "1" ]; then
		if [ "$wan_igmpsnooping_enable" = "1" ]; then
			/sbin/ioctl eth1 3 73 0xc 1 1
		else
			/sbin/ioctl eth1 3 73 0xc 1 0
		fi
	fi

	if [ "$feature_igmpsnooping_ip175d_enable" = "1" ]; then
		if [ "$igmpsnooping_ip175d_enable" = "1" ]; then
			igmpsnooping_ip175d_start
		else
			igmpsnooping_ip175d_stop
		fi
	fi
		
	return 0
}

stop () {
	return 0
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
