/* FUNCTION machine_data_init @ 08050eb2 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int machine_data_init(void)

{
  int iVar1;
  
  checkpoint(0,"machine_data_init","bottom.c",0x5a9);
  db_query(
          "update sim set sim_login=\'0\',line_name=\'0\',sleep=0,period_time_remain=\'-1\',period_count_remain=\'-1\'"
          );
  iVar1 = db_query(
                  "update device_line set line_status=\'0\',gsm_status=\'0\', imei=\'\', call_state=\'\',oper=\'\',csq=\'\',sleep=\'0\'"
                  );
  return iVar1;
}



