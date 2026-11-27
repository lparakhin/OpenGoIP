#!/bin/ash
while true
do
if [ `cat /proc/button/gpio` != "1" ]; then
        echo "push button"
	/etc/init.d/reset_to_default.sh reboot
fi
        sleep 3
done
