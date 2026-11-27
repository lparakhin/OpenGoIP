#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

ROUTE_BIN=route

# support routines #################################################

staticroute_clear () {
	local line
	route -n |\
	(while read line; do
		set $line
		if [ $1 != "Destination" -a $1 != "Kernel" -a $1 != "0.0.0.0" -a $2 != "0.0.0.0" ]; then
			$ROUTE_BIN del -net $1 netmask $3 gw $2 2>/dev/null
		fi
	done)
	return 0
}

staticroute_add () {
	local err; err=0
	local line _en _target _netmask _gateway
	for line in \
		"$staticroute1"  "$staticroute2"  "$staticroute3"  "$staticroute4"  "$staticroute5"  \
		"$staticroute6"  "$staticroute7"  "$staticroute8"  "$staticroute9"  "$staticroute10" \
		"$staticroute11" "$staticroute12" "$staticroute13" "$staticroute14" "$staticroute15" \
		"$staticroute16" "$staticroute17" "$staticroute18" "$staticroute19" "$staticroute20" \
		"$staticroute21" "$staticroute22" "$staticroute23" "$staticroute24" "$staticroute25" \
		"$staticroute26" "$staticroute27" "$staticroute28" "$staticroute29" "$staticroute30" \
		"$staticroute31" "$staticroute32" ; do
		[ -z "$line" ] && break
		# tricky! get _en _target _netmask _gateway
		eval $line
		if [ "$_en" = "1" ]; then
			$ROUTE_BIN add -net $_target netmask $_netmask gw $_gateway || err=1
		fi
	done
	return $err
}

# routines ##########################################################

start () {
	staticroute_add
}

stop () {
	staticroute_clear
}

usage () {
	echo "$0 [start|stop|restart|reload|config]"
	exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config)		start;;
		start)		start;;
		stop)		stop;;
		reload)		;;
		restart)	stop; start;;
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
