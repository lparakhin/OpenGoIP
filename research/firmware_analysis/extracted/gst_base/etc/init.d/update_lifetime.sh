#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
LOG_LIFETIME="/flash/firmware/lifetime.log"
SCRIPT=$0
echo "">/dev/null

# include the enviro's
##. $RC_CONF

# routines #################################################

start() {
local life_time=0;
if [ -f $LOG_LIFETIME ]; then
. $LOG_LIFETIME
fi

life_time=$(( $life_time + 5 ))
echo "life_time=$life_time" > $LOG_LIFETIME
sync
}

usage () {
        echo "$0 [start]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		start)		start;;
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
