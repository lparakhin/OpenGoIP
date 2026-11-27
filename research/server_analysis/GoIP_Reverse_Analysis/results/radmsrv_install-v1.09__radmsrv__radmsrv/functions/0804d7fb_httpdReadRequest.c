/* FUNCTION httpdReadRequest @ 0804d7fb */

int httpdReadRequest(httpd *server)

{
  uchar uVar1;
  char cVar2;
  ushort **ppuVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uchar *puVar9;
  int count;
  uchar local_74 [100];
  
                    /* Unresolved local var: int inHeaders@[???]
                       Unresolved local var: char * cp@[???]
                       Unresolved local var: char * cp2@[???] */
  puts("1");
  strcpy((server->response).contentType,"text/html");
  strcpy((server->response).response,"200 OK\n");
  (server->response).headersSent = '\0';
  puts("2");
  count = 0;
  while (iVar6 = _httpd_readLine(server,httpdReadRequest::buf,0x2800), 0 < iVar6) {
    count = count + 1;
    if (count == 1) {
      pcVar7 = httpdReadRequest::buf;
      puts("aaaaa");
      ppuVar3 = __ctype_b_loc();
      while ((*(byte *)((int)*ppuVar3 + *pcVar7 * 2 + 1) & 4) != 0) {
        pcVar7 = pcVar7 + 1;
      }
      *pcVar7 = '\0';
      iVar6 = strcasecmp(httpdReadRequest::buf,"GET");
      if (iVar6 == 0) {
        (server->request).method = 1;
      }
      iVar6 = strcasecmp(httpdReadRequest::buf,"POST");
      if (iVar6 == 0) {
        (server->request).method = 2;
      }
      else if ((server->request).method == 0) {
        _httpd_net_write(server->clientSock,"\n<B>ERROR : Method Not Implemented</B>\n\n",0x28);
        uVar8 = 0xffffffff;
        pcVar7 = httpdReadRequest::buf;
        goto code_r0x0804dc7a;
      }
      do {
        pcVar4 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar4 == ' ');
      for (pcVar4 = pcVar7; (*pcVar4 != ' ' && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
      }
      *pcVar4 = '\0';
      pcVar4 = (server->request).path;
      strncpy(pcVar4,pcVar7,0x400);
      _httpd_sanitiseUrl(pcVar4);
    }
    else {
      if (httpdReadRequest::buf[0] == '\0') break;
      iVar6 = strncasecmp(httpdReadRequest::buf,"Cookie: ",7);
      if (iVar6 == 0) {
                    /* Unresolved local var: char * var@[???]
                       Unresolved local var: char * val@[???]
                       Unresolved local var: char * end@[???] */
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        while (pcVar7 != (char *)0x0) {
          pcVar4 = pcVar7 + 1;
          pcVar5 = strchr(pcVar4,0x3d);
          *pcVar5 = '\0';
          pcVar7 = strchr(pcVar5 + 1,0x3b);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          httpdAddVariable(server,pcVar4,pcVar5 + 1);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Authorization: ",0xf);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        iVar6 = strncmp(pcVar7 + 2,"Basic ",6);
        if (iVar6 == 0) {
                    /* Unresolved local var: char[100] authBuf@[???]
                       Unresolved local var: int len@[???] */
          pcVar7 = strchr(pcVar7 + 2,0x20);
          iVar6 = _httpd_decode(pcVar7 + 1,local_74,100);
          uVar8 = 0xffffffff;
          local_74[iVar6] = '\0';
          puVar9 = local_74;
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            uVar1 = *puVar9;
            puVar9 = puVar9 + 1;
          } while (uVar1 != '\0');
          (server->request).authLength = ~uVar8 - 1;
          pcVar7 = strchr((char *)local_74,0x3a);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
            strncpy((server->request).authPassword,pcVar7 + 1,0x80);
          }
          strncpy((server->request).authUser,(char *)local_74,0x80);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Host: ",6);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((server->request).host,pcVar7 + 2,0x400);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Referer: ",9);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((server->request).referer,pcVar7 + 2,0x400);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"If-Modified-Since: ",0x13);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          pcVar4 = (server->request).ifModified;
          strncpy(pcVar4,pcVar7 + 2,0x400);
          pcVar7 = strchr(pcVar4,0x3b);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Content-Type: ",0xe);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((server->request).contentType,pcVar7 + 2,0x400);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Content-Length: ",0x10);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          iVar6 = atoi(pcVar7 + 2);
          (server->request).contentLength = iVar6;
        }
      }
    }
  }
  pcVar7 = (server->request).contentType;
  fprintf(stderr,"httpdReadRequest(): %s(%d)\n",pcVar7,(server->request).contentLength);
  if (0 < (server->request).contentLength) {
    puts("9");
    iVar6 = strcmp(pcVar7,"application/x-www-form-urlencoded");
    if (iVar6 == 0) {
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
  puts("10");
  pcVar7 = strchr((server->request).path,0x3f);
  if (pcVar7 != (char *)0x0) {
    *pcVar7 = '\0';
    _httpd_storeData(server,pcVar7 + 1);
  }
  puts("100");
  return 0;
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar2 == '\0') break;
code_r0x0804dc7a:
    if (uVar8 == 0) break;
  }
  _httpd_net_write(server->clientSock,httpdReadRequest::buf,~uVar8 - 1);
  _httpd_writeErrorLog(server,"error","Invalid method received");
  return -1;
}



