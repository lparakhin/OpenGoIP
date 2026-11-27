/* 0001e1e4 FUN_0001e1e4 */

int FUN_0001e1e4(uint *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_34 [20];
  
  uVar1 = FUN_0001df98(param_2,*param_1 & 0xffff);
  uVar2 = FUN_0001df98(uVar1,0);
  iVar3 = FUN_0001e020(uVar2,param_1 + 1,0x10);
  if (param_5 != 0) {
    puts(DAT_0001e568 /* "Encoding stun message: " */);
  }
  if (param_1[5] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e564 /* "mappedAddress is " */);
      FUN_0001d770(param_1[7],param_1[8]);
    }
    iVar3 = FUN_0001e03c(iVar3,1,param_1 + 6);
  }
  if (param_1[9] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e560 /* "reponseAddress is " */);
      FUN_0001d770(param_1[0xb],param_1[0xc]);
    }
    iVar3 = FUN_0001e03c(iVar3,2,param_1 + 10);
  }
  if (param_1[0xd] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e55c /* "Encoding ChangeRequest: %x\n" */,param_1[0xe]);
    }
    iVar3 = FUN_0001e084(iVar3,param_1 + 0xe);
  }
  if (param_1[0xf] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e558 /* "sourceAddress is " */);
      FUN_0001d770(param_1[0x11],param_1[0x12]);
    }
    iVar3 = FUN_0001e03c(iVar3,4,param_1 + 0x10);
  }
  if (param_1[0x13] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e554 /* "changedAddress is " */);
      FUN_0001d770(param_1[0x15],param_1[0x16]);
    }
    iVar3 = FUN_0001e03c(iVar3,5,param_1 + 0x14);
  }
  if (param_1[0x17] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e550 /* "Encoding Username: %s\n" */,param_1 + 0x18);
    }
    iVar3 = FUN_0001e180(iVar3,6,param_1 + 0x18);
  }
  if (param_1[0x59] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e54c /* "Encoding Password: %s\n" */,param_1 + 0x5a);
    }
    iVar3 = FUN_0001e180(iVar3,7,param_1 + 0x5a);
  }
  if (param_1[0xa1] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e548 /* "Encoding ErrorCode: class=%d number=%d reason=%s\n" */,(uint)*(byte *)((int)param_1 + 0x28a),
             (uint)*(byte *)((int)param_1 + 0x28b),param_1 + 0xa3);
    }
    iVar3 = FUN_0001e0a8(iVar3,param_1 + 0xa2);
  }
  if (param_1[0xe4] != 0) {
    if (param_5 != 0) {
      puts(DAT_0001e544 /* "Encoding UnknownAttribute: ???" */);
    }
    iVar3 = FUN_0001e104(iVar3,param_1 + 0xe5);
  }
  if (param_1[0xea] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e540 /* "reflectedFrom is " */);
      FUN_0001d770(param_1[0xec],param_1[0xed]);
    }
    iVar3 = FUN_0001e03c(iVar3,0xb,param_1 + 0xeb);
  }
  uVar4 = *(uint *)(param_4 + 0x100);
  if ((uVar4 & 0xffff) != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e53c /* "HMAC with password: %s\n" */,param_4);
      uVar4 = *(uint *)(param_4 + 0x100);
    }
    FUN_0001e5a4(auStack_34,param_2,iVar3 - param_2,param_4,uVar4 & 0xffff);
    iVar3 = FUN_0001e1bc(iVar3,auStack_34);
  }
  if (param_5 != 0) {
    putchar(10);
  }
  FUN_0001df98(uVar1,(iVar3 - param_2) - 0x14U & 0xffff);
  return iVar3 - param_2;
}


