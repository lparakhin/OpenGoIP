#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

LANIF=`ifname_get_lanif`
WANIF=`ifname_get_wanif`

TC_BIN=/usr/sbin/tc
IP175D_CONFIG=/sbin/ip175d_config
_entrynum=1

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

qos_bm_dscp_start() {
    local err; err=0
    local _unit=kbit
    local _queue_high_bit _queue_low_bit addr addr_high_bit addr_low_bit
    local line _en _bwdir _bwsip _bwsport _bwdip _bwdport _bwprot _bwdscp _bwprio _bwmin _bwmax _bwcomment _if _mstr _flowid _tos _queuenum
    local i

    _flowid=1
    qos_bw_hw_enable=1
    if [ "$qos_bw_hw_enable" = "1" ]; then  
	# Disable Port Priority
	for i in 0x1 0x3 0x5 0x7 0x8 0x9; do
		ioctl eth1 3 73 $i 7 0
	done
	
	# Disable Vlan Priority   
	for i in 9 10 11 12 13 14; do
		ioctl eth1 3 73 0x1e $i 0
	done
	
	# TOS Using 6 bits                
	ioctl eth1 3 73 0xa 1 0  
	
	# WRR Q1 weight
	ioctl eth1 3 73 0x25 15 $((($qos_bw_medium_queue_weight>>3)&(0x1)))                                                      
	ioctl eth1 3 73 0x25 14 $((($qos_bw_medium_queue_weight>>2)&(0x1)))                                                       
	ioctl eth1 3 73 0x25 13 $((($qos_bw_medium_queue_weight>>1)&(0x1)))                                                       
	ioctl eth1 3 73 0x25 12 $((($qos_bw_medium_queue_weight>>0)&(0x1)))                                                       
	                                                                                
	# WRR Q2 weight 
	ioctl eth1 3 73 0x26 15 $((($qos_bw_high_queue_weight>>3)&(0x1)))                                                       
	ioctl eth1 3 73 0x26 14 $((($qos_bw_high_queue_weight>>2)&(0x1)))                                                       
	ioctl eth1 3 73 0x26 13 $((($qos_bw_high_queue_weight>>1)&(0x1)))                                                       
	ioctl eth1 3 73 0x26 12 $((($qos_bw_high_queue_weight>>0)&(0x1)))                                                       
	                                                                                
	# WRR Q3 weight                                                   
	ioctl eth1 3 73 0x27 15 $((($qos_bw_highest_queue_weight>>3)&(0x1)))
	ioctl eth1 3 73 0x27 14 $((($qos_bw_highest_queue_weight>>2)&(0x1)))
	ioctl eth1 3 73 0x27 13 $((($qos_bw_highest_queue_weight>>1)&(0x1)))
	ioctl eth1 3 73 0x27 12 $((($qos_bw_highest_queue_weight>>0)&(0x1)))

    	for line in \
		 	"$qos_bw1"  "$qos_bw2"  "$qos_bw3"  "$qos_bw4"  "$qos_bw5"  \
		 	"$qos_bw6"  "$qos_bw7"  "$qos_bw8"  "$qos_bw9"  "$qos_bw10" \
		 	"$qos_bw11" "$qos_bw12" "$qos_bw13" "$qos_bw14" "$qos_bw15" \
		 	"$qos_bw16" "$qos_bw17" "$qos_bw18" "$qos_bw19" "$qos_bw20" \
		 	"$qos_bw21" "$qos_bw22" "$qos_bw23" "$qos_bw24" "$qos_bw25" \
		 	"$qos_bw26" "$qos_bw27" "$qos_bw28" "$qos_bw29" "$qos_bw30" \
		 	"$qos_bw31" "$qos_bw32" ; do
		 	[ -z "$line" ] && break
		 	eval $line
		 if [ "$_en" = "1" ]; then		
		 	addr=""; addr_low_bit=""; addr_high_bit=""		 	
			case $_bwdscp in 
			0|1|2|3|4|5|6|7) 
				addr=0x6c; addr_low_bit=$(($_bwdscp*2));;
			8|9|10|11|12|13|14|15)
				addr=0x6d; addr_low_bit=$((($_bwdscp-8)*2));;
			16|17|18|19|20|21|22|23)
				addr=0x6e; addr_low_bit=$((($_bwdscp-16)*2));;
			24|25|26|27|28|29|30|31)
				addr=0x6f; addr_low_bit=$((($_bwdscp-24)*2));;
			32|33|34|35|36|37|38|39)
				addr=0x70; addr_low_bit=$((($_bwdscp-32)*2));;
			40|41|42|43|44|45|46|47)
				addr=0x71; addr_low_bit=$((($_bwdscp-40)*2));;
			48|49|50|51|52|53|54|55)
				addr=0x72; addr_low_bit=$((($_bwdscp-48)*2));;
			56|57|58|59|60|62|62|63)
				addr=0x73; addr_low_bit=$((($_bwdscp-56)*2));;
			*)
				addr=0x73; addr_low_bit=14;;
			esac
			addr_high_bit=$(($addr_low_bit+1))		
		 	
			case $_bwprio in 
			low)	_queue_low_bit=0; _queue_high_bit=0;;
			medium)	_queue_low_bit=1; _queue_high_bit=0;;
			high)	_queue_low_bit=0; _queue_high_bit=1;;
			*)	_queue_low_bit=1; _queue_high_bit=1;;
			esac

			echo "debug: dscp-$_bwdscp:ioctl eth1 3 73 $addr $addr_high_bit $_queue_high_bit"
			echo "debug: dscp-$_bwdscp:ioctl eth1 3 73 $addr $addr_low_bit $_queue_low_bit"
			ioctl eth1 3 73 $addr $addr_high_bit $_queue_high_bit
			ioctl eth1 3 73 $addr $addr_low_bit $_queue_low_bit
		 fi	
    	done         
    	return $err
    fi
           
    $TC_BIN qdisc del dev $LANIF root handle 1: htb default 99 2> /dev/null
    $TC_BIN qdisc add dev $LANIF root handle 1: htb default 99
    $TC_BIN qdisc del dev $WANIF root handle 1: htb default 99 2> /dev/null
    $TC_BIN qdisc add dev $WANIF root handle 1: htb default 99
    $TC_BIN class add dev $WANIF parent 1: classid 1:1 htb rate $qos_bw_upbw$_unit ceil $qos_bw_upbw$_unit
    $TC_BIN class add dev $LANIF parent 1: classid 1:1 htb rate $qos_bw_downbw$_unit ceil $qos_bw_downbw$_unit
    
    for line in \
		"$qos_bw1"  "$qos_bw2"  "$qos_bw3"  "$qos_bw4"  "$qos_bw5"  \
		"$qos_bw6"  "$qos_bw7"  "$qos_bw8"  "$qos_bw9"  "$qos_bw10" \
		"$qos_bw11" "$qos_bw12" "$qos_bw13" "$qos_bw14" "$qos_bw15" \
		"$qos_bw16" "$qos_bw17" "$qos_bw18" "$qos_bw19" "$qos_bw20" \
		"$qos_bw21" "$qos_bw22" "$qos_bw23" "$qos_bw24" "$qos_bw25" \
		"$qos_bw26" "$qos_bw27" "$qos_bw28" "$qos_bw29" "$qos_bw30" \
		"$qos_bw31" "$qos_bw32" ; do
		[ -z "$line" ] && break
		eval $line
	if [ "$_en" = "1" ]; then
		echo "debug: $_en $_bwdir $_bwsip $_bwsport $_bwdip $_bwdport $_bwprot $_bwdscp $_bwprio $_bwmin $_bwmax $_bwcomment"
		_mstr=""
		_queuenum=""
		_tos=""
		if [ "$_bwdir" = "upload" ]; then
		    eval _if=$WANIF
		else
		    eval _if=$LANIF
		fi	
		if [ "$_bwsip" != "" ]; then
		    _mstr="$_mstr match ip src $_bwsip"
		fi
		if [ "$_bwsport" != "" ]; then
		    _mstr="$_mstr match ip sport $_bwsport 0xffff"
		fi
		if [ "$_bwdip" != "" ]; then
		    _mstr="$_mstr match ip dst $_bwdip"
		fi
		if [ "$_bwdport" != "" ]; then
		    _mstr="$_mstr match ip dport $_bwdport 0xffff"
		fi
		if [ "$_bwprot" = "tcp" ]; then
		    _mstr="$_mstr match ip protocol 0x06 0xff"
		else  
		    _mstr="$_mstr match ip protocol 0x11 0xff"				    
		fi
		if [ "$_bwdscp" != "" ]; then
		    _tos=$(( $_bwdscp << 2 )) 
		    _mstr="$_mstr match ip tos $_tos 0xfc"
		fi
		if [ "$_bwprio" = "low" ]; then
	 	    _queuenum=4
		elif [ "$_bwprio" = "medium" ]; then
		    _queuenum=3	
		elif [ "$_bwprio" = "high" ]; then		    
		    _queuenum=2	
		else
		    _queuenum=1		
		fi
		echo "debug: $_if $_mstr $_flowid $_queuenum"
		echo "debug: $TC_BIN class add dev $_if parent 1:1 classid 1:1$_flowid htb rate $_bwmin$_unit ceil $_bwmax$_unit prio $_queuenum"
		echo "debug: $TC_BIN filter add dev $_if protocol ip parent 1:0 prio 2 u32 $_mstr flowid 1:1$_flowid"
		$TC_BIN class add dev $_if parent 1:1 classid 1:1$_flowid htb rate $_bwmin$_unit ceil $_bwmax$_unit prio $_queuenum
		$TC_BIN filter add dev $_if protocol ip parent 1:0 prio 2 u32 $_mstr flowid 1:1$_flowid
	fi
	let _flowid=$_flowid+1
   done 
   $TC_BIN class add dev $WANIF parent 1:1 classid 1:99 htb rate 100kbit ceil $qos_bw_upbw$_unit prio 4
   $TC_BIN class add dev $LANIF parent 1:1 classid 1:99 htb rate 100kbit ceil $qos_bw_downbw$_unit prio 4 

   return $err
}

