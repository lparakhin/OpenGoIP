/* FUNCTION ___w32_sharedptr_initialize @ 00407a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ___w32_sharedptr_initialize(void)

{
  ATOM AVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  CHAR local_bc [32];
  char local_9c [4];
  char local_98 [4];
  char local_94 [4];
  char local_90 [4];
  char local_8c [4];
  char local_88 [4];
  char local_84 [4];
  char local_80 [4];
  char local_7c [16];
  CHAR local_6c [32];
  char local_4c [4];
  char local_48 [4];
  char local_44 [4];
  char local_40 [4];
  char local_3c [4];
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [28];
  
  if (___w32_sharedptr != (int *)0x0) {
    return;
  }
  builtin_memcpy(local_6c,"AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA",0x20);
  local_4c = (char  [4])_w32_atom_suffix._0_4_;
  local_48 = (char  [4])_w32_atom_suffix._4_4_;
  local_44 = (char  [4])_w32_atom_suffix._8_4_;
  local_40 = (char  [4])_w32_atom_suffix._12_4_;
  local_3c = (char  [4])_w32_atom_suffix._16_4_;
  local_38 = (char  [4])_w32_atom_suffix._20_4_;
  local_34 = (char  [4])_w32_atom_suffix._24_4_;
  local_30 = (char  [4])_w32_atom_suffix._28_4_;
  local_2c._0_2_ = _w32_atom_suffix._32_2_;
  AVar1 = FindAtomA(local_6c);
  if (AVar1 == 0) {
    piVar2 = (int *)malloc(0x3c);
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar4 = piVar2;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    piVar2[1] = (int)abort;
    uVar6 = 1;
    piVar2[2] = (int)&___w32_sharedptr_default_unexpected;
    iVar5 = dw2_object_mutex_0;
    *piVar2 = 0x3c;
    iVar7 = DAT_0040b054;
    piVar2[10] = 0;
    piVar2[5] = iVar5;
    iVar5 = dw2_once_1;
    piVar2[6] = iVar7;
    iVar7 = DAT_004080e4;
    piVar2[7] = iVar5;
    iVar5 = sjl_fc_key_2;
    piVar2[8] = iVar7;
    piVar2[0xc] = -1;
    piVar2[0xb] = iVar5;
    iVar5 = sjl_once_3;
    piVar2[0xe] = DAT_004080ec;
    iVar7 = 0x1f;
    piVar2[0xd] = iVar5;
    do {
      uVar3 = (uint)piVar2 & uVar6;
      uVar6 = uVar6 * 2;
      local_bc[iVar7] = (-(uVar3 == 0) & 0x20U) + 0x41;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    local_9c[0] = _w32_atom_suffix[0];
    local_9c[1] = _w32_atom_suffix[1];
    local_9c[2] = _w32_atom_suffix[2];
    local_9c[3] = _w32_atom_suffix[3];
    local_98[0] = _w32_atom_suffix[4];
    local_98[1] = _w32_atom_suffix[5];
    local_98[2] = _w32_atom_suffix[6];
    local_98[3] = _w32_atom_suffix[7];
    local_94[0] = _w32_atom_suffix[8];
    local_94[1] = _w32_atom_suffix[9];
    local_94[2] = _w32_atom_suffix[10];
    local_94[3] = _w32_atom_suffix[0xb];
    local_90[0] = _w32_atom_suffix[0xc];
    local_90[1] = _w32_atom_suffix[0xd];
    local_90[2] = _w32_atom_suffix[0xe];
    local_90[3] = _w32_atom_suffix[0xf];
    local_8c[0] = _w32_atom_suffix[0x10];
    local_8c[1] = _w32_atom_suffix[0x11];
    local_8c[2] = _w32_atom_suffix[0x12];
    local_8c[3] = _w32_atom_suffix[0x13];
    local_88[0] = _w32_atom_suffix[0x14];
    local_88[1] = _w32_atom_suffix[0x15];
    local_88[2] = _w32_atom_suffix[0x16];
    local_88[3] = _w32_atom_suffix[0x17];
    local_84[0] = _w32_atom_suffix[0x18];
    local_84[1] = _w32_atom_suffix[0x19];
    local_84[2] = _w32_atom_suffix[0x1a];
    local_84[3] = _w32_atom_suffix[0x1b];
    local_80[0] = _w32_atom_suffix[0x1c];
    local_80[1] = _w32_atom_suffix[0x1d];
    local_80[2] = _w32_atom_suffix[0x1e];
    local_80[3] = _w32_atom_suffix[0x1f];
    local_7c[0] = _w32_atom_suffix[0x20];
    local_7c[1] = _w32_atom_suffix[0x21];
    AVar1 = AddAtomA(local_bc);
    if ((AVar1 == 0) || (piVar4 = ___w32_sharedptr_get(), piVar4 != piVar2)) {
      AVar1 = 0;
    }
    if (AVar1 != 0) goto LAB_00407c23;
    free(piVar2);
    FindAtomA(local_6c);
  }
  piVar2 = ___w32_sharedptr_get();
LAB_00407c23:
  ___w32_sharedptr = piVar2;
  ____w32_sharedptr_terminate = piVar2 + 1;
  ____w32_sharedptr_unexpected = piVar2 + 2;
  return;
}



