/* FUNCTION httpdReadRequest @ 0804e4b6 */

/* WARNING: Unknown calling convention */

int httpdReadRequest(httpd *server)

{
  char cVar1;
  ushort **ppuVar2;
  char *pcVar3;
  byte *__s;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  char *__s_00;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  char *cp;
  int count;
  char authBuf [100];
  
                    /* Unresolved local var: int inHeaders@[???]
                       Unresolved local var: char * cp2@[DW_OP_reg3(EBX)] */
  builtin_strncpy((server->response).contentType,"text",4);
  builtin_strncpy((server->response).contentType + 4,"/htm",4);
  (server->response).contentType[8] = 'l';
  (server->response).contentType[9] = '\0';
  builtin_strncpy((server->response).response,"200 ",4);
  builtin_strncpy((server->response).response + 4,"OK\n",4);
  (server->response).headersSent = '\0';
  count = 0;
  while (iVar4 = _httpd_readLine(server,httpdReadRequest::buf,0x2800), 0 < iVar4) {
    count = count + 1;
    if (count == 1) {
      pcVar5 = httpdReadRequest::buf;
      cp = httpdReadRequest::buf;
      ppuVar2 = __ctype_b_loc();
      while ((*(byte *)((int)*ppuVar2 + *pcVar5 * 2 + 1) & 4) != 0) {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = '\0';
      iVar4 = strcasecmp(httpdReadRequest::buf,"GET");
      if (iVar4 == 0) {
        (server->request).method = 1;
      }
      iVar4 = strcasecmp(httpdReadRequest::buf,"POST");
      if (iVar4 == 0) {
        (server->request).method = 2;
      }
      if ((server->request).method == 0) {
        _httpd_net_write(server->clientSock,"\n<B>ERROR : Method Not Implemented</B>\n\n",0x28);
        uVar6 = 0xffffffff;
        goto code_r0x0804ea30;
      }
      pcVar3 = pcVar5 + 1;
      cVar1 = pcVar5[1];
      while (cVar1 == ' ') {
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
      pcVar5 = pcVar3;
      if (*pcVar3 != ' ') {
        cVar1 = *pcVar3;
        while ((cVar1 != '\0' && (pcVar5 = pcVar5 + 1, *pcVar5 != ' '))) {
          cVar1 = *pcVar5;
        }
      }
      *pcVar5 = '\0';
      pcVar5 = (server->request).path;
      strncpy(pcVar5,pcVar3,0x400);
      _httpd_sanitiseUrl(pcVar5);
    }
    else {
      if (httpdReadRequest::buf[0] == '\0') break;
      iVar4 = strncasecmp(httpdReadRequest::buf,"Cookie: ",7);
      if (iVar4 == 0) {
                    /* Unresolved local var: char * var@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * val@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * end@[DW_OP_reg3(EBX)] */
        pcVar5 = strchr(httpdReadRequest::buf,0x3a);
        while (pcVar5 != (char *)0x0) {
          __s_00 = pcVar5 + 1;
          pcVar3 = strchr(__s_00,0x3d);
          *pcVar3 = '\0';
          pcVar5 = strchr(pcVar3 + 1,0x3b);
          if (pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
          }
          httpdAddVariable(server,__s_00,pcVar3 + 1);
        }
      }
      iVar4 = strncasecmp(httpdReadRequest::buf,"Authorization: ",0xf);
      if (iVar4 == 0) {
        pcVar5 = strchr(httpdReadRequest::buf,0x3a);
        bVar9 = (char *)0xfffffffd < pcVar5;
        __s = (byte *)(pcVar5 + 2);
        bVar10 = __s == (byte *)0x0;
        iVar4 = 6;
        pbVar7 = __s;
        pbVar8 = (byte *)"Basic ";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pbVar7 < *pbVar8;
          bVar10 = *pbVar7 == *pbVar8;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (bVar10);
        if ((!bVar9 && !bVar10) == bVar9) {
                    /* Unresolved local var: int len@[DW_OP_reg0(EAX)] */
          pcVar5 = strchr((char *)__s,0x20);
          iVar4 = _httpd_decode(pcVar5 + 1,(uchar *)authBuf,100);
          authBuf[iVar4] = '\0';
          uVar6 = 0xffffffff;
          pcVar5 = authBuf;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          (server->request).authLength = ~uVar6 - 1;
          pcVar5 = strchr(authBuf,0x3a);
          if (pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
            strncpy((server->request).authPassword,pcVar5 + 1,0x80);
          }
          strncpy((server->request).authUser,authBuf,0x80);
        }
      }
      iVar4 = strncasecmp(httpdReadRequest::buf,"Host: ",6);
      if (iVar4 == 0) {
        pcVar5 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar5 + 2 != (char *)0x0) {
          strncpy((server->request).host,pcVar5 + 2,0x400);
        }
      }
      iVar4 = strncasecmp(httpdReadRequest::buf,"Referer: ",9);
      if (iVar4 == 0) {
        pcVar5 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar5 + 2 != (char *)0x0) {
          strncpy((server->request).referer,pcVar5 + 2,0x400);
        }
      }
      iVar4 = strncasecmp(httpdReadRequest::buf,"If-Modified-Since: ",0x13);
      if (iVar4 == 0) {
        pcVar5 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar5 + 2 != (char *)0x0) {
          pcVar3 = (server->request).ifModified;
          strncpy(pcVar3,pcVar5 + 2,0x400);
          pcVar5 = strchr(pcVar3,0x3b);
          if (pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
          }
        }
      }
      iVar4 = strncasecmp(httpdReadRequest::buf,"Content-Type: ",0xe);
      if (iVar4 == 0) {
        pcVar5 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar5 + 2 != (char *)0x0) {
          strncpy((server->request).contentType,pcVar5 + 2,0x400);
        }
      }
      iVar4 = strncasecmp(httpdReadRequest::buf,"Content-Length: ",0x10);
      if (iVar4 == 0) {
        pcVar5 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar5 + 2 != (char *)0x0) {
          iVar4 = __strtol_internal(pcVar5 + 2,0,10,0);
          (server->request).contentLength = iVar4;
        }
      }
    }
  }
  fprintf(stderr,"httpdReadRequest(): %s(%d)\n",(server->request).contentType,
          (server->request).contentLength);
  if (0 < (server->request).contentLength) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    bVar9 = (httpd *)0xffffd7bf < server;
    pcVar5 = (server->request).contentType;
    bVar10 = pcVar5 == (char *)0x0;
    iVar4 = 0x22;
    pbVar7 = (byte *)"application/x-www-form-urlencoded";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = (byte)*pcVar5 < *pbVar7;
      bVar10 = *pcVar5 == *pbVar7;
      pcVar5 = pcVar5 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar10);
    if ((!bVar9 && !bVar10) == bVar9) {
      memset(httpdReadRequest::buf,0,0x2800);
      _httpd_readBuf(server,httpdReadRequest::buf,(server->request).contentLength);
      _httpd_storeData(server,httpdReadRequest::buf);
    }
    else {
      fprintf(stderr,"httpdReadRequest(): %d/%d\n",server->readBufRemain,
              (server->request).contentRemain);
      (server->request).contentRemain = (server->request).contentLength - server->readBufRemain;
    }
  }
  pcVar5 = strchr((server->request).path,0x3f);
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
    _httpd_storeData(server,pcVar5 + 1);
  }
  return 0;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *cp;
    cp = cp + 1;
    if (cVar1 == '\0') break;
code_r0x0804ea30:
    if (uVar6 == 0) break;
  }
  _httpd_net_write(server->clientSock,httpdReadRequest::buf,~uVar6 - 1);
  _httpd_writeErrorLog(server,"error","Invalid method received");
  return -1;
}