qos_bm_mac_start() {
    local err; err=0
    local line _en _macmac _macprio _maccomment i

    # Enable port priority
    for i in 0x1 0x3 0x5 0x7 0x8 0x9; do
        ioctl eth1 3 73 $i 7 1
    done

    # WRR Q1 weight
    ioctl eth1 3 73 0x25 15 $((($qos_bw_medium_queue_weight>>3)&(0x1)))                                                      
    ioctl eth1 3 73 0x25 14 $((($qos_bw_medium_queue_weight>>2)&(0x1)))                                                       
    ioctl eth1 3 73 0x25 13 $((($qos_bw_medium_queue_weight>>1)&(0x1)))                                                       
    ioctl eth1 3 73 0x25 12 $((($qos_bw_medium_queue_weight>>0)&(0x1)))                                                       
                                                                                    
    # WRR Q2 weight 
    ioctl eth1 3 73 0x26 15 $((($qos_bw_high_queue_weight>>3)&(0x1)))                                                       
    ioctl eth1 3 73 0x26 14 $((($qos_bw_high_queue_weight>>2)&(0x1)))                                                       
    ioctl eth1 3 73 0x26 13 $((($qos_bw_high_queue_weight>>1)&(0x1)))                                                       
    ioctl eth1 3 73 0x26 12 $((($qos_bw_high_queue_weight>>0)&(0x1)))                                                       
                                                                                    
    # WRR Q3 weight                                                   
    ioctl eth1 3 73 0x27 15 $((($qos_bw_highest_queue_weight>>3)&(0x1)))
    ioctl eth1 3 73 0x27 14 $((($qos_bw_highest_queue_weight>>2)&(0x1)))
    ioctl eth1 3 73 0x27 13 $((($qos_bw_highest_queue_weight>>1)&(0x1)))
    ioctl eth1 3 73 0x27 12 $((($qos_bw_highest_queue_weight>>0)&(0x1)))
    
    # Set CPU port to highest queue
    ioctl eth1 3 73 0x9 9 1
    ioctl eth1 3 73 0x9 8 1
    
    load_module fv_qos_srcmac
    
    for line in \
		"$qos_mac1"  "$qos_mac2"  "$qos_mac3"  "$qos_mac4"  "$qos_mac5"  \
		"$qos_mac6"  "$qos_mac7"  "$qos_mac8"  "$qos_mac9"  "$qos_mac10" \
		"$qos_mac11" "$qos_mac12" "$qos_mac13" "$qos_mac14" "$qos_mac15" \
		"$qos_mac16" "$qos_mac17" "$qos_mac18" "$qos_mac19" "$qos_mac20" \
		"$qos_mac21" "$qos_mac22" "$qos_mac23" "$qos_mac24" "$qos_mac25" \
		"$qos_mac26" "$qos_mac27" "$qos_mac28" "$qos_mac29" "$qos_mac30" \
		"$qos_mac31" "$qos_mac32" ; do
		[ -z "$line" ] && break
		eval $line
	if [ "$_en" = "1" ]; then
		echo "debug: $_en $_macmac $_macprio $_maccomment"
		#killall mii-port-priority-mac 2> /dev/null
		#/sbin/mii-port-priority-mac &
		#break
		echo "$_macmac $_macprio" > /proc/fv_qos_srcmac_priority
	fi
   done 	

   return $err		
}


