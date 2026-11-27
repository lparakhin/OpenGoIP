/* 0001db1c FUN_0001db1c */

char * FUN_0001db1c(void *param_1,uint param_2,uint *param_3,int param_4)

{
  uint uVar1;
  char *__s;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (param_4 != 0) {
    printf(DAT_0001df94 /* "Received stun message: %d bytes\n" */);
  }
  memset(param_3,0,0x3b8);
  if (param_2 < 0x14) {
    puts(DAT_0001df38 /* "Bad message" */);
  }
  else {
    memcpy(param_3,param_1,0x14);
    *(char *)((int)param_3 + 1) = (char)*param_3;
    *(char *)param_3 = (char)(*param_3 >> 8);
    *(char *)((int)param_3 + 3) = (char)((*param_3 & 0xffff0000) >> 0x10);
    *(char *)((int)param_3 + 2) = (char)((*param_3 & 0xffff0000) >> 0x18);
    uVar8 = *param_3 >> 0x10;
    if (uVar8 + 0x14 == param_2) {
      puVar7 = (uint *)((int)param_1 + 0x14);
      while( true ) {
        if (uVar8 == 0) {
          return (char *)0x1;
        }
        uVar4 = *puVar7;
        uVar6 = (uVar4 & 0xffff0000) >> 8 & 0xff00 | uVar4 >> 0x18;
        uVar1 = (uVar4 << 0x10) >> 8;
        uVar4 = uVar1 & 0xff00 | (uVar4 << 0x10) >> 0x18;
        if (uVar8 < uVar6 + 4) break;
        puVar7 = puVar7 + 1;
        switch(uVar4) {
        case 1:
          param_3[5] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 6);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df44 /* "problem parsing MappedAaddress" */;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df40 /* "mappedAddress is " */);
            puVar5 = param_3 + 7;
LAB_0001dca8:
            FUN_0001d770(*puVar5,puVar5[1]);
          }
          break;
        case 2:
          param_3[9] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 10);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df50 /* "problem parsing ResponseAddress" */;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df4c /* "responseAddress is " */);
            puVar5 = param_3 + 0xb;
            goto LAB_0001dca8;
          }
          break;
        case 3:
          param_3[0xd] = 1;
          uVar10 = FUN_0001d89c(puVar7,uVar6,param_3 + 0xe);
          if ((int)uVar10 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df58 /* "problem parsing ChangeRequest" */;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            uVar10 = CONCAT44(param_3[0xe],DAT_0001df54 /* "ChangeRequest = %x\n" */);
          }
          goto LAB_0001dd54;
        case 4:
          param_3[0xf] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 0x10);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df60 /* "problem parsing SourceAddress" */;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df5c /* "sourceAddress is " */);
            puVar5 = param_3 + 0x11;
            goto LAB_0001dca8;
          }
          break;
        case 5:
          param_3[0x13] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 0x14);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df68 /* "problem parsing ChangeAddress" */;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df64 /* "changedAddress is " */);
            puVar5 = param_3 + 0x15;
            goto LAB_0001dca8;
          }
          break;
        case 6:
          param_3[0x17] = 1;
          uVar10 = FUN_0001da70(puVar7,uVar6,param_3 + 0x18);
          if ((int)uVar10 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df70 /* "problem parsing Username" */;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            uVar10 = CONCAT44(param_3 + 0x18,DAT_0001df6c /* "Username = %s\n" */);
          }
LAB_0001dd54:
          if (param_4 != 0) {
LAB_0001dd58:
            printf((char *)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          }
          break;
        case 7:
          param_3[0x59] = 1;
          iVar2 = FUN_0001da70(puVar7,uVar6,param_3 + 0x5a);
          uVar10 = CONCAT44(param_3 + 0x5a,DAT_0001df74 /* "Password = %s\n" */);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df78 /* "problem parsing Password" */;
            goto LAB_0001dcb8;
          }
          if (param_4 == 0) break;
          goto LAB_0001dd58;
        case 8:
          param_3[0x9b] = 1;
          pcVar3 = (char *)FUN_0001dadc(puVar7,uVar6,param_3 + 0x9c);
          bVar9 = pcVar3 == (char *)0x0;
          __s = pcVar3;
          if (bVar9) {
            __s = DAT_0001df7c /* "problem parsing MessageIntegrity" */;
          }
          goto LAB_0001de84;
        case 9:
          param_3[0xa1] = 1;
          iVar2 = FUN_0001d910(puVar7,uVar6,param_3 + 0xa2);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df84 /* "problem parsing ErrorCode" */;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df80 /* "Error = %d %d %s\n" */,(uint)*(byte *)((int)param_3 + 0x28a),
                   (uint)*(byte *)((int)param_3 + 0x28b),param_3 + 0xa3);
          }
          break;
        case 10:
          param_3[0xe4] = 1;
          pcVar3 = (char *)FUN_0001d9c4(puVar7,uVar6,param_3 + 0xe5);
          bVar9 = pcVar3 == (char *)0x0;
          __s = pcVar3;
          if (bVar9) {
            __s = DAT_0001df88 /* "problem parsing UnknownAttribute" */;
          }
          goto LAB_0001de84;
        case 0xb:
          param_3[0xea] = 1;
          pcVar3 = (char *)FUN_0001d7bc(puVar7,uVar6,param_3 + 0xeb);
          bVar9 = pcVar3 == (char *)0x0;
          __s = pcVar3;
          if (bVar9) {
            __s = DAT_0001df8c /* "problem parsing ReflectedFrom" */;
          }
LAB_0001de84:
          if (bVar9) {
LAB_0001dcb8:
            puts(__s);
            return pcVar3;
          }
          break;
        default:
          if (param_4 != 0) {
            printf(DAT_0001df48 /* "Unknown attribute: %x\n" */,uVar4);
          }
          if ((uVar1 & 0x8000) == 0) {
            return (char *)0x0;
          }
        }
        uVar8 = (uVar8 - 4) - uVar6;
        puVar7 = (uint *)((int)puVar7 + uVar6);
      }
      printf(DAT_0001df90 /* "claims attribute is larger than size of message (attribute type=%x)\n" */,uVar4);
    }
    else {
      printf(DAT_0001df3c /* "Message header length doesn't match message size: %d - %d\n" */,uVar8,param_2);
    }
  }
  return (char *)0x0;
}


