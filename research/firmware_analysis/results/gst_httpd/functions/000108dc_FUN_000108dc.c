/* 000108dc FUN_000108dc */

void FUN_000108dc(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  uVar1 = *param_1;
  uVar4 = param_1[1];
  uVar8 = param_1[2];
  uVar10 = param_1[3];
  uVar16 = param_2[5];
  uVar15 = param_2[2];
  uVar2 = param_2[3];
  uVar26 = param_2[4];
  uVar19 = param_2[6];
  uVar23 = param_2[7];
  uVar5 = param_2[9];
  uVar28 = param_2[8];
  uVar9 = param_2[10];
  uVar11 = param_2[0xb];
  uVar13 = param_2[0xc];
  uVar17 = param_2[0xd];
  uVar20 = param_2[0xe];
  uVar3 = param_2[0xf];
  uVar12 = *param_2 + DAT_0001195c + param_1[4] + (uVar1 >> 0x1b | uVar1 << 5) +
           ((uVar10 ^ uVar8) & uVar4 ^ uVar10);
  uVar27 = uVar4 >> 2 | uVar4 << 0x1e;
  uVar7 = uVar1 >> 2 | uVar1 << 0x1e;
  uVar6 = param_2[1] + DAT_0001195c + uVar10 + ((uVar27 ^ uVar8) & uVar1 ^ uVar8) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar25 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar14 = uVar15 + DAT_0001195c + uVar8 + (uVar12 & (uVar27 ^ uVar7) ^ uVar27) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar12 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = uVar2 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar6 ^ uVar7) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar27 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar18 = uVar26 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar14 ^ uVar25) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar14 = uVar16 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar6 ^ uVar12) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar25 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar6 = uVar19 + DAT_0001195c + uVar12 + ((uVar7 ^ uVar27) & uVar18 ^ uVar27) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = uVar23 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar14 ^ uVar7) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar27 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = uVar28 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar6 ^ uVar25) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar7 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar18 = uVar5 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar14 ^ uVar12) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar25 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar14 = uVar9 + DAT_0001195c + uVar12 + ((uVar7 ^ uVar27) & uVar6 ^ uVar27) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar12 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar6 = uVar11 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar18 ^ uVar7) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar27 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar18 = uVar13 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar14 ^ uVar25) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar14 = uVar17 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar6 ^ uVar12) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar25 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar24 = uVar20 + DAT_0001195c + uVar12 + ((uVar7 ^ uVar27) & uVar18 ^ uVar27) +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar6 = uVar28 ^ uVar17 ^ uVar15 ^ *param_2;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar18 = uVar3 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar14 ^ uVar7) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar27 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar14 = uVar5 ^ uVar20 ^ uVar2 ^ param_2[1];
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar21 = uVar6 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar24 ^ uVar25) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar15 = uVar9 ^ uVar3 ^ uVar26 ^ uVar15;
  uVar7 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar24 = uVar14 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar18 ^ uVar12) +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar25 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar2 = uVar16 ^ uVar11 ^ uVar2 ^ uVar6;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar21 = uVar7 + DAT_0001195c + uVar12 + ((uVar15 ^ uVar27) & uVar21 ^ uVar27) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar12 = uVar19 ^ uVar13 ^ uVar26 ^ uVar14;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar22 = uVar2 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar15) & uVar24 ^ uVar15) +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar27 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar24 = uVar23 ^ uVar17 ^ uVar16 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar26 = uVar12 + DAT_00011960 + uVar15 + (uVar18 ^ uVar25 ^ uVar21) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar15 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar21 = uVar28 ^ uVar20 ^ uVar19 ^ uVar2;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar19 = uVar24 + DAT_00011960 + uVar25 + (uVar27 ^ uVar18 ^ uVar22) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar25 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar5 ^ uVar3 ^ uVar23 ^ uVar12;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar22 = uVar21 + DAT_00011960 + uVar18 + (uVar15 ^ uVar27 ^ uVar26) +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar18 = uVar28 ^ uVar9 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar26 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar16 + DAT_00011960 + uVar27 + (uVar25 ^ uVar15 ^ uVar19) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar27 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar23 = uVar18 + DAT_00011960 + uVar15 + (uVar26 ^ uVar25 ^ uVar22) +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar15 = uVar5 ^ uVar11 ^ uVar14 ^ uVar21;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar5 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar22 = uVar15 + DAT_00011960 + uVar25 + (uVar27 ^ uVar26 ^ uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar25 = uVar9 ^ uVar13 ^ uVar7 ^ uVar16;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar9 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar11 = uVar11 ^ uVar17 ^ uVar2 ^ uVar18;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar23 = uVar25 + DAT_00011960 + uVar26 + (uVar5 ^ uVar27 ^ uVar23) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar26 = uVar13 ^ uVar20 ^ uVar12 ^ uVar15;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar11 + DAT_00011960 + uVar27 + (uVar9 ^ uVar5 ^ uVar22) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar27 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar26 + DAT_00011960 + uVar5 + (uVar19 ^ uVar9 ^ uVar23) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar5 = uVar17 ^ uVar3 ^ uVar24 ^ uVar25;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar13 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar17 = uVar5 + DAT_00011960 + uVar9 + (uVar27 ^ uVar19 ^ uVar22) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar9 = uVar6 ^ uVar20 ^ uVar21 ^ uVar11;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar3 = uVar14 ^ uVar3 ^ uVar16 ^ uVar26;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar6 = uVar7 ^ uVar6 ^ uVar18 ^ uVar5;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar23 = uVar9 + DAT_00011960 + uVar19 + (uVar13 ^ uVar27 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar14 = uVar2 ^ uVar14 ^ uVar15 ^ uVar9;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar20 = uVar3 + DAT_00011960 + uVar27 + (uVar22 ^ uVar13 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar27 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar17 = uVar6 + DAT_00011960 + uVar13 + (uVar19 ^ uVar22 ^ uVar23) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar23 = uVar14 + DAT_00011960 + uVar22 + (uVar27 ^ uVar19 ^ uVar20) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar13 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar7 = uVar12 ^ uVar7 ^ uVar25 ^ uVar3;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar22 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar17 = uVar7 + DAT_00011960 + uVar19 + (uVar13 ^ uVar27 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar2 = uVar24 ^ uVar2 ^ uVar11 ^ uVar6;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar2 + DAT_00011960 + uVar27 + (uVar22 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar27 = uVar21 ^ uVar12 ^ uVar26 ^ uVar14;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar12 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar17 = uVar27 + DAT_00011960 + uVar13 + (uVar19 ^ uVar22 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar24 = uVar16 ^ uVar24 ^ uVar5 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar21 = uVar18 ^ uVar21 ^ uVar9 ^ uVar2;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar23 = uVar24 + DAT_00011960 + uVar22 + (uVar12 ^ uVar19 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar16 = uVar15 ^ uVar16 ^ uVar3 ^ uVar27;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar22 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar18 = uVar25 ^ uVar18 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar17 = uVar21 + DAT_00011960 + uVar19 + (uVar13 ^ uVar12 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar16 + DAT_00011960 + uVar12 + (uVar22 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar23 = uVar18 + DAT_00011964 + uVar13 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar17 | uVar19) & uVar22 | uVar17 & uVar19);
  uVar15 = uVar11 ^ uVar15 ^ uVar14 ^ uVar21;
  uVar12 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar25 = uVar26 ^ uVar25 ^ uVar7 ^ uVar16;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar20 = uVar15 + DAT_00011964 + uVar22 + ((uVar20 | uVar12) & uVar19 | uVar20 & uVar12) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar17 = uVar25 + DAT_00011964 + uVar19 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar23 | uVar13) & uVar12 | uVar23 & uVar13);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar11 = uVar5 ^ uVar11 ^ uVar2 ^ uVar18;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar26 = uVar9 ^ uVar26 ^ uVar27 ^ uVar15;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar23 = uVar11 + DAT_00011964 + uVar12 + ((uVar20 | uVar19) & uVar13 | uVar20 & uVar19) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar28 = uVar26 + DAT_00011964 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar17 | uVar22) & uVar19 | uVar17 & uVar22);
  uVar5 = uVar3 ^ uVar5 ^ uVar24 ^ uVar25;
  uVar12 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar9 = uVar6 ^ uVar9 ^ uVar21 ^ uVar11;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar23 = uVar5 + DAT_00011964 + uVar19 + ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar20 = uVar9 + DAT_00011964 + uVar22 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar28 | uVar13) & uVar12 | uVar28 & uVar13);
  uVar22 = uVar14 ^ uVar3 ^ uVar16 ^ uVar26;
  uVar19 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar6 = uVar7 ^ uVar6 ^ uVar18 ^ uVar5;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar22 + DAT_00011964 + uVar12 + ((uVar23 | uVar19) & uVar13 | uVar23 & uVar19) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar17 = uVar6 + DAT_00011964 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar20 | uVar3) & uVar19 | uVar20 & uVar3);
  uVar12 = uVar2 ^ uVar14 ^ uVar15 ^ uVar9;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar7 = uVar27 ^ uVar7 ^ uVar25 ^ uVar22;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar12 + DAT_00011964 + uVar19 + ((uVar23 | uVar14) & uVar3 | uVar23 & uVar14) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar23 = uVar7 + DAT_00011964 + uVar3 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar17 | uVar13) & uVar14 | uVar17 & uVar13);
  uVar2 = uVar24 ^ uVar2 ^ uVar11 ^ uVar6;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar27 = uVar21 ^ uVar27 ^ uVar26 ^ uVar12;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar3 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar17 = uVar2 + DAT_00011964 + uVar14 + ((uVar20 | uVar19) & uVar13 | uVar20 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar20 = uVar27 + DAT_00011964 + uVar13 + (uVar17 >> 0x1b | uVar17 * 0x20) +
           ((uVar23 | uVar3) & uVar19 | uVar23 & uVar3);
  uVar14 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 ^ uVar24 ^ uVar5 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar13 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar23 = uVar24 + DAT_00011964 + uVar19 + ((uVar17 | uVar14) & uVar3 | uVar17 & uVar14) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar21 = uVar18 ^ uVar21 ^ uVar9 ^ uVar2;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar28 = uVar21 + DAT_00011964 + uVar3 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar20 | uVar13) & uVar14 | uVar20 & uVar13);
  uVar19 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar16 = uVar15 ^ uVar16 ^ uVar22 ^ uVar27;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar18 = uVar25 ^ uVar18 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar23 = uVar16 + DAT_00011964 + uVar14 + ((uVar23 | uVar19) & uVar13 | uVar23 & uVar19) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar17 = uVar18 + DAT_00011964 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar28 | uVar3) & uVar19 | uVar28 & uVar3);
  uVar14 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar15 = uVar11 ^ uVar15 ^ uVar12 ^ uVar21;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar15 + DAT_00011964 + uVar19 + ((uVar23 | uVar14) & uVar3 | uVar23 & uVar14) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar25 = uVar26 ^ uVar25 ^ uVar7 ^ uVar16;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = uVar25 + DAT_00011964 + uVar3 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar17 | uVar13) & uVar14 | uVar17 & uVar13);
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar11 = uVar5 ^ uVar11 ^ uVar2 ^ uVar18;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar26 = uVar9 ^ uVar26 ^ uVar27 ^ uVar15;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar3 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar17 = uVar11 + DAT_00011964 + uVar14 + ((uVar20 | uVar19) & uVar13 | uVar20 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar14 = uVar22 ^ uVar5 ^ uVar24 ^ uVar25;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar5 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar26 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar13 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar9 = uVar6 ^ uVar9 ^ uVar21 ^ uVar11;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar17 = uVar14 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar12 ^ uVar22 ^ uVar16 ^ uVar26;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar20 = uVar9 + DAT_00011968 + uVar3 + (uVar13 ^ uVar5 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar3 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar6 = uVar7 ^ uVar6 ^ uVar18 ^ uVar14;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar12 = uVar2 ^ uVar12 ^ uVar15 ^ uVar9;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar23 = uVar22 + DAT_00011968 + uVar5 + (uVar19 ^ uVar13 ^ uVar17) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar5 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar7 = uVar27 ^ uVar7 ^ uVar25 ^ uVar22;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar17 = uVar6 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar20) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar2 = uVar24 ^ uVar2 ^ uVar11 ^ uVar6;
  uVar23 = uVar12 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar27 = uVar21 ^ uVar27 ^ uVar26 ^ uVar12;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar17 = uVar7 + DAT_00011968 + uVar3 + (uVar13 ^ uVar5 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 ^ uVar24 ^ uVar14 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar23 = uVar2 + DAT_00011968 + uVar5 + (uVar19 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar5 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar21 = uVar18 ^ uVar21 ^ uVar9 ^ uVar2;
  uVar17 = uVar27 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar16 = uVar15 ^ uVar16 ^ uVar22 ^ uVar27;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar23 = uVar24 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar18 = uVar25 ^ uVar18 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar17 = uVar21 + DAT_00011968 + uVar3 + (uVar13 ^ uVar5 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar16 + DAT_00011968 + uVar5 + (uVar19 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar5 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar15 = uVar11 ^ uVar15 ^ uVar12 ^ uVar21;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar18 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar26 ^ uVar25 ^ uVar7 ^ uVar16;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar15 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar23) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar19 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar18 = uVar14 ^ uVar11 ^ uVar2 ^ uVar18;
  uVar2 = uVar18 >> 0x1f | uVar18 << 1;
  uVar11 = uVar7 + DAT_00011968 + uVar3 + (uVar25 ^ uVar5 ^ uVar13) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar18 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar15 = uVar9 ^ uVar26 ^ uVar27 ^ uVar15;
  uVar27 = uVar15 >> 0x1f | uVar15 << 1;
  uVar26 = uVar2 + DAT_00011968 + uVar5 + (uVar19 ^ uVar25 ^ uVar23) +
           (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar7 = uVar22 ^ uVar14 ^ uVar24 ^ uVar7;
  uVar14 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar2 = uVar6 ^ uVar9 ^ uVar21 ^ uVar2;
  uVar15 = uVar27 + DAT_00011968 + uVar25 + (uVar18 ^ uVar19 ^ uVar11) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar25 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar6 = DAT_00011968 + (uVar7 >> 0x1f | uVar7 << 1) + uVar19 + (uVar14 ^ uVar18 ^ uVar26) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar27 = uVar12 ^ uVar22 ^ uVar16 ^ uVar27;
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar12 = DAT_00011968 + (uVar2 >> 0x1f | uVar2 << 1) + uVar18 + (uVar25 ^ uVar14 ^ uVar15) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  *param_1 = uVar1 + DAT_00011968 + (uVar27 >> 0x1f | uVar27 << 1) + uVar14 +
             (uVar7 ^ uVar25 ^ uVar6) + (uVar12 >> 0x1b | uVar12 * 0x20);
  param_1[1] = uVar4 + uVar12;
  param_1[2] = uVar8 + (uVar6 >> 2 | uVar6 * 0x40000000);
  param_1[3] = uVar10 + uVar7;
  param_1[4] = param_1[4] + uVar25;
  return;
}