qos_bm_stopt() {
    local i

    /usr/sbin/tc qdisc del dev $WANIF root handle 1: htb default 99 2> /dev/null
    /usr/sbin/tc qdisc del dev $LANIF root handle 1: htb default 99 2> /dev/null
 
    # For DSCP	
    qos_bw_hw_enable=1		
    if [ "$qos_bw_hw_enable" = "1" ]; then                
        # Enable Vlan Priority  
		# Enable Vlan Priority  
        for i in 9 10 11 12 13 14; do
	    ioctl eth1 3 73 0x1e $i 1
        done
        
        # Dispatch All DSCP Packet to Queue-0
        for i in 0x6c 0x6d 0x6e 0x6f 0x70 0x71 0x72 0x73; do
            ioctl eth1 3 78 $i 0
        done
        
        # Queue Weight Setting
        # WRR Q[1|2|3] weight - 1
        for i in 0x25 0x26 0x27; do
            ioctl eth1 3 73 $i 15 0
	    ioctl eth1 3 73 $i 14 0
	    ioctl eth1 3 73 $i 13 0
	    ioctl eth1 3 73 $i 12 1
        done
    fi
        
    # For Source MAC        
    # Disable Port Priority
    for i in 0x1 0x3 0x5 0x7 0x8 0x9; do
        ioctl eth1 3 73 $i 7 0
    done
    
    #killall mii-port-priority-mac 2> /dev/null
    rmmod fv_qos_srcmac 2> /dev/null    
}

