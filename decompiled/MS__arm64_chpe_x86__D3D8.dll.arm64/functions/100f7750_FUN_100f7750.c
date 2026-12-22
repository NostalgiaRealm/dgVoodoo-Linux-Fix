/*
 * FUN_100f7750 at 100f7750
 * undefined FUN_100f7750(void)
 * Address ranges: 100f7750-100f7b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f7750(int param_1,int param_2,int param_3)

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
  (*(code *)PTR_FUN_10154074)(param_1 + 0x4a0);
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
                (*(code *)PTR_FUN_10154178)(puVar8 + 0x313,puVar8 + 0x313,0,0,0);
              }
              (*(code *)PTR_FUN_10154280)(*puVar8,0xfffffff0,puVar8[0x34e]);
              (*(code *)PTR_FUN_10154280)(*puVar8,0xffffffec,puVar8[0x34f]);
              (*(code *)PTR_FUN_10154284)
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
          if (uVar4 == 0) goto LAB_100f7ac8;
          goto LAB_100f7a5c;
        }
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  goto LAB_100f7ad4;
  while (uVar10 = uVar10 + 1, uVar10 < uVar4) {
LAB_100f7a5c:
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
LAB_100f7ac8:
  FUN_1011e240(iVar5,0xd68);
LAB_100f7ad4:
  (*(code *)PTR_FUN_101540c0)(param_1 + 0x4a0);
  return iVar9;
}

