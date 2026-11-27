#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

SNMP_BIN=/usr/sbin/snmpd
SNMP_CONF=/tmp/snmpd.conf
SNMP_PID_FILE=/var/run/snmp.pid

# routines ##########################################################

create_conf() {
		local err; err=0
		
		[ -f $SNMP_CONF ] && (rm $SNMP_CONF || err=1)
		[ -z "$snmp_read_community" ] && snmp_read_community=public
		echo "com2sec readconfig default $snmp_read_community" > $SNMP_CONF
		[ -z "$snmp_write_community" ] && snmp_write_community=private
		echo "com2sec writeconfig default $snmp_write_community" >> $SNMP_CONF
		echo "group public v1 readconfig" >> $SNMP_CONF
		echo "group public v2c readconfig" >> $SNMP_CONF
		echo "group local v1 writeconfig" >> $SNMP_CONF
		echo "group local v2c writeconfig" >> $SNMP_CONF
		echo "view all included .1" >> $SNMP_CONF
		echo "access public \"\" any noauth exact all none none" >> $SNMP_CONF
		echo "access local \"\" any noauth exact all all none" >> $SNMP_CONF
		[ -z "$snmp_trap_community" ] && snmp_trap_community=public
		if [ ! -z "$snmp_trap_host" ]; then
			echo "trapsink $snmp_trap_host $snmp_trap_community" >> $SNMP_CONF
			echo "trap2sink $snmp_trap_host $snmp_trap_community" >> $SNMP_CONF
		fi	
		return $err
}

start() {
	if [ "$snmp_enable" = "1" ] ; then
		pidof snmpd>/dev/null && stop		# already exist?
		create_conf && \
		$SNMP_BIN -c $SNMP_CONF -P $SNMP_PID_FILE &
	fi
	return 0
}

stop () {
	local err; err=0
	local pid

	if [ -f $SNMP_PID_FILE  ]; then
		kill -9 `cat $SNMP_PID_FILE` || err=1
		[ -f $SNMP_PID_FILE ] && (rm $SNMP_PID_FILE || err=1)
	fi
	pid=`pidof snmpd`
	[ ! -z "$pid" ] && ( kill -9 $pid || err=1)

	return $err
}

config () {
	local err; err=0
	local pid	
	
	if [ "$snmp_enable" = "1" ]; then
		create_conf 
		if [ -f $SNMP_PID_FILE  ]; then
  		kill -s SIGHUP `cat $SNMP_PID_FILE`
  	else
  		pid=`pidof snmpd`
  		[ ! -z "$pid" ] && ( kill -s SIGHUP $pid || err=1) 		
  	fi
  fi
  return $err
}

usage () {
	echo "$0 [start|stop|restart|config]"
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