qos_ip175d_bw_protocol_start ()
{
	local err; err=0
    	local line _en _dir _protocol _srcport _destport _phyport _queue _comment    	
    	
    	for line in \
		"$qos_ip175d_bw_protocol1"  "$qos_ip175d_bw_protocol2"  "$qos_ip175d_bw_protocol3"  "$qos_ip175d_bw_protocol4"  "$qos_ip175d_bw_protocol5"  \
		"$qos_ip175d_bw_protocol6"  "$qos_ip175d_bw_protocol7"  "$qos_ip175d_bw_protocol8"  "$qos_ip175d_bw_protocol9"  "$qos_ip175d_bw_protocol10" \
		"$qos_ip175d_bw_protocol11" "$qos_ip175d_bw_protocol12" "$qos_ip175d_bw_protocol13" "$qos_ip175d_bw_protocol14" "$qos_ip175d_bw_protocol15" \
		"$qos_ip175d_bw_protocol16" "$qos_ip175d_bw_protocol17" "$qos_ip175d_bw_protocol18" "$qos_ip175d_bw_protocol19" "$qos_ip175d_bw_protocol20" \
		"$qos_ip175d_bw_protocol21" "$qos_ip175d_bw_protocol22" "$qos_ip175d_bw_protocol23" "$qos_ip175d_bw_protocol24" "$qos_ip175d_bw_protocol25" \
		"$qos_ip175d_bw_protocol26" "$qos_ip175d_bw_protocol27" "$qos_ip175d_bw_protocol28" "$qos_ip175d_bw_protocol29" "$qos_ip175d_bw_protocol30" \
		"$qos_ip175d_bw_protocol31" "$qos_ip175d_bw_protocol32" ; do		
		[ -z "$line" ] && break
		eval $line
		if [ "$_en" = "1" ]; then
			#echo "debug: $_en $_dir $_protocol $_srcport $_destport $_phyport $_queue $_comment" >> /tmp/honda.log			
			# Control Kernel QoS mechanism via proc filesystem
			echo lan_port-udp_port-queue add $_phyport $_destport $_queue > /proc/sys/net/core/qos
			
			$IP175D_CONFIG eth1 set qos_userdefinepriority_switch 1 
			$IP175D_CONFIG eth1 set qos_classifier_switch 1 
			$IP175D_CONFIG eth1 set qos_classifier_contents_clear 
			$IP175D_CONFIG eth1 set qos_filterentrynum1_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum2_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum3_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum4_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum5_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum6_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum7_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum8_switch 1
			$IP175D_CONFIG eth1 set qos_filterentry_control forward
			$IP175D_CONFIG eth1 set qos_queue $_queue
			$IP175D_CONFIG eth1 set qos_dstport_switch 1
			$IP175D_CONFIG eth1 set qos_dstport_type $_protocol
			$IP175D_CONFIG eth1 set qos_udpdstport $_destport
			$IP175D_CONFIG eth1 set qos_phyport_switch 1
			$IP175D_CONFIG eth1 set qos_phyport $_phyport
			$IP175D_CONFIG eth1 set qos_filterentry_num $_entrynum
			$IP175D_CONFIG eth1 set qos_filterentry_write
			$IP175D_CONFIG eth1 set qos_filterentry_execute
			$IP175D_CONFIG eth1 set qos_flowcontrol_switch 1
			$IP175D_CONFIG eth1 set qos_port5_scheduletype 4
		fi
		let _entrynum=$_entrynum+1
	done
	return $err
}

