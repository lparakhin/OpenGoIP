/* FUNCTION sendto_from_row @ 0804b270 */

void sendto_from_row(xchanged *xchanged,DB_ROW row)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  char local_85f;
  char local_85e;
  char local_85d;
  int local_30;
  int local_2c;
  char local_22;
  char local_21;
  char *local_14;
  int local_10;
  
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uint32_t id@[???]
                       Unresolved local var: uchar action@[???]
                       Unresolved local var: uchar imei_mode@[???]
                       Unresolved local var: uint16_t gid@[???]
                       Unresolved local var: uint16_t aid@[???]
                       Unresolved local var: int remain_time@[???]
                       Unresolved local var: int time_unit@[???]
                       Unresolved local var: int remain_sms@[???]
                       Unresolved local var: uchar type@[???] */
  iVar2 = atoi(*row);
  cVar1 = (char)iVar2;
  checkpoint(0,"sendto_from_row","bottom.c",0x49);
  if (cVar1 == '\x01') {
                    /* Unresolved local var: char no_ring_limit@[???]
                       Unresolved local var: char no_answer_limit@[???]
                       Unresolved local var: char short_call_limit@[???]
                       Unresolved local var: char short_time@[???] */
    iVar2 = atoi(row[1]);
    iVar3 = atoi(row[2]);
    iVar4 = atoi(row[4]);
    uVar5 = atoi(row[8]);
    local_22 = (char)uVar5;
    iVar6 = atoi(row[9]);
    iVar7 = atoi(row[10]);
    iVar8 = atoi(row[0xb]);
    iVar9 = atoi(row[0xc]);
    iVar10 = atoi(row[0xf]);
    dlog(0,"sendto_from_row","bottom.c",0x56,"imei mode:%d, %s",uVar5 & 0xff,row[8]);
    if (row[6] == (char *)0x0) {
      local_2c = -1;
    }
    else {
      local_2c = atoi(row[6]);
    }
    if (row[7] == (char *)0x0) {
      local_30 = 1;
    }
    else {
      local_30 = atoi(row[7]);
    }
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x01';
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    *(short *)(xchanged->sendbuf + 0xc) = (short)iVar3;
    *(short *)(xchanged->sendbuf + 0xe) = (short)iVar4;
    xchanged->sendbuf[0x10] = '\x01';
    if (local_22 == '\x04') {
      local_22 = '\x02';
    }
    xchanged->sendbuf[0x12] = local_22;
    if (row[5] == (char *)0x0) {
      builtin_strncpy(xchanged->sendbuf + 0x14,"0000",4);
      builtin_strncpy(xchanged->sendbuf + 0x18,"0000",4);
      builtin_strncpy(xchanged->sendbuf + 0x1c,"0000",4);
      xchanged->sendbuf[0x20] = '0';
      xchanged->sendbuf[0x21] = '0';
      xchanged->sendbuf[0x22] = '0';
      printf("imei:%015s \n",row[5]);
    }
    else {
      snprintf(xchanged->sendbuf + 0x14,0x10,"%015s",row[5]);
      printf("imei:%015s \n",row[5]);
    }
    *(int *)(xchanged->sendbuf + 0x24) = local_2c;
    *(int *)(xchanged->sendbuf + 0x28) = local_30;
    xchanged->sendbuf[0x2c] = (char)iVar6;
    xchanged->sendbuf[0x2d] = (char)iVar7;
    xchanged->sendbuf[0x2e] = (char)iVar8;
    xchanged->sendbuf[0x2f] = (char)iVar9;
    *(int *)(xchanged->sendbuf + 0x30) = iVar10;
    if (iVar10 != -1) {
      dlog(0,"sendto_from_row","bottom.c",0x77,"remain_sms:%d",iVar10);
    }
    uVar5 = 0xffffffff;
    pcVar13 = row[3];
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    xchanged->sendlen = ~uVar5 - 1;
    pcVar13 = row[3];
    pcVar15 = xchanged->sendbuf + 0x34;
    for (iVar3 = xchanged->sendlen; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar15 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar15 = pcVar15 + 1;
    }
    xchanged->sendlen = xchanged->sendlen + 0x34;
    if (local_22 == '\x03') {
      sendto_cli(xchanged);
      builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
      xchanged->sendbuf[4] = 'K';
      *(int *)(xchanged->sendbuf + 8) = iVar2;
      if (row[0xe] == (char *)0x0) {
        builtin_strncpy(xchanged->sendbuf + 9,"0000",4);
        builtin_strncpy(xchanged->sendbuf + 0xd,"0000",4);
        builtin_strncpy(xchanged->sendbuf + 0x11,"0000",4);
        xchanged->sendbuf[0x15] = '0';
        xchanged->sendbuf[0x16] = '0';
        xchanged->sendbuf[0x17] = '0';
        printf("imsi imei:%015s \n",row[0xe]);
      }
      else {
        snprintf(xchanged->sendbuf + 9,0x10,"%015s",row[0xe]);
        printf("imsi imei:%015s \n",row[0xe]);
      }
      uVar5 = 0xffffffff;
      pcVar13 = row[0xd];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      xchanged->sendlen = ~uVar5 - 1;
      pcVar13 = row[0xd];
      pcVar15 = xchanged->sendbuf + 0x1c;
      for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
      xchanged->sendlen = xchanged->sendlen + 0x1c;
    }
  }
  else if (cVar1 == '\x02') {
                    /* Unresolved local var: char no_ring_limit@[???]
                       Unresolved local var: char no_answer_limit@[???]
                       Unresolved local var: char short_call_limit@[???]
                       Unresolved local var: char short_time@[???] */
    iVar2 = atoi(row[1]);
    iVar3 = atoi(row[2]);
    iVar4 = atoi(row[4]);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x01';
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    *(short *)(xchanged->sendbuf + 0xc) = (short)iVar3;
    *(short *)(xchanged->sendbuf + 0xe) = (short)iVar4;
    xchanged->sendbuf[0x10] = '\x02';
    xchanged->sendbuf[0x12] = '\0';
    builtin_strncpy(xchanged->sendbuf + 0x14,"0000",4);
    builtin_strncpy(xchanged->sendbuf + 0x18,"0000",4);
    builtin_strncpy(xchanged->sendbuf + 0x1c,"0000",4);
    xchanged->sendbuf[0x20] = '0';
    xchanged->sendbuf[0x21] = '0';
    xchanged->sendbuf[0x22] = '0';
    xchanged->sendbuf[0x24] = -1;
    xchanged->sendbuf[0x25] = -1;
    xchanged->sendbuf[0x26] = -1;
    xchanged->sendbuf[0x27] = -1;
    xchanged->sendbuf[0x28] = '\0';
    xchanged->sendbuf[0x29] = '\0';
    xchanged->sendbuf[0x2a] = '\0';
    xchanged->sendbuf[0x2b] = '\0';
    xchanged->sendbuf[0x2c] = -1;
    xchanged->sendbuf[0x2d] = -1;
    xchanged->sendbuf[0x2e] = -1;
    xchanged->sendbuf[0x2f] = -1;
    xchanged->sendbuf[0x30] = -1;
    xchanged->sendbuf[0x31] = -1;
    xchanged->sendbuf[0x32] = -1;
    xchanged->sendbuf[0x33] = -1;
    uVar5 = 0xffffffff;
    pcVar13 = row[3];
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    xchanged->sendlen = ~uVar5 - 1;
    pcVar13 = row[3];
    pcVar15 = xchanged->sendbuf + 0x34;
    for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar15 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar15 = pcVar15 + 1;
    }
    xchanged->sendlen = xchanged->sendlen + 0x34;
  }
  else if ((cVar1 == '\x04') || (cVar1 == '\x05')) {
                    /* Unresolved local var: uchar dev_type@[???]
                       Unresolved local var: int month_remain_time@[???] */
    if (cVar1 == '\x04') {
      local_85f = '\x01';
    }
    else {
      local_85f = '\x02';
    }
    iVar2 = atoi(row[3]);
    iVar3 = atoi(row[2]);
    if (iVar3 == 0) {
      local_85e = '(';
    }
    else {
      local_85e = ')';
    }
    local_21 = local_85e;
    iVar3 = atoi(row[1]);
    dlog(0,"sendto_from_row","bottom.c",0xb2,"id:%d\n",iVar3);
    if (((cVar1 == '\x04') && (local_85e == '(')) && (iVar2 == 0)) {
      local_21 = ')';
    }
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = local_21;
    *(int *)(xchanged->sendbuf + 8) = iVar3;
    xchanged->sendbuf[0xc] = local_85f;
    xchanged->sendlen = 0xd;
  }
  else if (cVar1 == 'h') {
                    /* Unresolved local var: uchar dev_type@[???] */
    iVar2 = atoi(row[2]);
    if (iVar2 == 0) {
      local_85d = '(';
    }
    else {
      local_85d = ')';
    }
    iVar2 = atoi(row[1]);
    dlog(0,"sendto_from_row","bottom.c",0xbf,"SIM_LOGOUT_DISABLE id:%d\n",iVar2);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = local_85d;
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    xchanged->sendbuf[0xc] = '\x01';
    xchanged->sendlen = 0xd;
  }
  else if (cVar1 == '\x03') {
                    /* Unresolved local var: uint32_t work_t@[???]
                       Unresolved local var: uint32_t sleep_t@[???]
                       Unresolved local var: char sch_type@[???] */
    checkpoint(0,"sendto_from_row","bottom.c",0xc9);
    bVar16 = (DB_ROW)0xffffffef < row;
    bVar17 = row + 4 == (DB_ROW)0x0;
    iVar2 = 6;
    pbVar12 = (byte *)row[4];
    pbVar14 = (byte *)"cycle";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar16 = *pbVar12 < *pbVar14;
      bVar17 = *pbVar12 == *pbVar14;
      pbVar12 = pbVar12 + 1;
      pbVar14 = pbVar14 + 1;
    } while (bVar17);
    bVar16 = (!bVar16 && !bVar17) != bVar16;
    uVar5 = atoi(row[1]);
    iVar2 = atoi(row[2]);
    iVar3 = atoi(row[3]);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x03';
    *(short *)(xchanged->sendbuf + 8) = (short)uVar5;
    xchanged->sendbuf[10] = bVar16;
    *(int *)(xchanged->sendbuf + 0xc) = iVar2 * 0x3c;
    *(int *)(xchanged->sendbuf + 0x10) = iVar3;
    if (bVar16) {
      bVar17 = (DB_ROW)0xffffffef < row;
      bVar18 = row + 4 == (DB_ROW)0x0;
      iVar2 = 6;
      pbVar12 = (byte *)row[4];
      pbVar14 = (byte *)"daily";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar17 = *pbVar12 < *pbVar14;
        bVar18 = *pbVar12 == *pbVar14;
        pbVar12 = pbVar12 + 1;
        pbVar14 = pbVar14 + 1;
      } while (bVar18);
      if ((!bVar17 && !bVar18) == bVar17) {
                    /* Unresolved local var: char[2048] daily_buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int i@[???] */
        xchanged->sendlen = 0;
        for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
          iVar2 = xchanged->sendlen;
          xchanged->sendbuf[iVar2 + 0x14] = (char)local_10 + '0';
          xchanged->sendlen = iVar2 + 1;
          iVar2 = xchanged->sendlen;
          xchanged->sendbuf[iVar2 + 0x14] = ')';
          xchanged->sendlen = iVar2 + 1;
          for (local_14 = row[7]; *local_14 != '\0'; local_14 = local_14 + 1) {
            iVar2 = xchanged->sendlen;
            xchanged->sendbuf[iVar2 + 0x14] = *local_14;
            xchanged->sendlen = iVar2 + 1;
            if ((*local_14 == ';') && (local_14[1] != '\0')) {
              iVar2 = xchanged->sendlen;
              xchanged->sendbuf[iVar2 + 0x14] = (char)local_10 + '0';
              xchanged->sendlen = iVar2 + 1;
              iVar2 = xchanged->sendlen;
              xchanged->sendbuf[iVar2 + 0x14] = ')';
              xchanged->sendlen = iVar2 + 1;
            }
          }
        }
      }
      else {
        uVar11 = 0xffffffff;
        pcVar13 = row[5];
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar1 != '\0');
        xchanged->sendlen = ~uVar11 - 1;
        pcVar13 = row[5];
        pcVar15 = xchanged->sendbuf + 0x14;
        for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar15 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
    }
    else if (bVar16 == true) {
      uVar11 = 0xffffffff;
      pcVar13 = row[6];
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      xchanged->sendlen = ~uVar11 - 1;
      pcVar13 = row[6];
      pcVar15 = xchanged->sendbuf + 0x14;
      for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
    }
    dlog(0,"sendto_from_row","bottom.c",0xf9,"*****, gid=%d, sch_type=%d, sch:%s",uVar5 & 0xffff,
         bVar16,xchanged->sendbuf + 0x14);
    xchanged->sendlen = xchanged->sendlen + 0x14;
  }
  else if (cVar1 == '\x06') {
                    /* Unresolved local var: uint32_t mid@[???] */
    iVar2 = atoi(row[2]);
    iVar3 = atoi(row[1]);
    dlog(0,"sendto_from_row","bottom.c",0x100,"plan to bind, sid:%d, mid:%d",iVar3,iVar2);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '2';
    *(int *)(xchanged->sendbuf + 8) = iVar3;
    *(int *)(xchanged->sendbuf + 0xc) = iVar2;
    xchanged->sendlen = 0x10;
  }
  else if (cVar1 == '\a') {
    iVar2 = atoi(row[1]);
    checkpoint(0,"sendto_from_row","bottom.c",0x109);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = 'P';
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    if (row[2] == (char *)0x0) {
      xchanged->sendlen = 0xc;
    }
    else {
      uVar5 = 0xffffffff;
      pcVar13 = row[2];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      xchanged->sendlen = ~uVar5 - 1;
      printf("(%d) len=%d %s\n",iVar2,xchanged->sendlen,row[2]);
      pcVar13 = row[2];
      pcVar15 = xchanged->sendbuf + 0xc;
      for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
      xchanged->sendlen = xchanged->sendlen + 0xc;
    }
  }
  sendto_cli(xchanged);
  return;
}



