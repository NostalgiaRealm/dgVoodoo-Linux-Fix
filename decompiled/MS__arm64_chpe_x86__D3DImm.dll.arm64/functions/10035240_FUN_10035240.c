/*
 * FUN_10035240 at 10035240
 * undefined FUN_10035240(void)
 * Address ranges: 10035240-100354ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035240(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int extraout_w1;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  
  *param_1 = &PTR_FUN_100a4894;
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = param_1[3];
  puVar1 = (uint *)(iVar3 + 8);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    uVar12 = 0;
    iVar6 = param_1[1] + param_1[2] * 0x1700;
    if (uVar4 == 0) {
      piVar14 = (int *)&DAT_00000008;
      piVar11 = (int *)&DAT_00000034;
      goto LAB_100352f0;
    }
    do {
      iVar7 = *(int *)(iVar3 + 4) + uVar12 * 0x68;
      piVar14 = (int *)(iVar7 + 0x10);
      piVar11 = (int *)(iVar7 + 0x3c);
LAB_100352f0:
      iVar7 = *piVar14;
      if (iVar7 != 0) {
        iVar5 = *(int *)(iVar6 + 0x1d54);
        while (iVar5 != 0) {
          iVar5 = iVar5 + -1;
          iVar2 = *(int *)(iVar6 + 0x1d4c) + iVar5 * 0x18;
          piVar14 = *(int **)(iVar2 + 0x10);
          iVar13 = piVar14[1];
          if (iVar13 != 0) {
            do {
              iVar8 = *piVar14 + iVar13 * 0x74;
              if ((((*(int *)(iVar8 + -0x70) == iVar7) || (*(int *)(iVar8 + -0x6c) == iVar7)) ||
                  (*(int *)(iVar8 + -0x68) == iVar7)) ||
                 ((*(int *)(iVar8 + -100) == iVar7 || (*(int *)(iVar8 + -0x60) == iVar7)))) {
                FUN_1007c500(*(undefined4 *)(iVar6 + 0x1d40),*(undefined4 *)(iVar8 + -4),
                             FUN_1007a520,1);
                FUN_1007a748(piVar14,iVar13 + -1);
                *(int *)(iVar6 + 0x1d58) = *(int *)(iVar6 + 0x1d58) + -1;
                iVar13 = extraout_w1;
              }
              else {
                iVar13 = iVar13 + -1;
              }
            } while (iVar13 != 0);
          }
          if (piVar14[1] == 0) {
            FUN_1007a560((int *)(iVar6 + 0x1d4c),iVar2 + 8);
          }
        }
        uVar10 = (*pcVar9)();
        (*extraout_w11)(uVar10);
      }
      if (*piVar11 != 0) {
        FUN_1007a198((undefined4 *)(iVar6 + 0x1d40),*piVar11);
        uVar10 = (*pcVar9)();
        (*extraout_w11_00)(uVar10);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *puVar1);
  }
  FUN_100895e0(param_1[0x18]);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *param_1 = &PTR_FUN_100a4798;
  param_1[4] = &PTR_FUN_100a4954;
  return;
}