qos_ip175d_bw_protocol_stop ()
{
	local err; err=0
	$IP175D_CONFIG eth1 set qos_filterentrynum1_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum2_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum3_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum4_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum5_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum6_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum7_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum8_switch 0
	return $err
}

qos_ip175d_bw_dscp_start ()
{
	local err; err=0
    	local line _en _dir _dscp _queue _comment _entrynum    	
    	
    	for line in \
		"$qos_ip175d_bw_dscp1"  "$qos_ip175d_bw_dscp2"  "$qos_ip175d_bw_dscp3"  "$qos_ip175d_bw_dscp4"  "$qos_ip175d_bw_dscp5"  \
		"$qos_ip175d_bw_dscp6"  "$qos_ip175d_bw_dscp7"  "$qos_ip175d_bw_dscp8"  "$qos_ip175d_bw_dscp9"  "$qos_ip175d_bw_dscp10" \
		"$qos_ip175d_bw_dscp11" "$qos_ip175d_bw_dscp12" "$qos_ip175d_bw_dscp13" "$qos_ip175d_bw_dscp14" "$qos_ip175d_bw_dscp15" \
		"$qos_ip175d_bw_dscp16" "$qos_ip175d_bw_dscp17" "$qos_ip175d_bw_dscp18" "$qos_ip175d_bw_dscp19" "$qos_ip175d_bw_dscp20" \
		"$qos_ip175d_bw_dscp21" "$qos_ip175d_bw_dscp22" "$qos_ip175d_bw_dscp23" "$qos_ip175d_bw_dscp24" "$qos_ip175d_bw_dscp25" \
		"$qos_ip175d_bw_dscp26" "$qos_ip175d_bw_dscp27" "$qos_ip175d_bw_dscp28" "$qos_ip175d_bw_dscp29" "$qos_ip175d_bw_dscp30" \
		"$qos_ip175d_bw_dscp31" "$qos_ip175d_bw_dscp32" ; do		
		[ -z "$line" ] && break
		eval $line
		if [ "$_en" = "1" ]; then
			echo "debug: _en _dir _dscp _queue _comment _entrynum" >> /tmp/honda.log
			# Control Kernel QoS mechanism via proc filesystem
			echo dscp-queue add $_dscp $_queue  > /proc/sys/net/core/qos

			$IP175D_CONFIG eth1 set qos_userdefinepriority_switch 1 
			$IP175D_CONFIG eth1 set qos_classifier_switch 1 
			$IP175D_CONFIG eth1 set qos_classifier_contents_clear 
			$IP175D_CONFIG eth1 set qos_filterentrynum1_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum2_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum3_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum4_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum5_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum6_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum7_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum8_switch 1
			$IP175D_CONFIG eth1 set qos_filterentry_control forward
			$IP175D_CONFIG eth1 set qos_queue $_queue
			$IP175D_CONFIG eth1 set qos_behavior_aggregate_switch 1
			$IP175D_CONFIG eth1 set qos_behavior_aggregate_type 1
			$IP175D_CONFIG eth1 set qos_behavior_aggregate_value $_dscp
			$IP175D_CONFIG eth1 set qos_filterentry_num $_entrynum
			$IP175D_CONFIG eth1 set qos_filterentry_write
			$IP175D_CONFIG eth1 set qos_filterentry_execute
			$IP175D_CONFIG eth1 set qos_flowcontrol_switch 1
			$IP175D_CONFIG eth1 set qos_port5_scheduletype 4
		fi
		let _entrynum=$_entrynum+1
	done
	return $err
}

