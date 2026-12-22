/*
 * FUN_10019fe0 at 10019fe0
 * undefined FUN_10019fe0(void)
 * Address ranges: 10019fe0-1001a23f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019fe0(undefined8 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int extraout_w1;
  code *extraout_w11;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 1);
  if (*puVar1 != 0) {
    uVar9 = 0;
    iVar5 = *(int *)(param_1 + 2) + *(int *)((int)param_1 + 0x14) * 0x1700;
    if (*puVar1 == 0) {
      piVar11 = (int *)&DAT_00000004;
      goto LAB_1001a084;
    }
    do {
      piVar11 = (int *)((uVar9 << 4 | 0xc) + *(int *)((int)param_1 + 4));
LAB_1001a084:
      iVar3 = *piVar11;
      iVar4 = *(int *)(iVar5 + 0x1d54);
      while (iVar4 != 0) {
        iVar4 = iVar4 + -1;
        iVar2 = *(int *)(iVar5 + 0x1d4c) + iVar4 * 0x18;
        piVar11 = *(int **)(iVar2 + 0x10);
        iVar10 = piVar11[1];
        if (iVar10 != 0) {
          do {
            iVar6 = *piVar11 + iVar10 * 0x74;
            if ((((*(int *)(iVar6 + -0x70) == iVar3) || (*(int *)(iVar6 + -0x6c) == iVar3)) ||
                (*(int *)(iVar6 + -0x68) == iVar3)) ||
               ((*(int *)(iVar6 + -100) == iVar3 || (*(int *)(iVar6 + -0x60) == iVar3)))) {
              FUN_100831e8(*(undefined4 *)(iVar5 + 0x1d40),*(undefined4 *)(iVar6 + -4),FUN_10081cd0,
                           1);
              FUN_10081fc0(piVar11,iVar10 + -1);
              *(int *)(iVar5 + 0x1d58) = *(int *)(iVar5 + 0x1d58) + -1;
              iVar10 = extraout_w1;
            }
            else {
              iVar10 = iVar10 + -1;
            }
          } while (iVar10 != 0);
        }
        if (piVar11[1] == 0) {
          FUN_10081dd8((int *)(iVar5 + 0x1d4c),iVar2 + 8);
        }
      }
      uVar8 = (*pcVar7)();
      (*extraout_w11)(uVar8);
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  FUN_1009ed30(*(undefined4 *)param_1);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  FUN_1009ed30(0);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  return;
}

