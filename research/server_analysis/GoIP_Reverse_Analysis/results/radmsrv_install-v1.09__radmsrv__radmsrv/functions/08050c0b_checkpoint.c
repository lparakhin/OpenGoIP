/* FUNCTION checkpoint @ 08050c0b */

void checkpoint(int level,char *func,char *file,int line)

{
  int iVar1;
  int *piVar2;
  int len;
  char local_110 [256];
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    len = snprintf(local_110,0xff,"  CHECKPOINT: %s(): %s: %d\n",func,file,line);
    log_msg(local_110,len);
    *piVar2 = iVar1;
  }
  return;
}