qos_ip175d_bw_dscp_stop ()
{
	local err; err=0
	$IP175D_CONFIG eth1 set qos_filterentrynum1_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum2_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum3_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum4_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum5_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum6_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum7_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum8_switch 0
	return $err
}

qos_ip175d_bw_classifier_start ()
{
    local err; err=0
    local line _en _dir _protocol _srcport _destport _phyport _dscp _queue _comment

    for line in \
		"$qos_ip175d_bw_classifier1"  "$qos_ip175d_bw_classifier2"  "$qos_ip175d_bw_classifier3"  "$qos_ip175d_bw_classifier4"  "$qos_ip175d_bw_classifier5"  \
		"$qos_ip175d_bw_classifier6"  "$qos_ip175d_bw_classifier7"  "$qos_ip175d_bw_classifier8"  "$qos_ip175d_bw_classifier9"  "$qos_ip175d_bw_classifier10" \
		"$qos_ip175d_bw_classifier11" "$qos_ip175d_bw_classifier12" "$qos_ip175d_bw_classifier13" "$qos_ip175d_bw_classifier14" "$qos_ip175d_bw_classifier15" \
		"$qos_ip175d_bw_classifier16" "$qos_ip175d_bw_classifier17" "$qos_ip175d_bw_classifier18" "$qos_ip175d_bw_classifier19" "$qos_ip175d_bw_classifier20" \
		"$qos_ip175d_bw_classifier21" "$qos_ip175d_bw_classifier22" "$qos_ip175d_bw_classifier23" "$qos_ip175d_bw_classifier24" "$qos_ip175d_bw_classifier25" \
		"$qos_ip175d_bw_classifier26" "$qos_ip175d_bw_classifier27" "$qos_ip175d_bw_classifier28" "$qos_ip175d_bw_classifier29" "$qos_ip175d_bw_classifier30" \
		"$qos_ip175d_bw_classifier31" "$qos_ip175d_bw_classifier32" ; do
		[ -z "$line" ] && break
		eval $line
		if [ "$_en" = "1" ]; then
			#echo "debug: $_en $_dir $_protocol $_srcport $_destport $_phyport $_dscp $_queue $_comment" >> /tmp/honda.log
			# Control Kernel QoS mechanism via proc filesystem
			if [ "$_phyport" = "" ]; then
				echo lan_port-udp_port-tos-queue add 15 $_destport $_dscp $_queue > /proc/sys/net/core/qos
			else
				echo lan_port-udp_port-tos-queue add $_phyport $_destport $_dscp $_queue > /proc/sys/net/core/qos
			fi

			$IP175D_CONFIG eth1 set qos_userdefinepriority_switch 1
			$IP175D_CONFIG eth1 set qos_classifier_switch 1
			$IP175D_CONFIG eth1 set qos_classifier_contents_clear
			$IP175D_CONFIG eth1 set qos_filterentrynum1_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum2_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum3_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum4_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum5_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum6_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum7_switch 1
			$IP175D_CONFIG eth1 set qos_filterentrynum8_switch 1
			$IP175D_CONFIG eth1 set qos_filterentry_control forward
			$IP175D_CONFIG eth1 set qos_queue $_queue
			$IP175D_CONFIG eth1 set qos_dstport_switch 1
			$IP175D_CONFIG eth1 set qos_dstport_type $_protocol
			$IP175D_CONFIG eth1 set qos_udpdstport $_destport
			
			if [ "$_phyport" != "" ]; then 
				$IP175D_CONFIG eth1 set qos_phyport_switch 1
				$IP175D_CONFIG eth1 set qos_phyport $_phyport
			fi

			$IP175D_CONFIG eth1 set qos_behavior_aggregate_switch 1
			$IP175D_CONFIG eth1 set qos_behavior_aggregate_type 1
			$IP175D_CONFIG eth1 set qos_behavior_aggregate_value $_dscp
			$IP175D_CONFIG eth1 set qos_filterentry_num $_entrynum
			$IP175D_CONFIG eth1 set qos_filterentry_write
			$IP175D_CONFIG eth1 set qos_filterentry_execute
			$IP175D_CONFIG eth1 set qos_flowcontrol_switch 1
			$IP175D_CONFIG eth1 set qos_port5_scheduletype 4
		fi
		let _entrynum=$_entrynum+1
	done
	return $err
}

