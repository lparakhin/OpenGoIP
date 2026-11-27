#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

WANIF=`ifname_get_wanif`

TONE_CONF_FILE=/flash/voip/fv_voip_tones_custom.cfg
TONE_CONF_TEMPLATE_FILE=/flash/voip/fv_voip_tones.template.cfg

# routines ##########################################################

## if exist ontime==64000 then tonecycle=0;else tonecycle=32767
parse_dial_tone() {
	local err; err=0
	local line
	DIAL_TONE_CYCLE=32767;
	DIAL_COMPONENT=0;
	for line in "$voice_dial_tone1"  "$voice_dial_tone2"  "$voice_dial_tone3" ; do
		[ -z "$line" ] && break
		eval $line

		if [ "$_dial_on" = 64000 ]; then
			DIAL_TONE_CYCLE=0;
		fi

		if [ "$DIAL_COMPONENT" = 0 ]; then
			DIAL_ON=$_dial_on
			DIAL_OFF=$_dial_off
			DIAL_FREQ1=$_dial_freq1
			DIAL_FREQ2=$_dial_freq2
			DIAL_FREQ1DB=$_dial_freq1db
			DIAL_FREQ2DB=$_dial_freq2db
			DIAL_REPEAT=$_dial_repeat
			DIAL_MODTYPE=0
			DIAL_FREQ1PHASE=0
			DIAL_FREQ2PHASE=0
			DIAL_DIV_FREQ1=0
			DIAL_DIV_FREQ2=0
		
		else
			DIAL_ON="$DIAL_ON $_dial_on"
			DIAL_OFF="$DIAL_OFF $_dial_off"
			DIAL_FREQ1="$DIAL_FREQ1 $_dial_freq1"
			DIAL_FREQ2="$DIAL_FREQ2 $_dial_freq2"
			DIAL_FREQ1DB="$DIAL_FREQ1DB $_dial_freq1db"
			DIAL_FREQ2DB="$DIAL_FREQ2DB $_dial_freq2db"
			DIAL_REPEAT="$DIAL_REPEAT $_dial_repeat"
			DIAL_MODTYPE="$DIAL_MODTYPE 0"
			DIAL_FREQ1PHASE="$DIAL_FREQ1PHASE 0"
			DIAL_FREQ2PHASE="$DIAL_FREQ2PHASE 0"
			DIAL_DIV_FREQ1="$DIAL_DIV_FREQ1 0"
			DIAL_DIV_FREQ2="$DIAL_DIV_FREQ2 0"
		fi
		DIAL_COMPONENT=$(( $DIAL_COMPONENT + 1 ))
	done
		
	return $err
}

parse_busy_tone() {
	local err; err=0
	local line
	BUSY_TONE_CYCLE=32767;
	BUSY_COMPONENT=0;

	for line in "$voice_busy_tone1"  "$voice_busy_tone2"  "$voice_busy_tone3" ; do
		[ -z "$line" ] && break
		eval $line

		if [ "$_busy_on" = 64000 ]; then
			BUSY_TONE_CYCLE=0;
		fi

		if [ "$BUSY_COMPONENT" = 0 ]; then
			BUSY_ON=$_busy_on
			BUSY_OFF=$_busy_off
			BUSY_FREQ1=$_busy_freq1
			BUSY_FREQ2=$_busy_freq2
			BUSY_FREQ1DB=$_busy_freq1db
			BUSY_FREQ2DB=$_busy_freq2db
			BUSY_REPEAT=$_busy_repeat
			BUSY_MODTYPE=0
			BUSY_FREQ1PHASE=0
			BUSY_FREQ2PHASE=0
			BUSY_DIV_FREQ1=0
			BUSY_DIV_FREQ2=0
		else	
			BUSY_ON="$BUSY_ON $_busy_on"
			BUSY_OFF="$BUSY_OFF $_busy_off"
			BUSY_FREQ1="$BUSY_FREQ1 $_busy_freq1"
			BUSY_FREQ2="$BUSY_FREQ2 $_busy_freq2"
			BUSY_FREQ1DB="$BUSY_FREQ1DB $_busy_freq1db"
			BUSY_FREQ2DB="$BUSY_FREQ2DB $_busy_freq2db"
			BUSY_REPEAT="$BUSY_REPEAT $_busy_repeat"
			BUSY_MODTYPE="$DIAL_MODTYPE 0"
			BUSY_FREQ1PHASE="$DIAL_FREQ1PHASE 0"
			BUSY_FREQ2PHASE="$DIAL_FREQ2PHASE 0"
			BUSY_DIV_FREQ1="$DIAL_DIV_FREQ1 0"
			BUSY_DIV_FREQ2="$DIAL_DIV_FREQ2 0"
		fi

		BUSY_COMPONENT=$(( $BUSY_COMPONENT + 1 ))
	done
	return $err
}

