/* FUNCTION phpco_svr_init @ 08052cc8 */

int phpco_svr_init(xchanged *xchanged,int phpport)

{
  uint16_t uVar1;
  int iVar2;
  sockaddr local_18;
  int local_8;
  
  local_18.sa_data[2] = '\0';
  local_18.sa_data[3] = '\0';
  local_18.sa_data[4] = '\0';
  local_18.sa_data[5] = '\0';
                    /* Unresolved local var: sockaddr_in server@[???]
                       Unresolved local var: int sock@[???] */
  local_18.sa_data[6] = '\0';
  local_18.sa_data[7] = '\0';
  local_18.sa_data[8] = '\0';
  local_18.sa_data[9] = '\0';
  local_18.sa_data[10] = '\0';
  local_18.sa_data[0xb] = '\0';
  local_18.sa_data[0xc] = '\0';
  local_18.sa_data[0xd] = '\0';
  local_18.sa_family = 2;
  local_18.sa_data[0] = '\0';
  local_18.sa_data[1] = '\0';
  local_8 = socket(2,2,0);
  if (local_8 < 0) {
    WriteToLog("phpco_svr_init","phpco.c",0x6c,"socket create error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_18.sa_data._2_4_ = htonl(0);
  uVar1 = htons((uint16_t)phpport);
  local_18.sa_data[0] = (char)uVar1;
  local_18.sa_data[1] = (char)(uVar1 >> 8);
  iVar2 = bind(local_8,&local_18,0x10);
  if (iVar2 < 0) {
    WriteToLog("phpco_svr_init","phpco.c",0x73,"bind error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  register_sock(local_8,1,xchanged,phpco_callback);
  xchanged->phpsock = local_8;
  return local_8;
}



