/* FUNCTION getcfg @ 004074a5 */

/* getcfg */

void __cdecl getcfg(undefined *param_1)

{
  int iVar1;
  size_t unaff_EBP;
  char local_292c [3504];
  char local_1b7c [3504];
  char local_dcc [3516];
  FILE *local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0x4074b2;
  __alloca(unaff_EBP);
  if (param_1 != (undefined *)0x0) {
    _cfgfile = param_1;
  }
  uStack_8 = 0x4074d5;
  local_10 = (FILE *)fopen(_cfgfile,"r");
  if (local_10 != (FILE *)0x0) {
    while (((uint)local_10->_flag >> 4 & 1) == 0) {
      uStack_8 = 0x407515;
      memset(local_dcc,0,0xdac);
      uStack_8 = 0x407533;
      memset(local_1b7c,0,0xdac);
      uStack_8 = 0x407551;
      memset(local_292c,0,0xdac);
      uStack_8 = 0x40756e;
      fgets(local_dcc,0xdac,local_10);
      uStack_8 = 0x407590;
      fprintf((FILE *)(_iob_exref + 0x40),"read:%s",local_dcc);
      sscanf(local_dcc,"%[^=]=\'%[^\']\'");
      iVar1 = strcmp(local_1b7c,"$dbhost");
      if (iVar1 == 0) {
        _mysqlhost = (undefined *)strdup(local_292c);
      }
      else {
        iVar1 = strcmp(local_1b7c,"$dbuser");
        if (iVar1 == 0) {
          _user = (undefined *)strdup(local_292c);
        }
        else {
          iVar1 = strcmp(local_1b7c,"$dbpw");
          if (iVar1 == 0) {
            _password = (undefined *)strdup(local_292c);
          }
          else {
            iVar1 = strcmp(local_1b7c,"$dbname");
            if (iVar1 == 0) {
              _dbname = (undefined *)strdup(local_292c);
            }
            else {
              iVar1 = strcmp(local_1b7c,"$goipcronport");
              if (iVar1 == 0) {
                _phpport = atoi(local_1b7c);
              }
            }
          }
        }
      }
    }
    uStack_8 = 0x4076c3;
    fclose(local_10);
  }
  return;
}



