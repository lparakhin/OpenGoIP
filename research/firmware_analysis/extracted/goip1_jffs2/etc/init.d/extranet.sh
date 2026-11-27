#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

LANIF=`ifname_get_lanif`

# routines ##########################################################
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

config() {
	load_module usbcore
	load_module ehci-hcd
	load_module usbnet
	
	# install usb0
	load_module asix	

	# install eth2
	load_module 8139too
	load_module pegasus
	load_module rtl8150
	load_module uhci-hcd
	load_module ohci-hcd
}

remove() {
	# remove eth2
	rmmod pegasus
	rmmod rtl8150	
	rmmod 8139too

	# remove usb0
	rmmod asix
	rmmod usbnet
	
	rmmod uhci-hcd
	rmmod ohci-hcd
	rmmod ehci-hcd
	rmmod usbcore
}

usage () {
        echo "$0 [config|remove]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config)		config;; 
		remove)		remove;;
		*)		usage;;
	esac
	if [ $? = "0" ] ; then
		echo $SCRIPT $action ok
	else echo $SCRIPT $action error err=1 fi done exit $err
