/* FUNCTION get_gate_addr_ex @ 080543d7 */

int get_gate_addr_ex(in_addr ast_outside_addr,int ai_metric,timeval *apst_timeout,
                    in_addr *apst_gate_addr)

{
  uint uVar1;
  byte *pbVar2;
  timeval ast_time2;
  timeval ast_time2_00;
  timeval ast_time2_01;
  ushort uVar3;
  uint __fd;
  int iVar4;
  __pid_t _Var5;
  ssize_t sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  __fd_mask *p_Var11;
  int li_icmp_socket;
  int i;
  icmphdr *lpst_icmp;
  icmphdr local_73c [2];
  u_int8_t auStack_728 [1480];
  fd_set local_160;
  icmphdr local_e0 [12];
  undefined4 local_7c;
  sockaddr local_54;
  sockaddr local_44;
  timeval local_34;
  timeval local_2c;
  timeval local_24;
  timeval local_1c;
  int li_sockaddr_in_len;
  
                    /* Unresolved local var: char[40] ls_option@[???]
                       Unresolved local var: char[100] ls_send_buffer@[???]
                       Unresolved local var: char[1500] ls_recv_buffer@[???]
                       Unresolved local var: int li_pos@[???]
                       Unresolved local var: int li_byte_recv@[???]
                       Unresolved local var: int li_ip_header_len@[???]
                       Unresolved local var: int li_quit1@[???]
                       Unresolved local var: int li_quit2@[???]
                       Unresolved local var: int li_result@[???]
                       Unresolved local var: int li_ptr@[???]
                       Unresolved local var: sockaddr_in lst_send_sockaddr_in@[???]
                       Unresolved local var: sockaddr_in lst_recv_sockaddr_in@[???]
                       Unresolved local var: ip * lpst_ip@[???]
                       Unresolved local var: timeval lst_start_time@[???]
                       Unresolved local var: timeval lst_end_time@[???]
                       Unresolved local var: timeval lst_timeout@[???]
                       Unresolved local var: timeval lst_timeout_tmp@[???]
                       Unresolved local var: fd_set lt_fset@[???] */
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    iVar4 = 5;
  }
  else {
    puVar10 = &local_7c;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    local_7c._0_1_ = 1;
    local_7c._1_1_ = 7;
    local_7c._2_1_ = 0x27;
    local_7c._3_1_ = 4;
    iVar4 = setsockopt(__fd,0,4,&local_7c,0x28);
    if (iVar4 < 0) {
      close(__fd);
      iVar4 = 6;
    }
    else {
      lpst_icmp = local_e0;
      memset(lpst_icmp,0,100);
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
      local_e0[0].type = 8;
      local_e0[0].code = 0;
      _Var5 = getpid();
      local_44.sa_family = 2;
      local_e0[0].un.echo.id = (u_int16_t)_Var5;
      local_44.sa_data._2_4_ = ast_outside_addr.s_addr;
      iVar4 = 0x20;
      p_Var11 = local_160.fds_bits;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *p_Var11 = 0;
        p_Var11 = p_Var11 + 1;
      }
      i = 0;
      do {
        lpst_icmp->checksum = 0;
        (lpst_icmp->un).echo.sequence = (u_int16_t)gl_send_seq;
        gl_send_seq = gl_send_seq + 1;
        uVar3 = in_chksum((ushort *)lpst_icmp,0x38);
        li_sockaddr_in_len = 0x10;
        lpst_icmp->checksum = uVar3;
        sVar6 = sendto(__fd,local_e0,0x38,0,&local_44,0x10);
        if (sVar6 != 0x38) {
          close(__fd);
          return 7;
        }
        local_34.tv_usec = apst_timeout->tv_usec;
        local_34.tv_sec = apst_timeout->tv_sec;
        timeval_div(&local_34,3 - i);
        while( true ) {
          iVar4 = (int)(__fd & 0x1f) >> 3;
          pbVar2 = (byte *)((int)local_160.fds_bits + iVar4 + (__fd >> 5) * 4);
          *pbVar2 = *pbVar2 | '\x01' << (__fd & 7);
          local_2c.tv_sec = apst_timeout->tv_sec;
          if ((local_34.tv_sec < local_2c.tv_sec) ||
             ((local_34.tv_sec == local_2c.tv_sec && (local_34.tv_usec < apst_timeout->tv_usec)))) {
            local_2c.tv_sec = local_34.tv_sec;
            local_2c.tv_usec = local_34.tv_usec;
          }
          else {
            local_2c.tv_usec = apst_timeout->tv_usec;
          }
          gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
          iVar7 = select(__fd + 1,&local_160,(fd_set *)0x0,(fd_set *)0x0,&local_2c);
          gettimeofday(&local_24,(__timezone_ptr_t)0x0);
          ast_time2_00.tv_usec = local_1c.tv_usec;
          ast_time2_00.tv_sec = local_1c.tv_sec;
          timeval_sub((timeval *)&local_24,ast_time2_00);
          ast_time2.tv_usec = local_24.tv_usec;
          ast_time2.tv_sec = local_24.tv_sec;
          timeval_sub(apst_timeout,ast_time2);
          ast_time2_01.tv_usec = local_24.tv_usec;
          ast_time2_01.tv_sec = local_24.tv_sec;
          timeval_sub(&local_34,ast_time2_01);
          if (iVar7 < 0) goto LAB_0805472e;
          if (iVar7 == 0) break;
                    /* Unresolved local var: char __result@[???] */
          if ((*(byte *)((int)local_160.fds_bits + iVar4 + (__fd >> 5) * 4) >> (__fd & 7) & 1) != 0)
          {
            sVar6 = recvfrom(__fd,local_73c,0x5dc,0,&local_54,(socklen_t *)&li_sockaddr_in_len);
            if (sVar6 < 0) {
LAB_0805472e:
              close(__fd);
              return 8;
            }
            uVar8 = (uint)(local_73c[0].type & 0xf);
            uVar1 = uVar8 * 4;
            if ((((uVar8 != 5 && 0x13 < uVar1) && (7 < (int)(sVar6 + uVar8 * -4))) &&
                (lpst_icmp = (icmphdr *)(&local_73c[0].type + uVar1), lpst_icmp->type == 0)) &&
               (uVar9 = 0x14, (uint)(&local_73c[0].un)[uVar8].echo.id == gt_pid)) {
              for (; (uVar9 != uVar1 && ((&local_73c[0].type)[uVar9] == 1)); uVar9 = uVar9 + 1) {
              }
              if (((&local_73c[0].type)[uVar9] == 7) &&
                 (ai_metric < (*(char *)((int)&local_73c[0].checksum + uVar9) + -4) / 4)) {
                apst_gate_addr->s_addr =
                     *(in_addr_t *)((int)&local_73c[0].checksum + ai_metric * 4 + uVar9 + 1);
                close(__fd);
                return 0;
              }
            }
          }
        }
        i = i + 1;
      } while (i != 3);
      close(__fd);
      iVar4 = 0x14;
    }
  }
  return iVar4;
}



