#!/bin/ash
#PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
#RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
#. $RC_CONF

HOSTNAME_BIN=hostname
HOSTS_FILE=/etc/hosts

# routines #################################################

config() {
	#[ -z "$wan_hostname" ] && return 0
	$HOSTNAME_BIN evb1.voip.com && \
	echo "127.0.0.1	localhost.localdomain localhost
192.168.2.254		evb1.voip.com evb1
" > $HOSTS_FILE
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
