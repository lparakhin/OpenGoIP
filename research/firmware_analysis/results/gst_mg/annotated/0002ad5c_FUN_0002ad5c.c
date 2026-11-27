/* 0002ad5c FUN_0002ad5c */

int FUN_0002ad5c(undefined2 *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  uVar2 = FUN_0002a58c(param_2,*param_1);
  pvVar3 = (void *)FUN_0002a58c(uVar2,0);
  memcpy(pvVar3,param_1 + 2,0x10);
  puVar5 = (undefined1 *)((int)pvVar3 + 0x10);
  if (param_5 != 0) {
    puts(DAT_0002b178 /* "Encoding stun message: " */);
  }
  if (*(int *)(param_1 + 10) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b180 /* "mappedAddress is " */);
      FUN_0002a700(*(undefined4 *)(param_1 + 0xe),*(undefined4 *)(param_1 + 0x10));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,1,param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0x12) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b184 /* "reponseAddress is " */);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x16),*(undefined4 *)(param_1 + 0x18));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,2,param_1 + 0x14);
  }
  if (*(int *)(param_1 + 0x1a) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b188 /* "Encoding ChangeRequest: %x\n" */,*(undefined4 *)(param_1 + 0x1c));
    }
    uVar4 = FUN_0002a58c(puVar5,3);
    uVar4 = FUN_0002a58c(uVar4,4);
    puVar5 = (undefined1 *)FUN_0002a554(uVar4,*(undefined4 *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x1e) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b18c /* "sourceAddress is " */);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x22),*(undefined4 *)(param_1 + 0x24));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,4,param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x26) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b190 /* "changedAddress is " */);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x2a),*(undefined4 *)(param_1 + 0x2c));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,5,param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x2e) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b194 /* "Encoding Username: %s\n" */,param_1 + 0x30);
    }
    puVar5 = (undefined1 *)FUN_0002a5bc(puVar5,6,param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0xb2) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b198 /* "Encoding Password: %s\n" */,param_1 + 0xb4);
    }
    puVar5 = (undefined1 *)FUN_0002a5bc(puVar5,7,param_1 + 0xb4);
  }
  if (*(int *)(param_1 + 0x142) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b19c /* "Encoding ErrorCode: class=%d number=%d reason=%s\n" */,(uint)*(byte *)(param_1 + 0x145),(uint)*(byte *)((int)param_1 + 0x28b),
             param_1 + 0x146);
    }
    uVar4 = FUN_0002a58c(puVar5,9);
    uVar4 = FUN_0002a58c(uVar4,param_1[0x1c6] + 6);
    puVar5 = (undefined1 *)FUN_0002a58c(uVar4,param_1[0x144]);
    *puVar5 = *(undefined1 *)(param_1 + 0x145);
    puVar5[1] = *(undefined1 *)((int)param_1 + 0x28b);
    uVar1 = param_1[0x1c6];
    memcpy(puVar5 + 2,param_1 + 0x146,(uint)uVar1);
    puVar5 = puVar5 + 2 + uVar1;
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    if (param_5 != 0) {
      puts(DAT_0002b1a0 /* "Encoding UnknownAttribute: ???" */);
    }
    uVar4 = FUN_0002a58c(puVar5,10);
    puVar5 = (undefined1 *)FUN_0002a58c(uVar4,(param_1[0x1d2] + 1) * 2);
    if (param_1[0x1d2] != 0) {
      puVar6 = param_1 + 0x1c9;
      iVar7 = 0;
      do {
        puVar6 = puVar6 + 1;
        puVar5 = (undefined1 *)FUN_0002a58c(puVar5,*puVar6);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)(ushort)param_1[0x1d2]);
    }
  }
  if (*(int *)(param_1 + 0x1d4) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b1a4 /* "reflectedFrom is " */);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1da));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,0xb,param_1 + 0x1d6);
  }
  if (*(short *)(param_4 + 0x100) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b17c /* "HMAC with password: %s\n" */,param_4);
    }
    local_3c = *DAT_0002b174 /* "hmac-not-implemented" */;
    uStack_38 = DAT_0002b174 /* "hmac-not-implemented" */[1];
    uStack_34 = DAT_0002b174 /* "hmac-not-implemented" */[2];
    uStack_30 = DAT_0002b174 /* "hmac-not-implemented" */[3];
    local_2c = DAT_0002b174 /* "hmac-not-implemented" */[4];
    uVar4 = FUN_0002a58c(puVar5,8);
    pvVar3 = (void *)FUN_0002a58c(uVar4,0x14);
    memcpy(pvVar3,&local_3c,0x14);
    puVar5 = (undefined1 *)((int)pvVar3 + 0x14);
  }
  if (param_5 != 0) {
    putchar(10);
  }
  FUN_0002a58c(uVar2,(uint)(puVar5 + (-0x14 - param_2)) & 0xffff);
  return (int)puVar5 - param_2;
}


