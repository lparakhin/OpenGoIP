/* FUNCTION isystem @ 08057e08 */

void isystem(char *param_1)

{
  int iVar1;
  
  iVar1 = system(param_1);
  if (iVar1 < 0) {
    WriteToLog("system error!");
    WriteToLog(param_1);
    WriteToLog(&DAT_0805d656);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



