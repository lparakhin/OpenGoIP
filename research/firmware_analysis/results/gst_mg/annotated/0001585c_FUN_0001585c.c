/* 0001585c FUN_0001585c */

void FUN_0001585c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  ushort local_c0;
  ushort local_be;
  ushort local_bc;
  ushort local_ba;
  byte local_b8;
  char local_b6;
  ushort local_b4;
  ushort local_b2;
  ushort local_b0;
  ushort local_ae;
  ushort local_ac;
  ushort local_aa;
  byte local_a8;
  ushort local_a6;
  ushort local_a4;
  ushort local_a2;
  ushort local_a0;
  byte local_9e;
  char local_9c;
  ushort local_9a;
  ushort local_98;
  ushort local_96;
  ushort local_94;
  ushort local_92;
  ushort local_90;
  byte local_8e;
  ushort local_8c;
  ushort local_8a;
  ushort local_88;
  ushort local_86;
  byte local_84;
  char local_82;
  ushort local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  byte local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  byte local_6a;
  char local_68;
  ushort local_66;
  ushort local_64;
  ushort local_62;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  byte local_5a;
  ushort local_58;
  byte local_56;
  char local_54;
  ushort local_52;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;
  byte local_4a;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  char local_30 [2];
  char local_2e;
  char local_2c;
  char local_2a;
  
  FUN_00016278(param_1,param_2,&local_58,local_30,&local_40,&local_38,&local_48,&local_c0);
  *param_3 = ~(~((byte)((int)((uint)local_58 << 0x10) >> 0x12) & 0xf) & 0x2f);
  param_3[1] = local_56 & 0x3f | (byte)(((uint)local_58 << 0x10) >> 10);
  param_3[2] = (byte)((int)((uint)local_52 << 0x10) >> 0x12) & 7 | local_54 << 3;
  param_3[3] = (byte)((int)((uint)local_4e << 0x10) >> 0x12) & 3 |
               (byte)(((uint)local_52 << 0x10) >> 10) | (byte)((local_50 & 0xf) << 2);
  param_3[4] = local_4a & 7 | (byte)(((uint)local_4e << 0x10) >> 10) | (byte)((local_4c & 7) << 3);
  param_3[5] = (byte)((int)((uint)local_40 << 0x10) >> 0x11) & 1 | local_30[0] << 1;
  param_3[6] = (byte)((int)((uint)local_48 << 0x10) >> 0x11) & 0x1f |
               (byte)(((uint)local_40 << 0x10) >> 9) | (byte)((local_38 & 3) << 5);
  param_3[7] = (byte)((int)((uint)local_bc << 0x10) >> 0x12) & 1 |
               (byte)(((uint)local_48 << 0x10) >> 9) | (byte)((local_c0 & 7) << 4) |
               (byte)((local_be & 7) << 1);
  param_3[8] = local_b8 & 7 | (byte)(((uint)local_bc << 0x10) >> 10) | (byte)((local_ba & 7) << 3);
  param_3[9] = (byte)((int)((uint)local_b2 << 0x10) >> 0x11) & 3 | local_b6 << 5 |
               (byte)((local_b4 & 7) << 2);
  param_3[10] = (byte)((int)((uint)local_ac << 0x10) >> 0x12) & 1 |
                (byte)(((uint)local_b2 << 0x10) >> 9) | (byte)((local_b0 & 7) << 4) |
                (byte)((local_ae & 7) << 1);
  param_3[0xb] = local_a8 & 7 | (byte)(((uint)local_ac << 0x10) >> 10) | (byte)((local_aa & 7) << 3)
  ;
  param_3[0xc] = (byte)((int)((uint)local_3e << 0x10) >> 0x11) & 1 | local_2e << 1;
  param_3[0xd] = (byte)((int)((uint)local_46 << 0x10) >> 0x11) & 0x1f |
                 (byte)(((uint)local_3e << 0x10) >> 9) | (byte)((local_36 & 3) << 5);
  param_3[0xe] = (byte)((int)((uint)local_a2 << 0x10) >> 0x12) & 1 |
                 (byte)(((uint)local_46 << 0x10) >> 9) | (byte)((local_a6 & 7) << 4) |
                 (byte)((local_a4 & 7) << 1);
  param_3[0xf] = local_9e & 7 | (byte)(((uint)local_a2 << 0x10) >> 10) | (byte)((local_a0 & 7) << 3)
  ;
  param_3[0x10] =
       (byte)((int)((uint)local_98 << 0x10) >> 0x11) & 3 | local_9c << 5 |
       (byte)((local_9a & 7) << 2);
  param_3[0x11] =
       (byte)((int)((uint)local_92 << 0x10) >> 0x12) & 1 | (byte)(((uint)local_98 << 0x10) >> 9) |
       (byte)((local_96 & 7) << 4) | (byte)((local_94 & 7) << 1);
  param_3[0x12] =
       local_8e & 7 | (byte)(((uint)local_92 << 0x10) >> 10) | (byte)((local_90 & 7) << 3);
  param_3[0x13] = (byte)((int)((uint)local_3c << 0x10) >> 0x11) & 1 | local_2c << 1;
  param_3[0x14] =
       (byte)((int)((uint)local_44 << 0x10) >> 0x11) & 0x1f | (byte)(((uint)local_3c << 0x10) >> 9)
       | (byte)((local_34 & 3) << 5);
  param_3[0x15] =
       (byte)((int)((uint)local_88 << 0x10) >> 0x12) & 1 | (byte)(((uint)local_44 << 0x10) >> 9) |
       (byte)((local_8c & 7) << 4) | (byte)((local_8a & 7) << 1);
  param_3[0x16] =
       local_84 & 7 | (byte)(((uint)local_88 << 0x10) >> 10) | (byte)((local_86 & 7) << 3);
  param_3[0x17] =
       (byte)((int)((uint)local_7e << 0x10) >> 0x11) & 3 | local_82 << 5 |
       (byte)((local_80 & 7) << 2);
  param_3[0x18] =
       (byte)((int)((uint)local_78 << 0x10) >> 0x12) & 1 | (byte)(((uint)local_7e << 0x10) >> 9) |
       (byte)((local_7c & 7) << 4) | (byte)((local_7a & 7) << 1);
  param_3[0x19] =
       local_74 & 7 | (byte)(((uint)local_78 << 0x10) >> 10) | (byte)((local_76 & 7) << 3);
  param_3[0x1a] = (byte)((int)((uint)local_3a << 0x10) >> 0x11) & 1 | local_2a << 1;
  param_3[0x1b] =
       (byte)((int)((uint)local_42 << 0x10) >> 0x11) & 0x1f | (byte)(((uint)local_3a << 0x10) >> 9)
       | (byte)((local_32 & 3) << 5);
  param_3[0x1c] =
       (byte)((int)((uint)local_6e << 0x10) >> 0x12) & 1 | (byte)(((uint)local_42 << 0x10) >> 9) |
       (byte)((local_72 & 7) << 4) | (byte)((local_70 & 7) << 1);
  param_3[0x1d] =
       local_6a & 7 | (byte)(((uint)local_6e << 0x10) >> 10) | (byte)((local_6c & 7) << 3);
  param_3[0x1e] =
       (byte)((int)((uint)local_64 << 0x10) >> 0x11) & 3 | local_68 << 5 |
       (byte)((local_66 & 7) << 2);
  param_3[0x1f] =
       (byte)((int)((uint)local_5e << 0x10) >> 0x12) & 1 | (byte)(((uint)local_64 << 0x10) >> 9) |
       (byte)((local_62 & 7) << 4) | (byte)((local_60 & 7) << 1);
  param_3[0x20] =
       local_5a & 7 | (byte)(((uint)local_5e << 0x10) >> 10) | (byte)((local_5c & 7) << 3);
  return;
}


