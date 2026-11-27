/* FUNCTION re_resend @ 0805b33b */

void re_resend(undefined4 param_1)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  db_query("update message set resend=resend-1,crontime=%ld,over=0 where resend>0 and id=%d",
           tVar1 + 0xf,param_1);
  return;
}



