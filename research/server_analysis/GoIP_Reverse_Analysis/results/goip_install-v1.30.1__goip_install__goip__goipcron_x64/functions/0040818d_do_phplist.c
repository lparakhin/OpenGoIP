/* FUNCTION do_phplist @ 0040818d */

undefined8 do_phplist(long param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  time_t tVar3;
  sockaddr *local_10;
  
  puts("do_phplist");
  local_10 = phphead;
  while ((local_10 != (sockaddr *)0x0 &&
         (iVar1._0_2_ = local_10[2].sa_family, iVar1._2_1_ = local_10[2].sa_data[0],
         iVar1._3_1_ = local_10[2].sa_data[1], iVar1 != param_2))) {
    local_10 = *(sockaddr **)(local_10 + 3);
  }
  if (local_10 == (sockaddr *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    tVar3 = time((time_t *)0x0);
    *(time_t *)(local_10[2].sa_data + 6) = tVar3;
    puts("get phplist");
    if (*(int *)(local_10->sa_data + 2) == *(int *)(param_1 + 4)) {
      printf("send,%u\n",*(uint *)(param_1 + 4));
      sendto(phpsock,param_3,(long)param_4,0,local_10 + 1,addrlen);
    }
    else {
      printf("send1.=,%u,%u\n",*(uint *)(param_1 + 4),*(uint *)(local_10->sa_data + 2));
      sendto(phpsock,param_3,(long)param_4,0,local_10,addrlen);
    }
    iVar1 = strncmp(param_3,"DONE",4);
    if (iVar1 == 0) {
      del_phplist(local_10);
    }
    uVar2 = 0;
  }
  return uVar2;
}