parse_rbt_tone() {
	local err; err=0
	local line
	RBT_TONE_CYCLE=32767;
	RBT_COMPONENT=0;

	for line in "$voice_rbt_tone1"  "$voice_rbt_tone2"  "$voice_rbt_tone3" ; do
		[ -z "$line" ] && break
		eval $line

		if [ "$_rbt_on" = 64000 ]; then
			RBT_TONE_CYCLE=0;
		fi

		if [ "$RBT_COMPONENT" = 0 ]; then
			RBT_ON=$_rbt_on
			RBT_OFF=$_rbt_off
			RBT_FREQ1=$_rbt_freq1
			RBT_FREQ2=$_rbt_freq2
			RBT_FREQ1DB=$_rbt_freq1db
			RBT_FREQ2DB=$_rbt_freq2db
			RBT_REPEAT=$_rbt_repeat
			RBT_MODTYPE=0
			RBT_FREQ1PHASE=0
			RBT_FREQ2PHASE=0
			RBT_DIV_FREQ1=0
			RBT_DIV_FREQ2=0
		else
			RBT_ON="$RBT_ON $_rbt_on"
			RBT_OFF="$RBT_OFF $_rbt_off"
			RBT_FREQ1="$RBT_FREQ1 $_rbt_freq1"
			RBT_FREQ2="$RBT_FREQ2 $_rbt_freq2"
			RBT_FREQ1DB="$RBT_FREQ1DB $_rbt_freq1db"
			RBT_FREQ2DB="$RBT_FREQ2DB $_rbt_freq2db"
			RBT_REPEAT="$RBT_REPEAT $_rbt_repeat"
			RBT_MODTYPE="$DIAL_MODTYPE 0"
			RBT_FREQ1PHASE="$DIAL_FREQ1PHASE 0"
			RBT_FREQ2PHASE="$DIAL_FREQ2PHASE 0"
			RBT_DIV_FREQ1="$DIAL_DIV_FREQ1 0"
			RBT_DIV_FREQ2="$DIAL_DIV_FREQ2 0"
		fi

		RBT_COMPONENT=$(( $RBT_COMPONENT + 1 ))
	done
	return $err
}

parse_wait_tone() {
	local err; err=0
	local line
	WAIT_TONE_CYCLE=32767;
	WAIT_COMPONENT=0;

	for line in "$voice_wait_tone1"  "$voice_wait_tone2"  "$voice_wait_tone3" ; do
		[ -z "$line" ] && break
		eval $line

		if [ "$_wait_on" = 64000 ]; then
			WAIT_TONE_CYCLE=0;
		fi

		if [ "$WAIT_COMPONENT" = 0 ]; then
			WAIT_ON=$_wait_on
			WAIT_OFF=$_wait_off
			WAIT_FREQ1=$_wait_freq1
			WAIT_FREQ2=$_wait_freq2
			WAIT_FREQ1DB=$_wait_freq1db
			WAIT_FREQ2DB=$_wait_freq2db
			WAIT_REPEAT=$_wait_repeat
			WAIT_MODTYPE=0
			WAIT_FREQ1PHASE=0
			WAIT_FREQ2PHASE=0
			WAIT_DIV_FREQ1=0
			WAIT_DIV_FREQ2=0
		else
			WAIT_ON="$WAIT_ON $_wait_on"
			WAIT_OFF="$WAIT_OFF $_wait_off"
			WAIT_FREQ1="$WAIT_FREQ1 $_wait_freq1"
			WAIT_FREQ2="$WAIT_FREQ2 $_wait_freq2"
			WAIT_FREQ1DB="$WAIT_FREQ1DB $_wait_freq1db"
			WAIT_FREQ2DB="$WAIT_FREQ2DB $_wait_freq2db"
			WAIT_REPEAT="$WAIT_REPEAT $_wait_repeat"
			WAIT_MODTYPE="$DIAL_MODTYPE 0"
			WAIT_FREQ1PHASE="$DIAL_FREQ1PHASE 0"
			WAIT_FREQ2PHASE="$DIAL_FREQ2PHASE 0"
			WAIT_DIV_FREQ1="$DIAL_DIV_FREQ1 0"
			WAIT_DIV_FREQ2="$DIAL_DIV_FREQ2 0"
		fi

		WAIT_COMPONENT=$(( $WAIT_COMPONENT + 1 ))
	done
	return $err
}



create_conf () {
#echo $TONE_CONF_TEMPLATE_FILE > $TONE_CONF_FILE
parse_dial_tone
parse_busy_tone
parse_rbt_tone
parse_wait_tone
. $TONE_CONF_TEMPLATE_FILE > $TONE_CONF_FILE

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
		config)		create_conf;;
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

