/*
 * FUN_10034560 at 10034560
 * undefined FUN_10034560(void)
 * Address ranges: 10034560-1003477f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034560(undefined8 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int extraout_w1;
  int iVar9;
  code *extraout_w11;
  uint uVar10;
  int iVar11;
  
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 1);
  if (*puVar1 != 0) {
    uVar10 = 0;
    if (*puVar1 == 0) {
      iVar9 = 0;
      goto LAB_100345c0;
    }
    do {
      iVar9 = *(int *)((int)param_1 + 4) + uVar10 * 0x40;
LAB_100345c0:
      iVar9 = *(int *)(iVar9 + 0x10);
      if (iVar9 != 0) {
        puVar3 = *(undefined4 **)(param_1 + 2);
        iVar4 = puVar3[5];
        while (iVar4 != 0) {
          iVar4 = iVar4 + -1;
          iVar2 = puVar3[3] + iVar4 * 0x18;
          piVar5 = *(int **)(iVar2 + 0x10);
          iVar11 = piVar5[1];
          if (iVar11 != 0) {
            do {
              iVar6 = *piVar5 + iVar11 * 0x74;
              if ((((*(int *)(iVar6 + -0x70) == iVar9) || (*(int *)(iVar6 + -0x6c) == iVar9)) ||
                  (*(int *)(iVar6 + -0x68) == iVar9)) ||
                 ((*(int *)(iVar6 + -100) == iVar9 || (*(int *)(iVar6 + -0x60) == iVar9)))) {
                FUN_1007c500(*puVar3,*(undefined4 *)(iVar6 + -4),FUN_1007a520,1);
                FUN_1007a748(piVar5,iVar11 + -1);
                puVar3[6] = puVar3[6] + -1;
                iVar11 = extraout_w1;
              }
              else {
                iVar11 = iVar11 + -1;
              }
            } while (iVar11 != 0);
          }
          if (piVar5[1] == 0) {
            FUN_1007a560(puVar3 + 3,iVar2 + 8);
          }
        }
        uVar8 = (*pcVar7)();
        (*extraout_w11)(uVar8);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  FUN_100895e0(*(undefined4 *)param_1);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  FUN_100895e0(0);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  return;
}

