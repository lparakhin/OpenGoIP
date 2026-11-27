/* FUNCTION auto_recharge_init @ 0040fa95 */

void auto_recharge_init(void)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  size_t sVar5;
  undefined8 *puVar6;
  double dVar7;
  void *local_20;
  char *local_18;
  char *local_10;
  
  local_20 = auto_recharge_head;
  uVar3 = db_query_store_result
                    (
                    "select prov_id,bal_sms_r,bal_ussd_r,bal_limit,recharge_ussd,send_sms,recharge_type,recharge_ussd1_goip,recharge_ok_r,recharge_ok_r2,bal_ussd_zero_match_char,bal_sms_zero_match_char,disable_if_low_bal,group_id,disable_callout_when_bal,ussd2,ussd2_ok_match,ussd22,ussd22_ok_match,send_mail2,disable_if_ussd2_undone,recharge_limit,send_email,send_sms2,recharge_sms_num,recharge_sms_msg,sms_report_goip,re_step2_enable,re_step2_cmd,re_step2_ok_r,auto_reset_remain_enable,recharge_con_type,fixed_time,remain_limit,remain_set,id from auto_ussd "
                    );
  while (local_20 != (void *)0x0) {
    pvVar1 = *(void **)((long)local_20 + 0x430);
    free(local_20);
    local_20 = pvVar1;
  }
  auto_recharge_head = (int *)0x0;
LAB_0041050b:
  puVar6 = (undefined8 *)db_fetch_row(uVar3);
  if (puVar6 == (undefined8 *)0x0) {
    db_free_result(uVar3);
    return;
  }
  dlog("auto_recharge_init","auto_ussd.c",0x2da,"1111111");
  if (((((puVar6[2] == 0) || (puVar6[3] == 0)) || (*(char *)puVar6[2] == '\0')) ||
      (*(char *)puVar6[3] == '\0')) &&
     (((puVar6[10] == 0 || (*(char *)puVar6[10] == '\0')) &&
      ((((puVar6[1] == 0 || ((*(char *)puVar6[1] == '\0' || (puVar6[3] == 0)))) ||
        (*(char *)puVar6[3] == '\0')) && ((puVar6[0xb] == 0 || (*(char *)puVar6[0xb] == '\0'))))))))
  goto LAB_0040fbf8;
  goto LAB_0040fc2b;
