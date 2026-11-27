/* 000122ac dsp_play_audio */

void dsp_play_audio(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  char local_91;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e [122];
  
  iVar6 = 0;
  do {
    piVar5 = *(int **)(param_1 + iVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5[0x48] != 0)) {
      iVar7 = 0;
      do {
        if (piVar5[2] + 0x50 < piVar5[1]) {
          iVar4 = piVar5[0x4e] + 0x28;
          *(char *)((int)piVar5 + 0x139) = (char)((uint)iVar4 >> 8);
          *(char *)(piVar5 + 0x4e) = (char)iVar4;
          iVar4 = 0;
          local_94 = 1;
          iVar8 = 0;
          local_93 = 0;
          puVar2 = &local_90;
          local_91 = *(char *)((int)piVar5 + 0x13a);
          *(char *)((int)piVar5 + 0x13a) = local_91 + '\x01';
          local_8f = (undefined1)((uint)piVar5[0x4e] >> 8);
          local_92 = 0x28;
          local_90 = (undefined1)piVar5[0x4e];
          do {
            iVar3 = *piVar5;
            iVar4 = iVar4 + 1;
            if (iVar3 != 0) {
              uVar1 = *(undefined1 *)(iVar3 + piVar5[2] + iVar8 + 1);
              puVar2[3] = *(undefined1 *)(iVar3 + piVar5[2] + iVar8);
              puVar2[2] = uVar1;
            }
            puVar2 = puVar2 + 2;
            iVar8 = iVar8 + 2;
          } while (iVar4 < 0x28);
          write(piVar5[0x49],&local_94,0x80);
          piVar5[2] = piVar5[2] + 0x50;
        }
        else {
          iVar4 = piVar5[0x4e] + 0x28;
          *(char *)((int)piVar5 + 0x139) = (char)((uint)iVar4 >> 8);
          *(char *)(piVar5 + 0x4e) = (char)iVar4;
          iVar4 = 0;
          local_94 = 1;
          iVar8 = 0;
          local_93 = 0;
          puVar2 = &local_90;
          local_91 = *(char *)((int)piVar5 + 0x13a);
          *(char *)((int)piVar5 + 0x13a) = local_91 + '\x01';
          local_8f = (undefined1)((uint)piVar5[0x4e] >> 8);
          local_92 = 0x28;
          local_90 = (undefined1)piVar5[0x4e];
          do {
            iVar3 = *piVar5;
            iVar4 = iVar4 + 1;
            if (iVar3 != 0) {
              uVar1 = *(undefined1 *)(iVar3 + piVar5[2] + iVar8 + 1);
              puVar2[3] = *(undefined1 *)(iVar3 + piVar5[2] + iVar8);
              puVar2[2] = uVar1;
            }
            puVar2 = puVar2 + 2;
            iVar8 = iVar8 + 2;
          } while (iVar4 < 0x28);
          write(piVar5[0x49],&local_94,0x80);
          iVar4 = load_digit(piVar5);
          if (iVar4 != 0) {
            dsp_stop_music(piVar5);
            break;
          }
          piVar5[2] = 0;
          if (piVar5[0x4c] == 0) {
            piVar5[0x48] = 0;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 4);
    }
    iVar6 = iVar6 + 1;
    if (7 < iVar6) {
      return;
    }
  } while( true );
}


