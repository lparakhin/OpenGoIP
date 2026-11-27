#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

WANIF=`ifname_get_wanif`

WIMAX_DIR=/sub

# routines ##########################################################

start () {
	local devnum

	if [ "$wimax_enable" = "1" ]; then
		# change latancy timer to 64 (wavesat vendor_id=1a76)
		devnum=`lspci|grep 1a76|cut -c4-5`
		[ ! -z "$devnum" ] && setpci -s $devnum 0xd.b=0x40

		# start subscriber
		cd $WIMAX_DIR/lm_scripts
		./go_ss $wimax_bw $wimax_encrypt_enable $wimax_duplex_mode
	fi
	return 0
}

stop () {
	local err; err=0
	local pid

	cd $WIMAX_DIR
	./common/ssmodunload

	pid=`pidof ss_server`
	[ ! -z "$pid" ] && ( kill -9 $pid || err=1)

	return $err
}

debugon () {
	/sub/log_ctrl set module_disable \
			txPduMgr rxPduMgr Sched linkMgr macStats \
			timerLib tlvLib queueLib analogDrv dm256Drv \
			mc236Drv QoS pci cs pkm crypto sharkDrv uldp > /dev/null

	/sub/log_ctrl set module_enable Sched
	/sub/log_ctrl set module_enable linkMgr

	# possible log_level: CRITICAL ERROR WARNING INFO DEBUG_LO
	/sub/log_ctrl set log_level INFO
	
	/sub/log_ctrl log &
	return 0
}

debugoff () {
	local pid
	/sub/log_ctrl set module_disable \
			txPduMgr rxPduMgr Sched linkMgr macStats \
			timerLib tlvLib queueLib analogDrv dm256Drv \
			mc236Drv QoS pci cs pkm crypto sharkDrv uldp > /dev/null
	pid=`pidof log_ctrl`
	[ ! -z "$pid" ] && kill -9 $pid
	return 0
}

usage () {
	echo "$0 [start|stop|restart|debugon|debugoff]"
	exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		start)		start;;
		stop)		stop;;
		restart)	start;;
		debugon)	debugon;;
		debugoff)	debugoff;;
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
