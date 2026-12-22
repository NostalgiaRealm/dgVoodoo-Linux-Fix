/*
 * FUN_1003ce98 at 1003ce98
 * undefined FUN_1003ce98(void)
 * Address ranges: 1003ce98-1003d0f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ce98(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  FUN_1003d2d0(param_1);
  FUN_1007ed40(*(undefined4 *)(param_1 + 0x21c),param_1 + 0x214);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x23c);
  uVar10 = 0;
  if (*puVar1 != 0) {
    do {
      iVar9 = *(int *)(param_1 + 0x238);
      if (*(int *)(*(int *)(iVar9 + uVar10 * 4) + 4) != 0) {
        uVar11 = 0;
        do {
          if (*(int *)(**(int **)(iVar9 + uVar10 * 4) + uVar11 * 4) != 0) {
            uVar8 = (*pcVar7)();
            (*extraout_w11)(uVar8,1);
          }
          iVar9 = *(int *)(param_1 + 0x238);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(*(int *)(iVar9 + uVar10 * 4) + 4));
      }
      puVar3 = *(undefined4 **)(iVar9 + uVar10 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_1008d260(*puVar3);
        FUN_1008d1f0(puVar3,0xc);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  FUN_1008d260(*(undefined4 *)(param_1 + 0x238));
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  iVar9 = *(int *)(param_1 + 0x1e8);
  iVar4 = *(int *)(param_1 + 0x20c);
  iVar5 = *(int *)(iVar9 + 0x3684);
  iVar6 = *(int *)(iVar9 + 0x3680);
  iVar9 = iVar6 + 0x4a0;
  (*(code *)PTR_FUN_100b203c)(iVar9);
  piVar2 = (int *)(iVar6 + iVar5 * 0x1510 + 0x7c4);
  if (iVar4 == *piVar2) {
    *piVar2 = 0;
  }
  (*pcVar7)();
  (*extraout_w11_00)(iVar4);
  (*(code *)PTR_FUN_100b2090)(iVar9);
  iVar9 = *(int *)(param_1 + 0x1e8);
  auVar12 = FUN_10077630(*(undefined4 *)(iVar9 + 0x3680),*(undefined4 *)(iVar9 + 0x3684),
                         *(undefined4 *)(param_1 + 0x208));
  FUN_10077190(auVar12._0_8_,auVar12._8_8_,2,param_1 + 0x1f8,param_1 + 0x200);
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  *(int *)(param_1 + 0x20c) = 0;
  return;
}

