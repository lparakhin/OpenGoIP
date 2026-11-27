#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

AUTONEG=0x3100
S100FD=0x2100
S100HD=0x2000
S10FD=0x100
S10HD=0

# support routines ##############################################

config() {
      ioctl $dev_wan_interface 2 32 0 $AUTONEG
    case $wan_speed in
      0)   ioctl $dev_wan_interface 2 32 0 $AUTONEG;;
      1)   ioctl $dev_wan_interface 2 32 0 $S100FD;;
      2)   ioctl $dev_wan_interface 2 32 0 $S100HD;;
      3)   ioctl $dev_wan_interface 2 32 0 $S10FD;;
      4)   ioctl $dev_wan_interface 2 32 0 $S10HD;;
      *)   return 1;;  
    esac
    return 0;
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
