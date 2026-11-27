/* FUNCTION auto_recharge_init @ 080561b1 */

void auto_recharge_init(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  double dVar8;
  char *local_30;
  char *local_2c;
  void *local_28;
  
  local_28 = auto_recharge_head;
  uVar2 = db_query_store_result
                    (
                    "select prov_id,bal_sms_r,bal_ussd_r,bal_limit,recharge_ussd,send_sms,recharge_type,recharge_ussd1_goip,recharge_ok_r,recharge_ok_r2,bal_ussd_zero_match_char,bal_sms_zero_match_char,disable_if_low_bal,group_id,disable_callout_when_bal,ussd2,ussd2_ok_match,ussd22,ussd22_ok_match,send_mail2,disable_if_ussd2_undone,recharge_limit,send_email,send_sms2,recharge_sms_num,recharge_sms_msg,sms_report_goip,re_step2_enable,re_step2_cmd,re_step2_ok_r,auto_reset_remain_enable,recharge_con_type,fixed_time,remain_limit,remain_set,id from auto_ussd "
                    );
  while (local_28 != (void *)0x0) {
    pvVar1 = *(void **)((int)local_28 + 0x42c);
    free(local_28);
    local_28 = pvVar1;
  }
  auto_recharge_head = (int *)0x0;
LAB_08056b44:
  puVar5 = (undefined4 *)mysql_fetch_row(uVar2);
  if (puVar5 == (undefined4 *)0x0) {
    db_free_result(uVar2);
    return;
  }
  dlog("auto_recharge_init","auto_ussd.c",0x2cd,"1111111");
  if (((((puVar5[2] == 0) || (puVar5[3] == 0)) || (*(char *)puVar5[2] == '\0')) ||
      (*(char *)puVar5[3] == '\0')) &&
     (((puVar5[10] == 0 || (*(char *)puVar5[10] == '\0')) &&
      ((((puVar5[1] == 0 || ((*(char *)puVar5[1] == '\0' || (puVar5[3] == 0)))) ||
        (*(char *)puVar5[3] == '\0')) && ((puVar5[0xb] == 0 || (*(char *)puVar5[0xb] == '\0'))))))))
  goto LAB_080562e4;
  goto LAB_0805630c;
LAB_080562e4:
  if (puVar5[0x1f] != 0) {
    iVar3 = atoi((char *)puVar5[0x1f]);
    if (iVar3 != 0) {
LAB_0805630c:
      piVar4 = calloc(0x744,1);
      iVar3 = atoi((char *)puVar5[0x23]);
      piVar4[0x1cb] = iVar3;
      iVar3 = atoi((char *)puVar5[0x1f]);
      if (iVar3 < 1) {
        if (((((puVar5[2] == 0) || (puVar5[3] == 0)) || (*(char *)puVar5[2] == '\0')) ||
            (*(char *)puVar5[3] == '\0')) && ((puVar5[10] == 0 || (*(char *)puVar5[10] == '\0')))) {
          if ((((puVar5[1] == 0) || ((*(char *)puVar5[1] == '\0' || (puVar5[3] == 0)))) ||
              (*(char *)puVar5[3] == '\0')) &&
             ((puVar5[0xb] == 0 || (*(char *)puVar5[0xb] == '\0')))) {
            iVar3 = atoi((char *)puVar5[0x1f]);
            *piVar4 = iVar3;
            snprintf((char *)(piVar4 + 0x1cc),10,"%s",puVar5[0x20]);
            iVar3 = atoi((char *)puVar5[0x21]);
            piVar4[0x1cf] = iVar3;
          }
          else {
            *piVar4 = 1;
            strncpy((char *)(piVar4 + 1),(char *)puVar5[1],0xa0);
            dlog("auto_recharge_init","auto_ussd.c",0x2df,
                 "a recharge plan, balance type=SMS, chars:%s, limit:%s, zero chars:%s",puVar5[1],
                 puVar5[3],puVar5[0xb]);
            strncpy((char *)((int)piVar4 + 0xa5),(char *)puVar5[0xb],0xa0);
          }
        }
        else {
          *piVar4 = 0;
          strncpy((char *)(piVar4 + 1),(char *)puVar5[2],0xa0);
          dlog("auto_recharge_init","auto_ussd.c",0x2d9,
               "a recharge plan, balance type=USSD, chars:%s, limit:%s, zero chars:%s, re:%s, re2:%s"
               ,puVar5[2],puVar5[3],puVar5[10],puVar5[8],puVar5[9]);
          strncpy((char *)((int)piVar4 + 0xa5),(char *)puVar5[10],0xa0);
        }
      }
      else {
        iVar3 = atoi((char *)puVar5[0x1f]);
        *piVar4 = iVar3;
        snprintf((char *)(piVar4 + 0x1cc),10,"%s",puVar5[0x20]);
        iVar3 = atoi((char *)puVar5[0x21]);
        piVar4[0x1cf] = iVar3;
      }
      iVar3 = atoi((char *)*puVar5);
      piVar4[0xa5] = iVar3;
      iVar3 = atoi((char *)puVar5[0xd]);
      piVar4[0xa6] = iVar3;
      uVar6 = 0xffffffff;
      piVar7 = piVar4 + 1;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        iVar3 = *piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
      } while ((char)iVar3 != '\0');
      piVar4[0x52] = ~uVar6 - 1;
      dVar8 = atof((char *)puVar5[3]);
      piVar4[0x53] = (int)(float)dVar8;
      iVar3 = atoi((char *)puVar5[6]);
      piVar4[199] = iVar3;
      iVar3 = atoi((char *)puVar5[7]);
      piVar4[200] = iVar3;
      strncpy((char *)(piVar4 + 0xc9),(char *)puVar5[8],0x3f);
      strncpy((char *)(piVar4 + 0xd9),(char *)puVar5[9],0x3f);
      iVar3 = atoi((char *)puVar5[0xc]);
      piVar4[0x109] = iVar3;
      iVar3 = atoi((char *)puVar5[0xe]);
      piVar4[0x10c] = iVar3;
      strncpy((char *)(piVar4 + 0x10d),(char *)puVar5[0xf],0x3f);
      strncpy((char *)(piVar4 + 0x11d),(char *)puVar5[0x10],0x3f);
      strncpy((char *)(piVar4 + 0x12d),(char *)puVar5[0x11],0x3f);
      strncpy((char *)(piVar4 + 0x13d),(char *)puVar5[0x12],0x3f);
      strncpy((char *)(piVar4 + 0x14d),(char *)puVar5[0x13],0x3f);
      iVar3 = atoi((char *)puVar5[0x14]);
      piVar4[0x15d] = iVar3;
      iVar3 = atoi((char *)puVar5[0x15]);
      piVar4[0x15e] = iVar3;
      strncpy((char *)(piVar4 + 0x15f),(char *)puVar5[0x16],0x3f);
      strncpy((char *)(piVar4 + 0x16f),(char *)puVar5[0x17],0x3f);
      strncpy((char *)(piVar4 + 0x180),(char *)puVar5[0x18],0x3f);
      if (piVar4[199] == 2) {
        local_2c = (char *)puVar5[0x19];
      }
      else {
        local_2c = (char *)puVar5[4];
      }
      iVar3 = atoi((char *)puVar5[0x1a]);
      piVar4[0x17f] = iVar3;
      iVar3 = atoi((char *)puVar5[0x1b]);
      if ((iVar3 != 0) && (*(char *)puVar5[0x1c] != '\0')) {
        dlog("auto_recharge_init","auto_ussd.c",0x305,"%s %s",puVar5[0x1c],puVar5[0x1d]);
        strncpy((char *)(piVar4 + 0xf9),(char *)puVar5[0x1c],0x40);
        strncpy((char *)(piVar4 + 0xe9),(char *)puVar5[0x1d],0x40);
      }
      iVar3 = atoi((char *)puVar5[0x1e]);
      piVar4[0x1ba] = iVar3;
      iVar3 = atoi((char *)puVar5[0x22]);
      piVar4[0x1d0] = iVar3;
      if (*local_2c != '\0') {
        for (local_30 = local_2c; ((*local_30 != '?' && (*local_30 != '!')) && (*local_30 != '\0'));
            local_30 = local_30 + 1) {
        }
        if ((*local_30 == '?') || (*local_30 == '!')) {
          *local_30 = '\0';
          strncpy((char *)(piVar4 + 0x54),local_2c,0xa0);
          strncpy((char *)((int)piVar4 + 0x1f1),local_30 + 1,0xa0);
        }
        else {
          strncpy((char *)(piVar4 + 0x54),local_2c,0xa0);
        }
      }
      if (*(char *)puVar5[5] != '\0') {
        strncpy((char *)(piVar4 + 0xa7),(char *)puVar5[5],0x7f);
      }
      piVar4[0x10b] = (int)auto_recharge_head;
      auto_recharge_head = piVar4;
      dlog("auto_recharge_init","auto_ussd.c",799,"%s %s %s %s, %d",piVar4 + 0xa7,piVar4 + 0x16f,
           piVar4 + 0x15f,piVar4 + 0x14d,piVar4[0x1ba]);
    }
  }
  goto LAB_08056b44;
}



