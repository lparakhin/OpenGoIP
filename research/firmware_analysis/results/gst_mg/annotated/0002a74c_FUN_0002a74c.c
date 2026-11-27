/* 0002a74c FUN_0002a74c */

undefined4 FUN_0002a74c(void *param_1,uint param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *__src;
  uint uVar10;
  ushort *puVar11;
  
  if (param_4 != 0) {
    printf(DAT_0002ad2c /* "Received stun message: %d bytes\n" */);
  }
  memset(param_3,0,0x3b8);
  if (param_2 < 0x14) {
    puts(DAT_0002ad28 /* "Bad message" */);
    uVar7 = 0;
  }
  else {
    memcpy(param_3,param_1,0x14);
    uVar4 = param_3[1] << 8;
    uVar3 = param_3[1] >> 8;
    uVar8 = (uint)(uVar4 | uVar3);
    *param_3 = *param_3 << 8 | *param_3 >> 8;
    param_3[1] = uVar4 | uVar3;
    if (uVar8 + 0x14 == param_2) {
      if (uVar8 == 0) {
LAB_0002a918:
        uVar7 = 1;
      }
      else {
        puVar9 = (ushort *)((int)param_1 + 0x14);
        while( true ) {
          uVar5 = DAT_0002ace8;
          uVar4 = puVar9[1] >> 8;
          uVar1 = (puVar9[1] & 0xff) << 8 | (uint)uVar4;
          uVar10 = (uint)*puVar9 << 8;
          uVar2 = uVar10 & 0xffff | (uint)(*puVar9 >> 8);
          if (uVar8 < uVar1 + 4) break;
          __src = puVar9 + 2;
          switch(uVar2) {
          case 1:
            param_3[10] = 1;
            param_3[0xb] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0xc);
            if (iVar6 == 0) {
              puts(DAT_0002ad44 /* "problem parsing MappedAaddress" */);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad1c /* "mappedAddress is " */);
              FUN_0002a700(*(undefined4 *)(param_3 + 0xe),*(undefined4 *)(param_3 + 0x10));
            }
            break;
          case 2:
            param_3[0x12] = 1;
            param_3[0x13] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x14);
            if (iVar6 == 0) {
              puts(DAT_0002ad48 /* "problem parsing ResponseAddress" */);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad18 /* "responseAddress is " */);
              FUN_0002a700(*(undefined4 *)(param_3 + 0x16),*(undefined4 *)(param_3 + 0x18));
            }
            break;
          case 3:
            param_3[0x1a] = 1;
            param_3[0x1b] = 0;
            if (uVar1 != 4) {
              printf(DAT_0002ad0c /* "hdr length = %d expecting %d\n" */,uVar1,4);
              puts(DAT_0002ad10 /* "Incorrect size for ChangRequest" */);
              puts(DAT_0002ad14 /* "problem parsing ChangeRequest" */);
              return 0;
            }
            memcpy(param_3 + 0x1c,__src,4);
            uVar10 = *(uint *)(param_3 + 0x1c);
            *(uint *)(param_3 + 0x1c) =
                 (uVar10 ^ (uVar10 >> 0x10 | uVar10 << 0x10)) >> 8 & 0xffff00ff ^
                 (uVar10 >> 8 | uVar10 << 0x18);
            if (param_4 != 0) {
              printf(DAT_0002ad38 /* "ChangeRequest = %x\n" */);
            }
            break;
          case 4:
            param_3[0x1e] = 1;
            param_3[0x1f] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x20);
            if (iVar6 == 0) {
              puts(DAT_0002ad40 /* "problem parsing SourceAddress" */);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad08 /* "sourceAddress is " */);
              FUN_0002a700(*(undefined4 *)(param_3 + 0x22),*(undefined4 *)(param_3 + 0x24));
            }
            break;
          case 5:
            param_3[0x26] = 1;
            param_3[0x27] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x28);
            if (iVar6 == 0) {
              puts(DAT_0002ad50 /* "problem parsing ChangeAddress" */);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad00 /* "changedAddress is " */);
              FUN_0002a700(*(undefined4 *)(param_3 + 0x2a),*(undefined4 *)(param_3 + 0x2c));
            }
            break;
          case 6:
            param_3[0x2e] = 1;
            param_3[0x2f] = 0;
            iVar6 = FUN_0002a4e8(__src,uVar1,param_3 + 0x30);
            if (iVar6 == 0) {
              puts(DAT_0002ad4c /* "problem parsing Username" */);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002acfc /* "Username = %s\n" */,param_3 + 0x30);
            }
            break;
          case 7:
            param_3[0xb2] = 1;
            param_3[0xb3] = 0;
            iVar6 = FUN_0002a4e8(__src,uVar1,param_3 + 0xb4);
            if (iVar6 == 0) {
              puts(DAT_0002ad54 /* "problem parsing Password" */);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad04 /* "Password = %s\n" */,param_3 + 0xb4);
            }
            break;
          case 8:
            param_3[0x136] = 1;
            param_3[0x137] = 0;
            if (uVar1 != 0x14) {
              puts(DAT_0002acf4 /* "MessageIntegrity must be 20 bytes" */);
              puts(DAT_0002acf8 /* "problem parsing MessageIntegrity" */);
              return 0;
            }
            memcpy(param_3 + 0x138,__src,0x14);
            break;
          case 9:
            param_3[0x142] = 1;
            param_3[0x143] = 0;
            if (uVar5 < uVar1) {
              puts(DAT_0002acec /* "head on Error too large" */);
              puts(DAT_0002acf0 /* "problem parsing ErrorCode" */);
              return 0;
            }
            memcpy(param_3 + 0x144,__src,2);
            param_3[0x144] = param_3[0x144] << 8 | param_3[0x144] >> 8;
            *(char *)(param_3 + 0x145) = (char)puVar9[3];
            *(undefined1 *)((int)param_3 + 0x28b) = *(undefined1 *)((int)puVar9 + 7);
            param_3[0x1c6] = (ushort)((uVar1 - 4) * 0x10000 >> 0x10);
            memcpy(param_3 + 0x146,puVar9 + 4,uVar1 - 4 & 0xffff);
            *(undefined1 *)((int)param_3 + param_3[0x1c6] + 0x28c) = 0;
            if (param_4 != 0) {
              printf(DAT_0002ad30 /* "Error = %d %d %s\n" */,(uint)(byte)param_3[0x145],(uint)*(byte *)((int)param_3 + 0x28b),
                     param_3 + 0x146);
            }
            break;
          case 10:
            param_3[0x1c8] = 1;
            param_3[0x1c9] = 0;
            if ((0x11 < uVar1) || (uVar10 = uVar4 & 3, (uVar4 & 3) != 0)) {
              puts(DAT_0002ad24 /* "problem parsing UnknownAttribute" */);
              return 0;
            }
            param_3[0x1d2] = (ushort)(uVar1 >> 2);
            puVar9 = __src;
            puVar11 = param_3 + 0x1ca;
            if (uVar1 >> 2 == 0) break;
            do {
              memcpy(param_3 + 0x1ca + uVar10,puVar9,2);
              uVar10 = uVar10 + 1;
              *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
            } while ((int)uVar10 < (int)(uint)param_3[0x1d2]);
            uVar8 = uVar8 + (-4 - uVar1);
            if (uVar8 != 0) goto LAB_0002a884;
            goto LAB_0002a918;
          case 0xb:
            param_3[0x1d4] = 1;
            param_3[0x1d5] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x1d6);
            if (iVar6 == 0) {
              puts(DAT_0002ad58 /* "problem parsing ReflectedFrom" */);
              return 0;
            }
            break;
          default:
            if (param_4 != 0) {
              printf(DAT_0002ad34 /* "Unknown attribute: %x\n" */,uVar2);
            }
            if ((uVar10 & 0x8000) == 0) {
              return 0;
            }
          }
          uVar8 = uVar8 + (-4 - uVar1);
          if (uVar8 == 0) goto LAB_0002a918;
LAB_0002a884:
          puVar9 = (ushort *)((int)__src + uVar1);
        }
        printf(DAT_0002ad3c /* "claims attribute is larger than size of message (attribute type=%x)\n" */,uVar2);
        uVar7 = 0;
      }
    }
    else {
      printf(DAT_0002ad20 /* "Message header length doesn't match message size: %d - %d\n" */,uVar8,param_2);
      uVar7 = 0;
    }
  }
  return uVar7;
}


