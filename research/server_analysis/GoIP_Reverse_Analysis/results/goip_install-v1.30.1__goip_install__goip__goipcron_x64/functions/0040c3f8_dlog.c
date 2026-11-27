/* FUNCTION dlog @ 0040c3f8 */

undefined8
dlog(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
    undefined8 param_6,undefined8 param_7,undefined8 param_8,char *param_9,char *param_10,
    int param_11,char *param_12,undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  char in_AL;
  char local_4d8 [1032];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 local_b8 [32];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_d0 = 0x20;
  local_cc = 0x30;
  local_c8 = &param_15;
  local_c0 = local_b8;
  local_98 = param_13;
  local_90 = param_14;
  vsnprintf(local_4d8,0x3ff,param_12,&local_d0);
  fprintf(stderr,"%s(): %s: %d: %s\n",param_9,param_10,param_11,local_4d8);
  return 0;
}



