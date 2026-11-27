/* FUNCTION do_phplist @ 0804d1cc */

undefined4 do_phplist(int param_1,int param_2,char *param_3,size_t param_4)

{
  time_t tVar1;
  int iVar2;
  undefined4 local_1c;
  sockaddr *local_c;
  
  puts("do_phplist");
  local_c = phphead;
  while ((local_c != (sockaddr *)0x0 &&
         (iVar2._0_2_ = local_c[2].sa_family, iVar2._2_1_ = local_c[2].sa_data[0],
         iVar2._3_1_ = local_c[2].sa_data[1], iVar2 != param_2))) {
    local_c = *(sockaddr **)(local_c[2].sa_data + 6);
  }
  if (local_c == (sockaddr *)0x0) {
    local_1c = 0xffffffff;
  }
  else {
    tVar1 = time((time_t *)0x0);
    *(time_t *)(local_c[2].sa_data + 2) = tVar1;
    puts("get phplist");
    if (*(int *)(local_c->sa_data + 2) == *(int *)(param_1 + 4)) {
      printf("send,%u\n",*(uint *)(param_1 + 4));
      sendto(phpsock,param_3,param_4,0,local_c + 1,addrlen);
    }
    else {
      printf("send1.=,%u,%u\n",*(uint *)(param_1 + 4),*(uint *)(local_c->sa_data + 2));
      sendto(phpsock,param_3,param_4,0,local_c,addrlen);
    }
    iVar2 = strncmp(param_3,"DONE",4);
    if (iVar2 == 0) {
      del_phplist(local_c);
    }
    local_1c = 0;
  }
  return local_1c;
}



