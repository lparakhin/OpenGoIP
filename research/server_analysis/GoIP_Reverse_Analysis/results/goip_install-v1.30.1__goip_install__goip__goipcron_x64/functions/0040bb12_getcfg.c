/* FUNCTION getcfg @ 0040bb12 */

void getcfg(undefined *param_1)

{
  int iVar1;
  char local_2928 [3504];
  char local_1b78 [3504];
  char local_dc8 [3512];
  FILE *local_10;
  
  if (param_1 != (undefined *)0x0) {
    cfgfile = param_1;
  }
  local_10 = fopen(cfgfile,"r");
  if (local_10 != (FILE *)0x0) {
    while (iVar1 = feof(local_10), iVar1 == 0) {
      memset(local_dc8,0,0xdac);
      memset(local_1b78,0,0xdac);
      memset(local_2928,0,0xdac);
      fgets(local_dc8,0xdac,local_10);
      fprintf(stderr,"read:%s",local_dc8);
      __isoc99_sscanf(local_dc8,"%[^=]=\'%[^\']\'",local_1b78,local_2928);
      iVar1 = strcmp(local_1b78,"$dbhost");
      if (iVar1 == 0) {
        mysqlhost = strdup(local_2928);
      }
      else {
        iVar1 = strcmp(local_1b78,"$dbuser");
        if (iVar1 == 0) {
          user = strdup(local_2928);
        }
        else {
          iVar1 = strcmp(local_1b78,"$dbpw");
          if (iVar1 == 0) {
            password = strdup(local_2928);
          }
          else {
            iVar1 = strcmp(local_1b78,"$dbname");
            if (iVar1 == 0) {
              dbname = strdup(local_2928);
            }
            else {
              iVar1 = strcmp(local_1b78,"$goipcronport");
              if (iVar1 == 0) {
                phpport = atoi(local_2928);
              }
              else {
                iVar1 = strcmp(local_1b78,"$charset");
                if (iVar1 == 0) {
                  charset = strdup(local_2928);
                }
              }
            }
          }
        }
      }
    }
    fclose(local_10);
  }
  return;
}



