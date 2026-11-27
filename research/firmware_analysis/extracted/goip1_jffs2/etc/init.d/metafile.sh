#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

METAFILE_DEFAULT=/opt/webctrl/meta/metafile.dat.default
METAFILE_FLASH=/flash/webctrl/meta/metafile.dat
METAFILE_TMP=/var/run/metafile.dat
METAFILE_FLASH_MD5=/flash/webctrl/meta/metafile.dat.md5

if [ ! -z "$METAFILE" ]; then
	METAFILE_TMP=$METAFILE
fi

# support routines ##############################################

generate_md5sum_to_flash () {
	md5_file=`md5sum $METAFILE_FLASH|cut -d' ' -f1`
	echo "meta_md5sum=$md5_file" > $METAFILE_FLASH_MD5
	sync
}

load_tmp_from_flash () {
	cp $METAFILE_FLASH $METAFILE_TMP
}

save_tmp_to_flash () {
	cp $METAFILE_TMP $METAFILE_FLASH
	[ "$feature_checksum_meta_md5_enable" = "1" ] && generate_md5sum_to_flash
	sync
}
reset_to_default () {
	if [ "$feature_checksum_meta_md5_enable" = "1" ]; then
		cp -f /opt/webctrl/meta/metafile.dat.default.md5 /flash/webctrl/meta/metafile.dat.md5
	fi
	cp $METAFILE_DEFAULT $METAFILE_FLASH
	sync
	[ ! -z "$METAFILE_TMP" -a "$METAFILE_TMP" != "$METAFILE_FLASH" ] && cp $METAFILE_DEFAULT $METAFILE_TMP
}
restore_from_upload () {
	local upload_file; upload_file=$1; shift 1
	if [ -f $upload_file ]; then
		cp $upload_file $METAFILE_FLASH
		## ToDo need add flag like RC4
		if [ "$feature_checksum_meta_md5_enable" = "1" ]; then
			generate_md5sum_to_flasa
		fi
		sync
		[ ! -z "$METAFILE_TMP" -a "$METAFILE_TMP" != "$METAFILE_FLASH" ] && cp $upload_file $METAFILE_TMP
	fi
}

usage () {
        echo "$0 [load|save|reset|restore|generate_md5]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		load)		load_tmp_from_flash;;
		save)		save_tmp_to_flash;;
		reset)		reset_to_default;;
		restore)	restore_from_upload $2;;
		generate_md5)	generate_md5sum_to_flash;;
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
