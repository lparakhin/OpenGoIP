/* FUNCTION check_send_timeout @ 080584bf */

void check_send_timeout(void)

{
  undefined4 uVar1;
  time_t tVar2;
  int iVar3;
  int local_c;
  
  tVar2 = time((time_t *)0x0);
  dlog("check_send_timeout","send_sms.c",0x4d,"start");
  if (0 < tVar2 - last_time_4262) {
    last_time_4262 = tVar2;
    for (local_c = send_line_head; local_c != 0; local_c = *(int *)(local_c + 0x28)) {
      if (((*(int *)(local_c + 0x14) != 0) && (*(int *)(local_c + 4) != 0)) &&
         (4 < tVar2 - *(int *)(local_c + 0x1c))) {
        dlog("check_send_timeout","send_sms.c",0x54,"start");
        iVar3 = *(int *)(local_c + 0x1c);
        *(int *)(local_c + 0x1c) = iVar3 + -1;
        if (iVar3 < 1) {
          if (*(int *)(local_c + 4) == 3) {
            dlog("check_send_timeout","send_sms.c",0x5b,"start");
            send_sms_start_by_line(local_c,1);
          }
          else {
            dlog("check_send_timeout","send_sms.c",0x5e,"start");
            uVar1 = **(undefined4 **)(local_c + 0x14);
            iVar3 = send_sms_start_by_tel(*(undefined4 *)(local_c + 0x14));
            if (iVar3 < 0) {
              db_query("update sends set sending_line=0 where id=%d",uVar1);
              *(undefined4 *)(*(int *)(local_c + 0x14) + 0x2c) = 0;
            }
            *(undefined4 *)(local_c + 0x14) = 0;
            *(undefined4 *)(local_c + 0x20) = 0x14;
            *(undefined4 *)(local_c + 4) = 3;
            dlog("check_send_timeout","send_sms.c",0x67,"start");
          }
        }
        else {
          dlog("check_send_timeout","send_sms.c",0x56,"start");
          if (*(int *)(local_c + 4) != 3) {
            send_sms_do_last_send(local_c);
          }
          dlog("check_send_timeout","send_sms.c",0x58,"start");
        }
      }
    }
  }
  return;
}



