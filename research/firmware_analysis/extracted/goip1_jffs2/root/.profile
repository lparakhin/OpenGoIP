#!/bin/sh
PATH=$PATH:/usr/local/bin:/usr/local/sbin:/flash:/flash/root
alias cls='echo "[m[2J"'
alias clear='echo "[m[2J"'
alias nfs=". /usr/sbin/nfs.sh"
alias reboot="cd /;sync; reboot"
alias md=mkdir
alias cd..="cd .."
alias cp="cp -i"
alias mv="mv -i"
alias dir="ls -l"
alias rm="rm -i"
alias alsa=". /usr/sbin/alsa.sh"
export ALSA_CONFIG_PATH=/etc/alsa/alsa.conf 
#. ./dev.sh
