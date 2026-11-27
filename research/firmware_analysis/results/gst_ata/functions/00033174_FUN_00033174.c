/* 00033174 FUN_00033174 */

void FUN_00033174(uint param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((int)param_1 < 0x10) {
    uVar4 = param_1 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = ~(~((uVar4 - 1) * -0x80000000) >> 0x1f) + 1;
    }
    iVar7 = (int)param_1 / 2 + 1;
    if (uVar4 == 0) {
      if (param_2 == 0) {
        if (param_1 != 0) {
          if (param_1 == 2) {
            DAT_0003416c[1] = param_3;
LAB_0003361c:
            puVar1 = DAT_0003416c;
            FUN_00032ee8(0,DAT_00034194,DAT_0003416c[1]);
            FUN_00032ee8(0,DAT_00034198,puVar1[9]);
            FUN_00032ee8(0,DAT_0003419c,puVar1[0x11]);
            FUN_00032ee8(0,DAT_000341a0,puVar1[0x19]);
            FUN_00032ee8(0,DAT_000341a4,puVar1[0x21]);
            FUN_00032ee8(0,DAT_000341a8,puVar1[0x29]);
            FUN_00032ee8(0,DAT_000341ac,puVar1[0x31]);
            uVar3 = puVar1[0x39];
            uVar2 = DAT_000341b0;
          }
          else if (param_1 == 4) {
            DAT_0003416c[2] = param_3;
LAB_000341b4:
            iVar5 = DAT_00034190;
            FUN_00032ee8(0,DAT_00034194,*(undefined1 *)(DAT_00034190 + 2));
            FUN_00032ee8(0,DAT_00034198,*(undefined1 *)(iVar5 + 10));
            FUN_00032ee8(0,DAT_0003419c,*(undefined1 *)(iVar5 + 0x12));
            FUN_00032ee8(0,DAT_000341a0,*(undefined1 *)(iVar5 + 0x1a));
            FUN_00032ee8(0,DAT_000341a4,*(undefined1 *)(iVar5 + 0x22));
            FUN_00032ee8(0,DAT_000341a8,*(undefined1 *)(iVar5 + 0x2a));
            FUN_00032ee8(0,DAT_000341ac,*(undefined1 *)(iVar5 + 0x32));
            uVar3 = *(undefined1 *)(iVar5 + 0x3a);
            uVar2 = DAT_000341b0;
          }
          else {
            if (param_1 == 6) {
              DAT_0003416c[3] = param_3;
LAB_000342bc:
              iVar5 = DAT_00034190;
              FUN_00032ee8(0,DAT_00034194,*(undefined1 *)(DAT_00034190 + 3));
              FUN_00032ee8(0,DAT_00034198,*(undefined1 *)(iVar5 + 0xb));
              FUN_00032ee8(0,DAT_0003419c,*(undefined1 *)(iVar5 + 0x13));
              FUN_00032ee8(0,DAT_000341a0,*(undefined1 *)(iVar5 + 0x1b));
              FUN_00032ee8(0,DAT_000341a4,*(undefined1 *)(iVar5 + 0x23));
              FUN_00032ee8(0,DAT_000341a8,*(undefined1 *)(iVar5 + 0x2b));
              FUN_00032ee8(0,DAT_000341ac,*(undefined1 *)(iVar5 + 0x33));
              uVar3 = *(undefined1 *)(iVar5 + 0x3b);
              uVar2 = DAT_000341b0;
              goto LAB_00033fc0;
            }
            if (param_1 == 8) {
              DAT_0003416c[4] = param_3;
LAB_000336a0:
              puVar1 = DAT_0003416c;
              FUN_00032ee8(0,DAT_00034194,DAT_0003416c[4]);
              FUN_00032ee8(0,DAT_00034198,puVar1[0xc]);
              FUN_00032ee8(0,DAT_0003419c,puVar1[0x14]);
              FUN_00032ee8(0,DAT_000341a0,puVar1[0x1c]);
              FUN_00032ee8(0,DAT_000341a4,puVar1[0x24]);
              FUN_00032ee8(0,DAT_000341a8,puVar1[0x2c]);
              FUN_00032ee8(0,DAT_000341ac,puVar1[0x34]);
              uVar3 = puVar1[0x3c];
              uVar2 = DAT_000341b0;
              goto LAB_00033fc0;
            }
            if (param_1 == 10) {
              DAT_0003416c[5] = param_3;
LAB_00033724:
              puVar1 = DAT_0003416c;
              FUN_00032ee8(0,DAT_00034194,DAT_0003416c[5]);
              FUN_00032ee8(0,DAT_00034198,puVar1[0xd]);
              FUN_00032ee8(0,DAT_0003419c,puVar1[0x15]);
              FUN_00032ee8(0,DAT_000341a0,puVar1[0x1d]);
              FUN_00032ee8(0,DAT_000341a4,puVar1[0x25]);
              FUN_00032ee8(0,DAT_000341a8,puVar1[0x2d]);
              FUN_00032ee8(0,DAT_000341ac,puVar1[0x35]);
              uVar3 = puVar1[0x3d];
              uVar2 = DAT_000341b0;
              goto LAB_00033fc0;
            }
            if (param_1 == 0xc) {
              DAT_0003416c[6] = param_3;
LAB_00033458:
              iVar5 = 7;
            }
            else {
              if (param_1 != 0xe) goto LAB_00033fe0;
              DAT_0003416c[7] = param_3;
LAB_00033614:
              iVar5 = 8;
            }
            puVar1 = DAT_0003416c;
            if (iVar5 == 7) {
              FUN_00032ee8(0,DAT_00034194,DAT_0003416c[6]);
              FUN_00032ee8(0,DAT_00034198,puVar1[0xe]);
              FUN_00032ee8(0,DAT_0003419c,puVar1[0x16]);
              FUN_00032ee8(0,DAT_000341a0,puVar1[0x1e]);
              FUN_00032ee8(0,DAT_000341a4,puVar1[0x26]);
              FUN_00032ee8(0,DAT_000341a8,puVar1[0x2e]);
              FUN_00032ee8(0,DAT_000341ac,puVar1[0x36]);
              uVar3 = puVar1[0x3e];
              uVar2 = DAT_000341b0;
            }
            else {
              FUN_00032ee8(0,DAT_00034194,DAT_0003416c[7]);
              FUN_00032ee8(0,DAT_00034198,puVar1[0xf]);
              FUN_00032ee8(0,DAT_0003419c,puVar1[0x17]);
              FUN_00032ee8(0,DAT_000341a0,puVar1[0x1f]);
              FUN_00032ee8(0,DAT_000341a4,puVar1[0x27]);
              FUN_00032ee8(0,DAT_000341a8,puVar1[0x2f]);
              FUN_00032ee8(0,DAT_000341ac,puVar1[0x37]);
              uVar3 = puVar1[0x3f];
              uVar2 = DAT_000341b0;
            }
          }
          goto LAB_00033fc0;
        }
        *DAT_0003416c = param_3;
      }
      else if (param_2 == 1) {
        if (param_1 == 0) {
          DAT_0003416c[8] = param_3;
        }
        else {
          if (param_1 == 2) {
            DAT_0003416c[9] = param_3;
            goto LAB_0003361c;
          }
          if (param_1 == 4) {
            DAT_0003416c[10] = param_3;
            goto LAB_000341b4;
          }
          if (param_1 == 6) {
            DAT_0003416c[0xb] = param_3;
            goto LAB_000342bc;
          }
          if (param_1 == 8) {
            DAT_0003416c[0xc] = param_3;
            goto LAB_000336a0;
          }
          if (param_1 == 10) {
            DAT_0003416c[0xd] = param_3;
            goto LAB_00033724;
          }
          if (param_1 == 0xc) {
            DAT_0003416c[0xe] = param_3;
            goto LAB_00033458;
          }
          if (param_1 == 0xe) {
            DAT_0003416c[0xf] = param_3;
            goto LAB_00033614;
          }
        }
      }
      else if (param_2 == 2) {
        if (param_1 == 0) {
          DAT_0003416c[0x10] = param_3;
        }
        else {
          if (param_1 == 2) {
            DAT_0003416c[0x11] = param_3;
            goto LAB_0003361c;
          }
          if (param_1 == 4) {
            DAT_0003416c[0x12] = param_3;
            goto LAB_000341b4;
          }
          if (param_1 == 6) {
            DAT_0003416c[0x13] = param_3;
            goto LAB_000342bc;
          }
          if (param_1 == 8) {
            DAT_0003416c[0x14] = param_3;
            goto LAB_000336a0;
          }
          if (param_1 == 10) {
            DAT_0003416c[0x15] = param_3;
            goto LAB_00033724;
          }
          if (param_1 == 0xc) {
            DAT_0003416c[0x16] = param_3;
            goto LAB_00033458;
          }
          if (param_1 == 0xe) {
            DAT_0003416c[0x17] = param_3;
            goto LAB_00033614;
          }
        }
      }
      else if (param_2 == 3) {
        if (param_1 == 0) {
          DAT_0003416c[0x18] = param_3;
        }
        else {
          if (param_1 == 2) {
            DAT_0003416c[0x19] = param_3;
            goto LAB_0003361c;
          }
          if (param_1 == 4) {
            DAT_0003416c[0x1a] = param_3;
            goto LAB_000341b4;
          }
          if (param_1 == 6) {
            DAT_0003416c[0x1b] = param_3;
            goto LAB_000342bc;
          }
          if (param_1 == 8) {
            DAT_0003416c[0x1c] = param_3;
            goto LAB_000336a0;
          }
          if (param_1 == 10) {
            DAT_0003416c[0x1d] = param_3;
            goto LAB_00033724;
          }
          if (param_1 == 0xc) {
            DAT_0003416c[0x1e] = param_3;
            goto LAB_00033458;
          }
          if (param_1 == 0xe) {
            DAT_0003416c[0x1f] = param_3;
            goto LAB_00033614;
          }
        }
      }
    }
    else if (uVar4 == 1) {
      if (param_2 == 0) {
        if (param_1 == 1) {
          DAT_0003416c[0x20] = param_3;
        }
        else {
          if (param_1 == 3) {
            DAT_0003416c[0x21] = param_3;
            goto LAB_0003361c;
          }
          if (param_1 == 5) {
            DAT_0003416c[0x22] = param_3;
            goto LAB_000341b4;
          }
          if (param_1 == 7) {
            DAT_0003416c[0x23] = param_3;
            goto LAB_000342bc;
          }
          if (param_1 == 9) {
            DAT_0003416c[0x24] = param_3;
            goto LAB_000336a0;
          }
          if (param_1 == 0xb) {
            DAT_0003416c[0x25] = param_3;
            goto LAB_00033724;
          }
          if (param_1 == 0xd) {
            DAT_0003416c[0x26] = param_3;
            goto LAB_00033458;
          }
          if (param_1 == 0xf) {
            DAT_0003416c[0x27] = param_3;
            goto LAB_00033614;
          }
        }
      }
      else if (param_2 == 1) {
        if (param_1 == 1) {
          DAT_0003416c[0x28] = param_3;
        }
        else {
          if (param_1 == 3) {
            DAT_0003416c[0x29] = param_3;
            goto LAB_0003361c;
          }
          if (param_1 == 5) {
            DAT_0003416c[0x2a] = param_3;
            goto LAB_000341b4;
          }
          if (param_1 == 7) {
            DAT_0003416c[0x2b] = param_3;
            goto LAB_000342bc;
          }
          if (param_1 == 9) {
            DAT_0003416c[0x2c] = param_3;
            goto LAB_000336a0;
          }
          if (param_1 == 0xb) {
            DAT_0003416c[0x2d] = param_3;
            goto LAB_00033724;
          }
          if (param_1 == 0xd) {
            DAT_0003416c[0x2e] = param_3;
            goto LAB_00033458;
          }
          if (param_1 == 0xf) {
            DAT_0003416c[0x2f] = param_3;
            goto LAB_00033614;
          }
        }
      }
      else if (param_2 == 2) {
        if (param_1 == 1) {
          DAT_0003416c[0x30] = param_3;
        }
        else {
          if (param_1 == 3) {
            DAT_0003416c[0x31] = param_3;
            goto LAB_0003361c;
          }
          if (param_1 == 5) {
            DAT_0003416c[0x32] = param_3;
            goto LAB_000341b4;
          }
          if (param_1 == 7) {
            DAT_0003416c[0x33] = param_3;
            goto LAB_000342bc;
          }
          if (param_1 == 9) {
            DAT_0003416c[0x34] = param_3;
            goto LAB_000336a0;
          }
          if (param_1 == 0xb) {
            DAT_0003416c[0x35] = param_3;
            goto LAB_00033724;
          }
          if (param_1 == 0xd) {
            DAT_0003416c[0x36] = param_3;
            goto LAB_00033458;
          }
          if (param_1 == 0xf) {
            DAT_0003416c[0x37] = param_3;
            goto LAB_00033614;
          }
        }
      }
      else if (param_2 == 3) {
        if (param_1 == 1) {
          DAT_0003416c[0x38] = param_3;
        }
        else {
          if (param_1 == 3) {
            DAT_0003416c[0x39] = param_3;
            goto LAB_0003361c;
          }
          if (param_1 == 5) {
            DAT_0003416c[0x3a] = param_3;
            goto LAB_000341b4;
          }
          if (param_1 == 7) {
            DAT_0003416c[0x3b] = param_3;
            goto LAB_000342bc;
          }
          if (param_1 == 9) {
            DAT_0003416c[0x3c] = param_3;
            goto LAB_000336a0;
          }
          if (param_1 == 0xb) {
            DAT_0003416c[0x3d] = param_3;
            goto LAB_00033724;
          }
          if (param_1 == 0xd) {
            DAT_0003416c[0x3e] = param_3;
            goto LAB_00033458;
          }
          if (param_1 == 0xf) {
            DAT_0003416c[0x3f] = param_3;
            goto LAB_00033614;
          }
        }
      }
    }
LAB_00033fe0:
    puVar1 = DAT_0003416c;
    FUN_00032ee8(0,DAT_00034194,*DAT_0003416c);
    FUN_00032ee8(0,DAT_00034198,puVar1[8]);
    FUN_00032ee8(0,DAT_0003419c,puVar1[0x10]);
    FUN_00032ee8(0,DAT_000341a0,puVar1[0x18]);
    FUN_00032ee8(0,DAT_000341a4,puVar1[0x20]);
    FUN_00032ee8(0,DAT_000341a8,puVar1[0x28]);
    FUN_00032ee8(0,DAT_000341ac,puVar1[0x30]);
    uVar3 = puVar1[0x38];
    uVar2 = DAT_000341b0;
  }
  else {
    iVar7 = (int)param_1 >> 1;
    iVar6 = iVar7 + 0xd;
    iVar5 = iVar7 + -0xb;
    if (iVar6 < 0x19) {
      iVar7 = iVar7 + 0x11;
    }
    if (iVar6 != 0x18 && iVar5 < 0 == SBORROW4(iVar6,0x18)) {
      iVar7 = iVar7 + 9;
    }
    if ((param_1 & 1) == 0) {
      if (param_2 == 0) {
        if (param_1 != 0x10) {
          if (param_1 != 0x12) {
            if (param_1 != 0x14) {
              if (param_1 == 0x16) {
                DAT_0003416c[0x43] = param_3;
LAB_00034238:
                iVar5 = DAT_00034190;
                FUN_00032ee8(0,DAT_00034170,*(undefined1 *)(DAT_00034190 + 0x43));
                FUN_00032ee8(0,DAT_00034174,*(undefined1 *)(iVar5 + 0x4b));
                FUN_00032ee8(0,DAT_00034178,*(undefined1 *)(iVar5 + 0x53));
                FUN_00032ee8(0,DAT_0003417c,*(undefined1 *)(iVar5 + 0x5b));
                FUN_00032ee8(0,DAT_00034180,*(undefined1 *)(iVar5 + 99));
                FUN_00032ee8(0,DAT_00034184,*(undefined1 *)(iVar5 + 0x6b));
                FUN_00032ee8(0,DAT_00034188,*(undefined1 *)(iVar5 + 0x73));
                uVar3 = *(undefined1 *)(iVar5 + 0x7b);
                uVar2 = DAT_0003418c;
              }
              else if (param_1 == 0x18) {
                DAT_0003416c[0x44] = param_3;
LAB_00033db4:
                puVar1 = DAT_0003416c;
                FUN_00032ee8(0,DAT_00034170,DAT_0003416c[0x44]);
                FUN_00032ee8(0,DAT_00034174,puVar1[0x4c]);
                FUN_00032ee8(0,DAT_00034178,puVar1[0x54]);
                FUN_00032ee8(0,DAT_0003417c,puVar1[0x5c]);
                FUN_00032ee8(0,DAT_00034180,puVar1[100]);
                FUN_00032ee8(0,DAT_00034184,puVar1[0x6c]);
                FUN_00032ee8(0,DAT_00034188,puVar1[0x74]);
                uVar3 = puVar1[0x7c];
                uVar2 = DAT_0003418c;
              }
              else if (param_1 == 0x1a) {
                DAT_0003416c[0x45] = param_3;
LAB_00033e38:
                puVar1 = DAT_0003416c;
                FUN_00032ee8(0,DAT_00034170,DAT_0003416c[0x45]);
                FUN_00032ee8(0,DAT_00034174,puVar1[0x4d]);
                FUN_00032ee8(0,DAT_00034178,puVar1[0x55]);
                FUN_00032ee8(0,DAT_0003417c,puVar1[0x5d]);
                FUN_00032ee8(0,DAT_00034180,puVar1[0x65]);
                FUN_00032ee8(0,DAT_00034184,puVar1[0x6d]);
                FUN_00032ee8(0,DAT_00034188,puVar1[0x75]);
                uVar3 = puVar1[0x7d];
                uVar2 = DAT_0003418c;
              }
              else {
                if (param_1 != 0x1c) {
                  if (param_1 != 0x1e) goto LAB_00033fc4;
                  DAT_0003416c[0x47] = param_3;
                  goto LAB_00033f40;
                }
                DAT_0003416c[0x46] = param_3;
LAB_00033ebc:
                puVar1 = DAT_0003416c;
                FUN_00032ee8(0,DAT_00034170,DAT_0003416c[0x46]);
                FUN_00032ee8(0,DAT_00034174,puVar1[0x4e]);
                FUN_00032ee8(0,DAT_00034178,puVar1[0x56]);
                FUN_00032ee8(0,DAT_0003417c,puVar1[0x5e]);
                FUN_00032ee8(0,DAT_00034180,puVar1[0x66]);
                FUN_00032ee8(0,DAT_00034184,puVar1[0x6e]);
                FUN_00032ee8(0,DAT_00034188,puVar1[0x76]);
                uVar3 = puVar1[0x7e];
                uVar2 = DAT_0003418c;
              }
              goto LAB_00033fc0;
            }
            DAT_0003416c[0x42] = param_3;
LAB_000340e8:
            puVar1 = DAT_0003416c;
            FUN_00032ee8(0,DAT_00034170,DAT_0003416c[0x42]);
            FUN_00032ee8(0,DAT_00034174,puVar1[0x4a]);
            FUN_00032ee8(0,DAT_00034178,puVar1[0x52]);
            FUN_00032ee8(0,DAT_0003417c,puVar1[0x5a]);
            FUN_00032ee8(0,DAT_00034180,puVar1[0x62]);
            FUN_00032ee8(0,DAT_00034184,puVar1[0x6a]);
            FUN_00032ee8(0,DAT_00034188,puVar1[0x72]);
            uVar3 = puVar1[0x7a];
            uVar2 = DAT_0003418c;
            goto LAB_00033fc0;
          }
          DAT_0003416c[0x41] = param_3;
LAB_00033d30:
          puVar1 = DAT_0003416c;
          FUN_00032ee8(0,DAT_00034170,DAT_0003416c[0x41]);
          FUN_00032ee8(0,DAT_00034174,puVar1[0x49]);
          FUN_00032ee8(0,DAT_00034178,puVar1[0x51]);
          FUN_00032ee8(0,DAT_0003417c,puVar1[0x59]);
          FUN_00032ee8(0,DAT_00034180,puVar1[0x61]);
          FUN_00032ee8(0,DAT_00034184,puVar1[0x69]);
          FUN_00032ee8(0,DAT_00034188,puVar1[0x71]);
          uVar3 = puVar1[0x79];
          uVar2 = DAT_0003418c;
          goto LAB_00033fc0;
        }
        DAT_0003416c[0x40] = param_3;
LAB_00034064:
        puVar1 = DAT_0003416c;
        FUN_00032ee8(0,DAT_00034170,DAT_0003416c[0x40]);
        FUN_00032ee8(0,DAT_00034174,puVar1[0x48]);
        FUN_00032ee8(0,DAT_00034178,puVar1[0x50]);
        FUN_00032ee8(0,DAT_0003417c,puVar1[0x58]);
        FUN_00032ee8(0,DAT_00034180,puVar1[0x60]);
        FUN_00032ee8(0,DAT_00034184,puVar1[0x68]);
        FUN_00032ee8(0,DAT_00034188,puVar1[0x70]);
        uVar3 = puVar1[0x78];
        uVar2 = DAT_0003418c;
        goto LAB_00033fc0;
      }
      if (param_2 == 1) {
        if (param_1 == 0x10) {
          DAT_0003416c[0x48] = param_3;
          goto LAB_00034064;
        }
        if (param_1 == 0x12) {
          DAT_0003416c[0x49] = param_3;
          goto LAB_00033d30;
        }
        if (param_1 == 0x14) {
          DAT_0003416c[0x4a] = param_3;
          goto LAB_000340e8;
        }
        if (param_1 == 0x16) {
          DAT_0003416c[0x4b] = param_3;
          goto LAB_00034238;
        }
        if (param_1 == 0x18) {
          DAT_0003416c[0x4c] = param_3;
          goto LAB_00033db4;
        }
        if (param_1 == 0x1a) {
          DAT_0003416c[0x4d] = param_3;
          goto LAB_00033e38;
        }
        if (param_1 == 0x1c) {
          DAT_0003416c[0x4e] = param_3;
          goto LAB_00033ebc;
        }
        if (param_1 != 0x1e) goto LAB_00033fc4;
        DAT_0003416c[0x4f] = param_3;
      }
      else if (param_2 == 2) {
        if (param_1 == 0x10) {
          DAT_0003416c[0x50] = param_3;
          goto LAB_00034064;
        }
        if (param_1 == 0x12) {
          DAT_0003416c[0x51] = param_3;
          goto LAB_00033d30;
        }
        if (param_1 == 0x14) {
          DAT_0003416c[0x52] = param_3;
          goto LAB_000340e8;
        }
        if (param_1 == 0x16) {
          DAT_0003416c[0x53] = param_3;
          goto LAB_00034238;
        }
        if (param_1 == 0x18) {
          DAT_0003416c[0x54] = param_3;
          goto LAB_00033db4;
        }
        if (param_1 == 0x1a) {
          DAT_0003416c[0x55] = param_3;
          goto LAB_00033e38;
        }
        if (param_1 == 0x1c) {
          DAT_0003416c[0x56] = param_3;
          goto LAB_00033ebc;
        }
        if (param_1 != 0x1e) goto LAB_00033fc4;
        DAT_0003416c[0x57] = param_3;
      }
      else {
        if (param_2 != 3) goto LAB_00033fc4;
        if (param_1 == 0x10) {
          DAT_0003416c[0x58] = param_3;
          goto LAB_00034064;
        }
        if (param_1 == 0x12) {
          DAT_0003416c[0x59] = param_3;
          goto LAB_00033d30;
        }
        if (param_1 == 0x14) {
          DAT_0003416c[0x5a] = param_3;
          goto LAB_000340e8;
        }
        if (param_1 == 0x16) {
          DAT_0003416c[0x5b] = param_3;
          goto LAB_00034238;
        }
        if (param_1 == 0x18) {
          DAT_0003416c[0x5c] = param_3;
          goto LAB_00033db4;
        }
        if (param_1 == 0x1a) {
          DAT_0003416c[0x5d] = param_3;
          goto LAB_00033e38;
        }
        if (param_1 == 0x1c) {
          DAT_0003416c[0x5e] = param_3;
          goto LAB_00033ebc;
        }
        if (param_1 != 0x1e) goto LAB_00033fc4;
        DAT_0003416c[0x5f] = param_3;
      }
    }
    else if (param_2 == 0) {
      if (param_1 == 0x11) {
        DAT_0003416c[0x60] = param_3;
        goto LAB_00034064;
      }
      if (param_1 == 0x13) {
        DAT_0003416c[0x61] = param_3;
        goto LAB_00033d30;
      }
      if (param_1 == 0x15) {
        DAT_0003416c[0x62] = param_3;
        goto LAB_000340e8;
      }
      if (param_1 == 0x17) {
        DAT_0003416c[99] = param_3;
        goto LAB_00034238;
      }
      if (param_1 == 0x19) {
        DAT_0003416c[100] = param_3;
        goto LAB_00033db4;
      }
      if (param_1 == 0x1b) {
        DAT_0003416c[0x65] = param_3;
        goto LAB_00033e38;
      }
      if (param_1 == 0x1d) {
        DAT_0003416c[0x66] = param_3;
        goto LAB_00033ebc;
      }
      if (param_1 != 0x1f) goto LAB_00033fc4;
      DAT_0003416c[0x67] = param_3;
    }
    else if (param_2 == 1) {
      if (param_1 == 0x11) {
        DAT_0003416c[0x68] = param_3;
        goto LAB_00034064;
      }
      if (param_1 == 0x13) {
        DAT_0003416c[0x69] = param_3;
        goto LAB_00033d30;
      }
      if (param_1 == 0x15) {
        DAT_0003416c[0x6a] = param_3;
        goto LAB_000340e8;
      }
      if (param_1 == 0x17) {
        DAT_0003416c[0x6b] = param_3;
        goto LAB_00034238;
      }
      if (param_1 == 0x19) {
        DAT_0003416c[0x6c] = param_3;
        goto LAB_00033db4;
      }
      if (param_1 == 0x1b) {
        DAT_0003416c[0x6d] = param_3;
        goto LAB_00033e38;
      }
      if (param_1 == 0x1d) {
        DAT_0003416c[0x6e] = param_3;
        goto LAB_00033ebc;
      }
      if (param_1 != 0x1f) goto LAB_00033fc4;
      DAT_0003416c[0x6f] = param_3;
    }
    else if (param_2 == 2) {
      if (param_1 == 0x11) {
        DAT_0003416c[0x70] = param_3;
        goto LAB_00034064;
      }
      if (param_1 == 0x13) {
        DAT_0003416c[0x71] = param_3;
        goto LAB_00033d30;
      }
      if (param_1 == 0x15) {
        DAT_0003416c[0x72] = param_3;
        goto LAB_000340e8;
      }
      if (param_1 == 0x17) {
        DAT_0003416c[0x73] = param_3;
        goto LAB_00034238;
      }
      if (param_1 == 0x19) {
        DAT_0003416c[0x74] = param_3;
        goto LAB_00033db4;
      }
      if (param_1 == 0x1b) {
        DAT_0003416c[0x75] = param_3;
        goto LAB_00033e38;
      }
      if (param_1 == 0x1d) {
        DAT_0003416c[0x76] = param_3;
        goto LAB_00033ebc;
      }
      if (param_1 != 0x1f) goto LAB_00033fc4;
      DAT_0003416c[0x77] = param_3;
    }
    else {
      if (param_2 != 3) goto LAB_00033fc4;
      if (param_1 == 0x11) {
        DAT_0003416c[0x78] = param_3;
        goto LAB_00034064;
      }
      if (param_1 == 0x13) {
        DAT_0003416c[0x79] = param_3;
        goto LAB_00033d30;
      }
      if (param_1 == 0x15) {
        DAT_0003416c[0x7a] = param_3;
        goto LAB_000340e8;
      }
      if (param_1 == 0x17) {
        DAT_0003416c[0x7b] = param_3;
        goto LAB_00034238;
      }
      if (param_1 == 0x19) {
        DAT_0003416c[0x7c] = param_3;
        goto LAB_00033db4;
      }
      if (param_1 == 0x1b) {
        DAT_0003416c[0x7d] = param_3;
        goto LAB_00033e38;
      }
      if (param_1 == 0x1d) {
        DAT_0003416c[0x7e] = param_3;
        goto LAB_00033ebc;
      }
      if (param_1 != 0x1f) goto LAB_00033fc4;
      DAT_0003416c[0x7f] = param_3;
    }
LAB_00033f40:
    puVar1 = DAT_0003416c;
    FUN_00032ee8(0,DAT_00034170,DAT_0003416c[0x47]);
    FUN_00032ee8(0,DAT_00034174,puVar1[0x4f]);
    FUN_00032ee8(0,DAT_00034178,puVar1[0x57]);
    FUN_00032ee8(0,DAT_0003417c,puVar1[0x5f]);
    FUN_00032ee8(0,DAT_00034180,puVar1[0x67]);
    FUN_00032ee8(0,DAT_00034184,puVar1[0x6f]);
    FUN_00032ee8(0,DAT_00034188,puVar1[0x77]);
    uVar3 = puVar1[0x7f];
    uVar2 = DAT_0003418c;
  }
LAB_00033fc0:
  FUN_00032ee8(0,uVar2,uVar3);
LAB_00033fc4:
  FUN_00032f58(iVar7,1);
  FUN_00032f58(iVar7,0);
  return;
}


