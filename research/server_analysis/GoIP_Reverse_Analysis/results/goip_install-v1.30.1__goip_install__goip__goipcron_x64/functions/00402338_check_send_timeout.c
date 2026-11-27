/* FUNCTION check_send_timeout @ 00402338 */

void check_send_timeout(void)

{
  undefined4 uVar1;
  int iVar2;
  time_t tVar3;
  long local_10;
  
  tVar3 = time((time_t *)0x0);
  dlog("check_send_timeout","send_sms.c",0x4d,"start");
  if (0 < tVar3 - last_time_4805) {
    last_time_4805 = tVar3;
    for (local_10 = send_line_head; local_10 != 0; local_10 = *(long *)(local_10 + 0x38)) {
      if (((*(long *)(local_10 + 0x18) != 0) && (*(int *)(local_10 + 4) != 0)) &&
         (4 < tVar3 - *(int *)(local_10 + 0x28))) {
        dlog("check_send_timeout","send_sms.c",0x54,"start");
        iVar2 = *(int *)(local_10 + 0x28);
        *(int *)(local_10 + 0x28) = iVar2 + -1;
        if (iVar2 < 1) {
          if (*(int *)(local_10 + 4) == 3) {
            dlog("check_send_timeout","send_sms.c",0x5b,"start");
            send_sms_start_by_line(local_10,1);
          }
          else {
            dlog("check_send_timeout","send_sms.c",0x5e,"start");
            uVar1 = **(undefined4 **)(local_10 + 0x18);
            iVar2 = send_sms_start_by_tel(*(undefined8 *)(local_10 + 0x18));
            if (iVar2 < 0) {
              db_query("update sends set sending_line=0 where id=%d",uVar1);
              *(undefined4 *)(*(long *)(local_10 + 0x18) + 0x30) = 0;
            }
            *(undefined8 *)(local_10 + 0x18) = 0;
            *(undefined4 *)(local_10 + 0x2c) = 0x14;
            *(undefined4 *)(local_10 + 4) = 3;
            dlog("check_send_timeout","send_sms.c",0x67,"start");
          }
        }
        else {
          dlog("check_send_timeout","send_sms.c",0x56,"start");
          if (*(int *)(local_10 + 4) != 3) {
            send_sms_do_last_send(local_10);
          }
          dlog("check_send_timeout","send_sms.c",0x58,"start");
        }
      }
    }
  }
  return;
}



