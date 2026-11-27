/* FUNCTION getcfg @ 080567ea */

void getcfg(undefined *param_1)

{
  int iVar1;
  char local_290c [3500];
  char local_1b60 [3500];
  char local_db4 [3500];
  FILE *local_8;
  
  if (param_1 != (undefined *)0x0) {
    cfgfile = param_1;
  }
  local_8 = fopen(cfgfile,"r");
  if (local_8 != (FILE *)0x0) {
    while (iVar1 = feof(local_8), iVar1 == 0) {
      memset(local_db4,0,0xdac);
      memset(local_1b60,0,0xdac);
      memset(local_290c,0,0xdac);
      fgets(local_db4,0xdac,local_8);
      fprintf(stderr,"read:%s",local_db4);
      sscanf(local_db4,"%[^=]=\'%[^\']\'",local_1b60,local_290c);
      iVar1 = strcmp(local_1b60,"$dbhost");
      if (iVar1 == 0) {
        mysqlhost = strdup(local_290c);
      }
      else {
        iVar1 = strcmp(local_1b60,"$dbuser");
        if (iVar1 == 0) {
          user = strdup(local_290c);
        }
        else {
          iVar1 = strcmp(local_1b60,"$dbpw");
          if (iVar1 == 0) {
            password = strdup(local_290c);
          }
          else {
            iVar1 = strcmp(local_1b60,"$dbname");
            if (iVar1 == 0) {
              dbname = strdup(local_290c);
            }
            else {
              iVar1 = strcmp(local_1b60,"$goipcronport");
              if (iVar1 == 0) {
                phpport = atoi(local_290c);
              }
              else {
                iVar1 = strcmp(local_1b60,"$charset");
                if (iVar1 == 0) {
                  charset = strdup(local_290c);
                }
              }
            }
          }
        }
      }
    }
    fclose(local_8);
  }
  return;
}



