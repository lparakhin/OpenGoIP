/* FUNCTION send_sms_recv @ 080586ee */

void send_sms_recv(undefined4 *param_1,char *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int local_64;
  uint local_60;
  int local_5c;
  byte local_58 [64];
  char *local_18;
  int local_14;
  
  pbVar2 = local_58;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2 = pbVar2 + 4;
  }
  sscanf(param_2,"%s %d",(char *)local_58,&local_5c);
  dlog("send_sms_recv","send_sms.c",0x75,"line_id:%d, cmd:%s, %d, line_status:%d, send_id:%d",
       *param_1,local_58,local_5c,param_1[1],param_1[4]);
  if (param_1[4] == local_5c) {
    iVar1 = param_1[1];
    if (iVar1 == 2) {
      iVar1 = 5;
      bVar6 = true;
      bVar4 = false;
      pbVar2 = local_58;
      pbVar3 = &DAT_0805d83f;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pbVar2 < *pbVar3;
        bVar6 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar6);
      if ((!bVar4 && !bVar6) == bVar4) {
        param_1[8] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
    }
    else if (iVar1 == 4) {
      sscanf(param_2,"%*s %*s %d",(int *)&local_60);
      bVar6 = *(uint *)param_1[5] < local_60;
      if (*(uint *)param_1[5] == local_60) {
        iVar1 = 3;
        bVar4 = true;
        pbVar2 = local_58;
        pbVar3 = &DAT_0805d85e;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar6 = *pbVar2 < *pbVar3;
          bVar4 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar4);
        bVar5 = false;
        bVar6 = (!bVar6 && !bVar4) == bVar6;
        if (bVar6) {
          local_64 = 0;
          sscanf(param_2,"%*s %*s %d %d",(int *)&local_60,&local_64);
          tel_list_delete(param_1[5],0,local_64);
          send_sms_start_by_line(param_1,1);
        }
        else {
          iVar1 = 5;
          pbVar2 = local_58;
          pbVar3 = &DAT_0805d86f;
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar5 = *pbVar2 < *pbVar3;
            bVar6 = *pbVar2 == *pbVar3;
            pbVar2 = pbVar2 + 1;
            pbVar3 = pbVar3 + 1;
          } while (bVar6);
          bVar4 = false;
          bVar6 = (!bVar5 && !bVar6) == bVar5;
          if (bVar6) {
            param_1[8] = 3;
          }
          else {
            iVar1 = 6;
            pbVar2 = local_58;
            pbVar3 = (byte *)"ERROR";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar4 = *pbVar2 < *pbVar3;
              bVar6 = *pbVar2 == *pbVar3;
              pbVar2 = pbVar2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar6);
            if ((!bVar4 && !bVar6) == bVar4) {
              local_14 = 500;
              for (local_18 = param_2; (*local_18 != ':' && (*local_18 != '\0'));
                  local_18 = local_18 + 1) {
              }
              if (*local_18 == ':') {
                local_18 = local_18 + 1;
                local_14 = atoi(local_18);
              }
              send_sms_error(param_1,local_14);
            }
          }
        }
      }
    }
    else if (iVar1 == 1) {
      iVar1 = 5;
      bVar6 = true;
      bVar4 = false;
      pbVar2 = local_58;
      pbVar3 = &DAT_0805d83f;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pbVar2 < *pbVar3;
        bVar6 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar6);
      bVar5 = false;
      bVar6 = (!bVar4 && !bVar6) == bVar4;
      if (bVar6) {
        param_1[8] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
      else {
        iVar1 = 9;
        pbVar2 = local_58;
        pbVar3 = (byte *)"PASSWORD";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar5 = *pbVar2 < *pbVar3;
          bVar6 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar6);
        if ((!bVar5 && !bVar6) == bVar5) {
          param_1[8] = 3;
          param_1[1] = 2;
          send_sms_do_last_send(param_1);
        }
      }
    }
  }
  return;
}



