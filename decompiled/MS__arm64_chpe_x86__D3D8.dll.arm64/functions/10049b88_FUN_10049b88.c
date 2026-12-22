/*
 * FUN_10049b88 at 10049b88
 * undefined FUN_10049b88(void)
 * Address ranges: 10049b88-10049fdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10049b88(int param_1,undefined8 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auStack_50 [16];
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(iVar2 + 0xc4) + *(int *)(iVar2 + 200) * 0x1700;
  piVar1 = (int *)(iVar7 + 0x1a04);
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_1011cea0(iVar7 + 0x1880);
    FUN_100fac70(*piVar1 + 4,0);
    FUN_10103b68(*(undefined4 *)(iVar7 + 0x1a00),*(undefined8 *)(*piVar1 + 0x940));
    uVar10 = 0;
    if (*(uint *)(iVar2 + 0xd8) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(iVar2 + 0xd4) + uVar10 * 4);
        piVar1 = (int *)(iVar7 + 0x28);
        iVar9 = *piVar1 + -1;
        if (iVar9 != 0) {
          do {
            iVar3 = *(int *)(*(int *)(iVar7 + 0x24) + iVar9 * 8);
            if (iVar3 != 0) {
              FUN_10106db8(*(undefined4 *)(*(int *)(iVar7 + 8) + 0x176c0),iVar3,0,0);
            }
            if (*(int *)(*(int *)(iVar7 + 0x24) + iVar9 * 8) != 0) {
              uVar5 = (*pcVar4)();
              (*extraout_w11_00)(uVar5,1);
            }
            if (*piVar1 != 0) {
              *piVar1 = *piVar1 + -1;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        *(undefined8 *)(iVar7 + 0x30) = 0;
        *(undefined4 *)(iVar7 + 0x1c) = 0xffffffff;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar2 + 0xd8));
    }
  }
  else {
    FUN_1011cea0(iVar7 + 0x1880);
    FUN_100fac70(*piVar1 + 4,0);
    FUN_10103b68(*(undefined4 *)(iVar7 + 0x1a00),*(undefined8 *)(*piVar1 + 0x940));
    uVar10 = 0;
    if (*(uint *)(iVar2 + 0xe4) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(iVar2 + 0xe0) + uVar10 * 4);
        piVar1 = (int *)(iVar7 + 0x28);
        iVar9 = *piVar1 + -1;
        if (iVar9 != 0) {
          do {
            iVar3 = *(int *)(*(int *)(iVar7 + 0x24) + iVar9 * 8);
            if (iVar3 != 0) {
              FUN_10106db8(*(undefined4 *)(*(int *)(iVar7 + 8) + 0x176c0),iVar3,0,0);
            }
            if (*(int *)(*(int *)(iVar7 + 0x24) + iVar9 * 8) != 0) {
              uVar5 = (*pcVar4)();
              (*extraout_w11)(uVar5,1);
            }
            if (*piVar1 != 0) {
              *piVar1 = *piVar1 + -1;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        *(undefined8 *)(iVar7 + 0x30) = 0;
        *(undefined4 *)(iVar7 + 0x1c) = 0xffffffff;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar2 + 0xe4));
    }
  }
  uVar5 = (*pcVar4)();
  (*extraout_w11_01)(uVar5,param_2,param_3,0,0);
  if (*(int *)((int)param_2 + 0xc) == 0) {
    iVar2 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
    uVar10 = *(uint *)(**(int **)(param_1 + 0x24) + 0x28);
    if (*(char *)(param_1 + 0x21) == '\0') {
      uVar8 = *(uint *)(iVar2 + 0x1a9c);
      if (uVar8 < uVar10 << 1) {
        iVar7 = 2;
        if (uVar10 <= uVar8 * 3) {
          iVar7 = 3;
        }
        uVar8 = iVar7 * uVar10;
      }
      iVar7 = 0x1aa0;
    }
    else {
      uVar8 = *(uint *)(iVar2 + 0x1afc);
      if (uVar8 < uVar10 << 1) {
        iVar7 = 2;
        if (uVar10 <= uVar8 * 3) {
          iVar7 = 3;
        }
        uVar8 = iVar7 * uVar10;
      }
      iVar7 = 0x1b00;
    }
    *(int *)(iVar2 + iVar7) = *(int *)(iVar2 + iVar7) + uVar8;
    uVar5 = (*pcVar4)();
    puVar6 = (undefined8 *)(*extraout_w11_02)(uVar5,auStack_50,param_3,0,0);
    uVar11 = *puVar6;
    param_2[1] = puVar6[1];
    *param_2 = uVar11;
  }
  return param_2;
}

