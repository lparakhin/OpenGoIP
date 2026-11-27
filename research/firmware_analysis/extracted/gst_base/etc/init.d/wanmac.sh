#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

# support routines ##############################################

get_wan_mac () {
	local f
	for f in `ifconfig $dev_wan_interface`; do
		case $f in 
			??:??:??:??:??:??) echo $f; return 0;;
		esac
	done
	return 1
}

# routines ######################################################

config() {
	local up
	local err; err=0
	local origmac newmac

	origmac=`get_wan_mac`
	[ -z "$origmac" ] && return 1

	if [ "$wan_manual_mac_enable" = "1" -a "$wan_manual_mac" != "" ]; then
		newmac=$wan_manual_mac
	else
		eval `/bin/fw_printenv|/bin/grep eth`
		if [ "$dev_wan_interface" = "eth1" ]; then
			newmac=$eth1addr
		else
			newmac=$ethaddr
		fi
	fi
	if [ "$newmac" != "" -a "$origmac" != "$newmac" ]; then
		if ifconfig $dev_wan_interface|grep -q UP; then
			up=1
		fi
		[ "$up" = "1" ] && /sbin/ifconfig $dev_wan_interface down
		/sbin/ifconfig $dev_wan_interface hw ether $newmac || err=1
		[ "$up" = "1" ] && /sbin/ifconfig $dev_wan_interface up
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