qos_ip175d_bw_classifier_stop ()
{
	local err; err=0
	$IP175D_CONFIG eth1 set qos_filterentrynum1_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum2_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum3_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum4_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum5_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum6_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum7_switch 0
	$IP175D_CONFIG eth1 set qos_filterentrynum8_switch 0
	return $err
}

start() {
	if [ "$qos_vlan_enable" = "1" ]; then
		load_module vtag
		echo wan_interface $WANIF > /proc/vtag
		echo vtag_lan2wan_nonvoice $((($qos_data_vlan_priority << 13)|$qos_data_vlan_id))  > /proc/vtag
		echo vtag_local2wan_nonvoice $((($qos_data_vlan_priority << 13)|$qos_data_vlan_id)) > /proc/vtag
		echo vtag_lan2wan_voice $((($qos_voice_vlan_priority << 13)|$qos_voice_vlan_id)) > /proc/vtag
		echo vtag_local2wan_voice $((($qos_voice_vlan_priority << 13)|$qos_voice_vlan_id)) > /proc/vtag
		echo mode_lan2wan 1 > /proc/vtag
		echo mode_local2wan 1 > /proc/vtag
		echo duparp_enable 0 > /proc/vtag
		echo dupdhcp_enable 0 > /proc/vtag
		echo dupicmp_enable 0 > /proc/vtag	
	fi
	
	if [ "$qos_bw_enable" = "1" ]; then
		qos_bm_stopt
		if [ "$qos_bw_assignment" = "0" ]; then
	 	    qos_bm_dscp_start
		elif [ "$qos_bw_assignment" = "1" ]; then
		    qos_bm_mac_start		
		fi
	fi
	
	if [ "$qos_ip175d_bw_enable" = "1" ]; then
		#qos_ip175d_bw_protocol_stop
		#qos_ip175d_bw_dscp_stop
		qos_ip175d_bw_classifier_stop
		
		#qos_ip175d_bw_protocol_start
		#qos_ip175d_bw_dscp_start
		qos_ip175d_bw_classifier_start

		# Control Kernel QoS mechanism via proc filesystem
		echo interface_portid set $dev_wlan_interface 5 > /proc/sys/net/core/qos_if_portid
		echo if_fwd_prio_dynamic add ${dev_lan_interface}.0 > /proc/sys/net/core/qos_if
		if [ "$vlan_br_port1_enable" = "1" -a "$vlan_br_port1_pvid" != "0" ]; then
			echo if_fwd_prio_dynamic add ${dev_lan_interface}.${vlan_br_port1_pvid} > /proc/sys/net/core/qos_if
		fi
		if [ "$vlan_br_port2_enable" = "1" -a "$vlan_br_port2_pvid" != "0" ]; then
			echo if_fwd_prio_dynamic add ${dev_lan_interface}.${vlan_br_port2_pvid} > /proc/sys/net/core/qos_if
		fi
		if [ "$vlan_br_port3_enable" = "1" -a "$vlan_br_port3_pvid" != "0" ]; then
			echo if_fwd_prio_dynamic add ${dev_lan_interface}.${vlan_br_port3_pvid} > /proc/sys/net/core/qos_if
		fi
		if [ "$vlan_br_port4_enable" = "1" -a "$vlan_br_port4_pvid" != "0" ]; then
			echo if_fwd_prio_dynamic add ${dev_lan_interface}.${vlan_br_port4_pvid} > /proc/sys/net/core/qos_if
		fi

		# Enable Kernel QoS mechanism via proc filesystem
		echo forward_priority_queue set 1 > /proc/sys/net/core/qos
	else
		# Disable Kernel QoS mechanism via proc filesystem
		echo forward_priority_queue set 0 > /proc/sys/net/core/qos
	fi
	
	return 0
}

stop () {
	local err; err=0
	
	rmmod vtag		
	
	# Disable Kernel QoS mechanism and clean all QoS rules via proc filesystem
	echo 1 > /proc/sys/net/core/qos_clean
 					
	return $err
}

usage () {
	echo "$0 [start|stop]"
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
