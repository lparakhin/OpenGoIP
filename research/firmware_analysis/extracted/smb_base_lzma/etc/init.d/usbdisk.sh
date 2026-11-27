#!/bin/ash

USB_DISK_MNT=/tmp/usbdisk
USBSTORAGE=/dev/sda1
NFSIP=10.20.0.11
NFSTOOL=/usr/sbin/nfs.sh
BONNIEPPBIN='/mnt/tools/sbin/bonnie++'
TESTDISKSIZE=10240  //MB
TESTRAMSIZE=5     //MB

mountudisk () {
	local udiskok; udiskok=1
	
	mount -v | grep "$USBSTORAGE"
	udiskok=$?
	
	if [ $udiskok = 1 ];then
		mkdir -p $USB_DISK_MNT
		mount $USBSTORAGE $USB_DISK_MNT
	else
		echo $USBSTORAGE mounted on $USB_DISK_MNT already	
	fi
	
	return 0
}

bonniepp () {
	mountudisk
	$NFSTOOL $NFSIP
	$BONNIEPPBIN -d $USB_DISK_MNT  -r $TESTRAMSIZE -s $TESTDISKSIZE -u root
	return 0
}

usage () {
	echo "$0 [mountudisk|bonniepp]"
	exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		mountudisk)   mountudisk;;
		bonniepp)     bonniepp;;
		*)            usage;;
	esac
	
	if [ $? = "0" ] ; then
		echo $SCRIPT $action ok
	else
		echo $SCRIPT $action error
		err=1
	fi
done
exit $err
