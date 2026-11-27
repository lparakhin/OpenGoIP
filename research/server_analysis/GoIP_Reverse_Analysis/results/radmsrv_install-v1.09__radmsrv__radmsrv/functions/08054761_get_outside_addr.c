/* FUNCTION get_outside_addr @ 08054761 */

int get_outside_addr(in_addr ast_dest_addr,int ai_metric,timeval *apst_timeout,
                    in_addr *apst_outside_addr)

{
  byte *pbVar1;
  ushort uVar2;
  timeval ast_time2;
  timeval ast_time2_00;
  timeval ast_time2_01;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint __fd;
  ssize_t sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  __fd_mask *p_Var11;
  int li_udp_socket;
  int li_icmp_socket;
  uint16_t lui_src_port;
  byte local_6b8 [8];
  ushort auStack_6b0 [4];
  char acStack_6a7 [1483];
  fd_set local_dc;
  sockaddr local_5c;
  sockaddr local_4c;
  timeval local_3c;
  timeval local_34;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int li_ttl;
  int li_sockaddr_in_len;
  
                    /* Unresolved local var: int li_quit1@[???]
                       Unresolved local var: int li_quit2@[???]
                       Unresolved local var: int li_result@[???]
                       Unresolved local var: int li_byte_recv@[???]
                       Unresolved local var: int li_ip_head_len1@[???]
                       Unresolved local var: int li_ip_head_len2@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: char[1500] ls_recv_buffer@[???]
                       Unresolved local var: uint16_t lui_dest_port@[???]
                       Unresolved local var: sockaddr_in lst_send_sockaddr_in@[???]
                       Unresolved local var: sockaddr_in lst_recv_sockaddr_in@[???]
                       Unresolved local var: timeval lst_start_time@[???]
                       Unresolved local var: timeval lst_end_time@[???]
                       Unresolved local var: timeval lst_timeout@[???]
                       Unresolved local var: timeval lst_timeout_tmp@[???]
                       Unresolved local var: ip * lpst_ip1@[???]
                       Unresolved local var: ip * lpst_ip2@[???]
                       Unresolved local var: icmphdr * lpst_icmp@[???]
                       Unresolved local var: udphdr * lpst_udp_header@[???]
                       Unresolved local var: fd_set lt_fset@[???] */
  iVar4 = socket(2,2,0);
  if (iVar4 == -1) {
    close(-1);
    iVar4 = 1;
  }
  else {
    local_4c.sa_family = 2;
    local_4c.sa_data[2] = '\0';
    local_4c.sa_data[3] = '\0';
    local_4c.sa_data[4] = '\0';
    local_4c.sa_data[5] = '\0';
    li_sockaddr_in_len = 0x10;
    uVar2 = (ushort)gt_pid;
    lui_src_port = uVar2 | 0x8000;
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    local_4c.sa_data._0_2_ = (uVar2 | 0x8000) >> 8 | uVar2 << 8;
    iVar5 = bind(iVar4,&local_4c,0x10);
    if (iVar5 == 0) {
      li_ttl = ai_metric + 1;
      iVar5 = setsockopt(iVar4,0,2,&li_ttl,4);
      if (iVar5 == 0) {
        __fd = socket(2,3,1);
        if (__fd == 0xffffffff) {
          close(iVar4);
          close(-1);
          iVar4 = 5;
        }
        else {
          local_1c = 0;
          local_4c.sa_data._2_4_ = ast_dest_addr.s_addr;
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
          iVar5 = 0x20;
          p_Var11 = local_dc.fds_bits;
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *p_Var11 = 0;
            p_Var11 = p_Var11 + 1;
          }
          for (; local_1c < 3; local_1c = local_1c + 1) {
            uVar3 = (short)local_1c + 20000;
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
            local_4c.sa_data._0_2_ = uVar3 >> 8 | uVar3 * 0x100;
            li_sockaddr_in_len = 0x10;
            sVar6 = sendto(iVar4,&local_1c,4,0,&local_4c,0x10);
            if (sVar6 != 4) {
              close(iVar4);
              close(__fd);
              return 4;
            }
            local_3c.tv_usec = apst_timeout->tv_usec;
            local_3c.tv_sec = apst_timeout->tv_sec;
            timeval_div(&local_3c,3 - local_1c);
            while( true ) {
              iVar5 = (int)(__fd & 0x1f) >> 3;
              pbVar1 = (byte *)((int)local_dc.fds_bits + iVar5 + (__fd >> 5) * 4);
              *pbVar1 = *pbVar1 | '\x01' << (__fd & 7);
              local_34.tv_sec = apst_timeout->tv_sec;
              if ((local_3c.tv_sec < local_34.tv_sec) ||
                 ((local_3c.tv_sec == local_34.tv_sec && (local_3c.tv_usec < apst_timeout->tv_usec))
                 )) {
                local_34.tv_sec = local_3c.tv_sec;
                local_34.tv_usec = local_3c.tv_usec;
              }
              else {
                local_34.tv_usec = apst_timeout->tv_usec;
              }
              gettimeofday(&local_24,(__timezone_ptr_t)0x0);
              iVar7 = select(__fd + 1,&local_dc,(fd_set *)0x0,(fd_set *)0x0,&local_34);
              gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
              ast_time2_00.tv_usec = local_24.tv_usec;
              ast_time2_00.tv_sec = local_24.tv_sec;
              timeval_sub((timeval *)&local_2c,ast_time2_00);
              ast_time2.tv_usec = local_2c.tv_usec;
              ast_time2.tv_sec = local_2c.tv_sec;
              timeval_sub(apst_timeout,ast_time2);
              ast_time2_01.tv_usec = local_2c.tv_usec;
              ast_time2_01.tv_sec = local_2c.tv_sec;
              timeval_sub(&local_3c,ast_time2_01);
              if (iVar7 < 0) goto LAB_08054895;
              if (iVar7 == 0) break;
                    /* Unresolved local var: char __result@[???] */
              if ((*(byte *)((int)local_dc.fds_bits + iVar5 + (__fd >> 5) * 4) >> (__fd & 7) & 1) !=
                  0) {
                sVar6 = recvfrom(__fd,local_6b8,0x5dc,0,&local_5c,(socklen_t *)&li_sockaddr_in_len);
                if (sVar6 < 1) {
LAB_08054895:
                  close(iVar4);
                  close(__fd);
                  return 8;
                }
                uVar8 = (uint)(local_6b8[0] & 0xf);
                iVar5 = sVar6 + uVar8 * -4;
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
                if (((8 < iVar5) &&
                    (((sVar10 = (short)*(undefined4 *)(local_6b8 + uVar8 * 4), sVar10 == 0xb ||
                      (sVar10 == 0x303)) && (0x1c < iVar5)))) &&
                   ((((uVar9 = (uint)((byte)auStack_6b0[uVar8 * 2] & 0xf),
                      7 < (int)(iVar5 + -8 + uVar9 * -4) && (acStack_6a7[uVar8 * 4] == '\x11')) &&
                     (auStack_6b0[uVar8 * 2 + uVar9 * 2] == (ushort)(lui_src_port >> 8 | uVar2 << 8)
                     )) && ((auStack_6b0 + uVar8 * 2 + uVar9 * 2)[1] ==
                            (ushort)(uVar3 >> 8 | uVar3 * 0x100))))) {
                  apst_outside_addr->s_addr = local_5c.sa_data._2_4_;
                  close(iVar4);
                  close(__fd);
                  return 0;
                }
              }
            }
          }
          close(iVar4);
          close(__fd);
          iVar4 = 0x14;
        }
      }
      else {
        close(iVar4);
        iVar4 = 3;
      }
    }
    else {
      close(iVar4);
      iVar4 = 2;
    }
  }
  return iVar4;
}