LAB_0040fbf8:
  if (puVar6[0x1f] != 0) {
    iVar2 = atoi((char *)puVar6[0x1f]);
    if (iVar2 != 0) {
LAB_0040fc2b:
      piVar4 = calloc(0x750,1);
      iVar2 = atoi((char *)puVar6[0x23]);
      piVar4[0x1cd] = iVar2;
      iVar2 = atoi((char *)puVar6[0x1f]);
      if (iVar2 < 1) {
        if (((((puVar6[2] == 0) || (puVar6[3] == 0)) || (*(char *)puVar6[2] == '\0')) ||
            (*(char *)puVar6[3] == '\0')) && ((puVar6[10] == 0 || (*(char *)puVar6[10] == '\0')))) {
          if ((((puVar6[1] == 0) || ((*(char *)puVar6[1] == '\0' || (puVar6[3] == 0)))) ||
              (*(char *)puVar6[3] == '\0')) &&
             ((puVar6[0xb] == 0 || (*(char *)puVar6[0xb] == '\0')))) {
            iVar2 = atoi((char *)puVar6[0x1f]);
            *piVar4 = iVar2;
            snprintf((char *)(piVar4 + 0x1ce),10,"%s",puVar6[0x20]);
            iVar2 = atoi((char *)puVar6[0x21]);
            piVar4[0x1d1] = iVar2;
          }
          else {
            *piVar4 = 1;
            strncpy((char *)(piVar4 + 1),(char *)puVar6[1],0xa0);
            dlog("auto_recharge_init","auto_ussd.c",0x2ec,
                 "a recharge plan, balance type=SMS, chars:%s, limit:%s, zero chars:%s",puVar6[1],
                 puVar6[3],puVar6[0xb]);
            strncpy((char *)((long)piVar4 + 0xa5),(char *)puVar6[0xb],0xa0);
          }
        }
        else {
          *piVar4 = 0;
          strncpy((char *)(piVar4 + 1),(char *)puVar6[2],0xa0);
          dlog("auto_recharge_init","auto_ussd.c",0x2e6,
               "a recharge plan, balance type=USSD, chars:%s, limit:%s, zero chars:%s, re:%s, re2:%s"
               ,puVar6[2],puVar6[3],puVar6[10],puVar6[8],puVar6[9]);
          strncpy((char *)((long)piVar4 + 0xa5),(char *)puVar6[10],0xa0);
        }
      }
      else {
        iVar2 = atoi((char *)puVar6[0x1f]);
        *piVar4 = iVar2;
        snprintf((char *)(piVar4 + 0x1ce),10,"%s",puVar6[0x20]);
        iVar2 = atoi((char *)puVar6[0x21]);
        piVar4[0x1d1] = iVar2;
      }
      iVar2 = atoi((char *)*puVar6);
      piVar4[0xa5] = iVar2;
      iVar2 = atoi((char *)puVar6[0xd]);
      piVar4[0xa6] = iVar2;
      sVar5 = strlen((char *)(piVar4 + 1));
      piVar4[0x52] = (int)sVar5;
      dVar7 = atof((char *)puVar6[3]);
      piVar4[0x53] = (int)(float)dVar7;
      iVar2 = atoi((char *)puVar6[6]);
      piVar4[199] = iVar2;
      iVar2 = atoi((char *)puVar6[7]);
      piVar4[200] = iVar2;
      strncpy((char *)(piVar4 + 0xc9),(char *)puVar6[8],0x3f);
      strncpy((char *)(piVar4 + 0xd9),(char *)puVar6[9],0x3f);
      iVar2 = atoi((char *)puVar6[0xc]);
      piVar4[0x109] = iVar2;
      iVar2 = atoi((char *)puVar6[0xe]);
      piVar4[0x10e] = iVar2;
      strncpy((char *)(piVar4 + 0x10f),(char *)puVar6[0xf],0x3f);
      strncpy((char *)(piVar4 + 0x11f),(char *)puVar6[0x10],0x3f);
      strncpy((char *)(piVar4 + 0x12f),(char *)puVar6[0x11],0x3f);
      strncpy((char *)(piVar4 + 0x13f),(char *)puVar6[0x12],0x3f);
      strncpy((char *)(piVar4 + 0x14f),(char *)puVar6[0x13],0x3f);
      iVar2 = atoi((char *)puVar6[0x14]);
      piVar4[0x15f] = iVar2;
      iVar2 = atoi((char *)puVar6[0x15]);
      piVar4[0x160] = iVar2;
      strncpy((char *)(piVar4 + 0x161),(char *)puVar6[0x16],0x3f);
      strncpy((char *)(piVar4 + 0x171),(char *)puVar6[0x17],0x3f);
      strncpy((char *)(piVar4 + 0x182),(char *)puVar6[0x18],0x3f);
      if (piVar4[199] == 2) {
        local_18 = (char *)puVar6[0x19];
      }
      else {
        local_18 = (char *)puVar6[4];
      }
      iVar2 = atoi((char *)puVar6[0x1a]);
      piVar4[0x181] = iVar2;
      iVar2 = atoi((char *)puVar6[0x1b]);
      if ((iVar2 != 0) && (*(char *)puVar6[0x1c] != '\0')) {
        dlog("auto_recharge_init","auto_ussd.c",0x312,"%s %s",puVar6[0x1c],puVar6[0x1d]);
        strncpy((char *)(piVar4 + 0xf9),(char *)puVar6[0x1c],0x40);
        strncpy((char *)(piVar4 + 0xe9),(char *)puVar6[0x1d],0x40);
      }
      iVar2 = atoi((char *)puVar6[0x1e]);
      piVar4[0x1bc] = iVar2;
      iVar2 = atoi((char *)puVar6[0x22]);
      piVar4[0x1d2] = iVar2;
      if (*local_18 != '\0') {
        for (local_10 = local_18; ((*local_10 != '?' && (*local_10 != '!')) && (*local_10 != '\0'));
            local_10 = local_10 + 1) {
        }
        if ((*local_10 == '?') || (*local_10 == '!')) {
          *local_10 = '\0';
          strncpy((char *)(piVar4 + 0x54),local_18,0xa0);
          strncpy((char *)((long)piVar4 + 0x1f1),local_10 + 1,0xa0);
        }
        else {
          strncpy((char *)(piVar4 + 0x54),local_18,0xa0);
        }
      }
      if (*(char *)puVar6[5] != '\0') {
        strncpy((char *)(piVar4 + 0xa7),(char *)puVar6[5],0x7f);
      }
      *(int **)(piVar4 + 0x10c) = auto_recharge_head;
      auto_recharge_head = piVar4;
      dlog("auto_recharge_init","auto_ussd.c",0x32c,"%s %s %s %s, %d",piVar4 + 0xa7,piVar4 + 0x171,
           piVar4 + 0x161,piVar4 + 0x14f,piVar4[0x1bc]);
    }
  }
  goto LAB_0041050b;
}



