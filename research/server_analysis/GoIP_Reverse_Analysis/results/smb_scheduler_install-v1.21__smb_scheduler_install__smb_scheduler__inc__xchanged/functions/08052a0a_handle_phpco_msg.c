/* FUNCTION handle_phpco_msg @ 08052a0a */

void handle_phpco_msg(xchanged *xchanged,uchar *buf,int len)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int local_14;
  
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
  for (local_14 = 0; local_14 < len; local_14 = local_14 + 1) {
    dlog(0,"handle_phpco_msg","phpco.c",0x21,&DAT_0805ef48,(int)(char)buf[local_14]);
  }
  if (*(int *)buf == 0x56781234) {
    bVar6 = (uchar *)0xfffffffb < buf;
    pbVar3 = buf + 4;
    bVar8 = pbVar3 == (byte *)0x0;
    iVar1 = 6;
    pbVar2 = pbVar3;
    pbVar4 = (byte *)"reboot";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pbVar2 < *pbVar4;
      bVar8 = *pbVar2 == *pbVar4;
      pbVar2 = pbVar2 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar8);
    bVar7 = false;
    if ((!bVar6 && !bVar8) == bVar6) {
      sendto_php(xchanged,"try to reboot",0xd);
      dlog(0,"handle_phpco_msg","phpco.c",0x29,"try to reboot");
      close(xchanged->sock);
      close(xchanged->phpsock);
      sleep(1);
      system("/usr/local/smb_scheduler/run_scheduler");
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    iVar1 = 0xb;
    bVar6 = false;
    pbVar2 = (byte *)"auto_update";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar7 = *pbVar3 < *pbVar2;
      bVar6 = *pbVar3 == *pbVar2;
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar6);
    if ((!bVar7 && !bVar6) == bVar7) {
      human_check();
    }
    else if (xchanged->init_step == 0) {
      sendto_php(xchanged,"xchanged is not init",0x14);
    }
    else {
      pcVar5 = xchanged->sendbuf;
      for (iVar1 = len; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar5 = *buf;
        buf = buf + 1;
        pcVar5 = pcVar5 + 1;
      }
      xchanged->sendlen = len;
      xchanged->phpflag = 1;
      sendto_cli(xchanged);
    }
  }
  return;
}



