/*
 * FUN_100719b8 at 100719b8
 * undefined FUN_100719b8(void)
 * Address ranges: 100719b8-10071d6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100719b8(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar9;
  uint uVar10;
  
  iVar9 = 0;
  (*(code *)PTR_FUN_100a603c)(param_1 + 0x4a0);
  puVar1 = (uint *)(param_1 + 0x4bc);
  if (*puVar1 != 0) {
    piVar2 = (int *)(param_1 + 0x4b8);
    uVar10 = 0;
    do {
      piVar3 = *(int **)(*piVar2 + uVar10 * 4);
      if ((*piVar3 == param_2) && (*(char *)((int)piVar3 + 0xd5b) == '\0')) {
        if ((param_3 != 0) && (piVar3[0x358] == param_3)) {
          piVar3[0x358] = 0;
        }
        piVar3 = (int *)(*(int *)(*piVar2 + uVar10 * 4) + 0xc);
        iVar9 = *piVar3 + -1;
        *piVar3 = iVar9;
        if (iVar9 == 0) {
          *(undefined1 *)(*(int *)(*piVar2 + uVar10 * 4) + 0xd5b) = 1;
          puVar8 = *(undefined4 **)(*piVar2 + uVar10 * 4);
          if (puVar8[1] != 0) {
            if (puVar8[0xd] == 3) {
              if (*(short *)(puVar8 + 0x324) != 0) {
                (*(code *)PTR_FUN_100a6138)(puVar8 + 0x313,puVar8 + 0x313,0,0,0);
              }
              (*(code *)PTR_FUN_100a61f4)(*puVar8,0xfffffff0,puVar8[0x34e]);
              (*(code *)PTR_FUN_100a61f4)(*puVar8,0xffffffec,puVar8[0x34f]);
              (*(code *)PTR_FUN_100a61f8)
                        (*puVar8,0,puVar8[0x34a],puVar8[0x34b],puVar8[0x34c] - puVar8[0x34a],
                         puVar8[0x34d] - puVar8[0x34b],0x214);
            }
            pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
            uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar7,0,0);
            puVar8[0xd] = 0;
            puVar8 = (undefined4 *)(*piVar2 + uVar10 * 4);
            (*pcVar6)();
            (*extraout_w11_00)(param_1,*puVar8);
            puVar8 = (undefined4 *)(*piVar2 + uVar10 * 4);
            (*pcVar6)();
            (*extraout_w11_01)(param_1,*puVar8);
            puVar8 = (undefined4 *)(*piVar2 + uVar10 * 4);
            (*pcVar6)();
            (*extraout_w11_02)(param_1,*puVar8);
            puVar8 = (undefined4 *)(*piVar2 + uVar10 * 4);
            (*pcVar6)();
            (*extraout_w11_03)(param_1,*puVar8);
            uVar7 = (*pcVar6)();
            (*extraout_w11_04)(uVar7);
          }
          uVar4 = *puVar1;
          iVar5 = *(int *)(*piVar2 + uVar10 * 4);
          uVar10 = 0;
          if (uVar4 == 0) goto LAB_10071d30;
          goto LAB_10071cc4;
        }
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  goto LAB_10071d3c;
  while (uVar10 = uVar10 + 1, uVar10 < uVar4) {
LAB_10071cc4:
    if (*(int *)(*piVar2 + uVar10 * 4) == iVar5) {
      if (uVar10 != 0xffffffff) {
        uVar10 = uVar10 + 1;
        if (uVar10 < uVar4) {
          do {
            puVar8 = (undefined4 *)(*piVar2 + uVar10 * 4);
            uVar10 = uVar10 + 1;
            puVar8[-1] = *puVar8;
          } while (uVar10 < *puVar1);
        }
        *puVar1 = *puVar1 - 1;
      }
      break;
    }
  }
LAB_10071d30:
  FUN_10082dd0(iVar5,0xd68);
LAB_10071d3c:
  (*(code *)PTR_FUN_100a6090)(param_1 + 0x4a0);
  return iVar9;
}

