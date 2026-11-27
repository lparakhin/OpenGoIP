/* 000170b8 _httpd_findContentEntry */

undefined4 * _httpd_findContentEntry(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 0xc);
  while ((((puVar2 != (undefined4 *)0x0 && (1 < puVar2[1] - 5)) &&
          ((*param_3 != '\0' || (puVar2[2] == 0)))) &&
         (iVar1 = strcmp((char *)*puVar2,param_3), iVar1 != 0))) {
    puVar2 = (undefined4 *)puVar2[7];
  }
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + DAT_00017130) = puVar2;
  }
  return puVar2;
}


