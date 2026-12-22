/*
 * FUN_10037250 at 10037250
 * undefined FUN_10037250(void)
 * Address ranges: 10037250-1003747f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037250(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  code *extraout_w11;
  uint uVar8;
  uint uVar9;
  
  FUN_10037740(param_1);
  FUN_1007ed40(*(undefined4 *)(param_1 + 0x21c),param_1 + 0x214);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x23c);
  uVar9 = 0;
  if (*puVar1 != 0) {
    piVar2 = (int *)(param_1 + 0x238);
    do {
      iVar7 = *piVar2;
      if (*(int *)(*(int *)(iVar7 + uVar9 * 4) + 4) != 0) {
        uVar8 = 0;
        do {
          FUN_100679d8(*(int *)(param_1 + 0x220) + 0x1680,
                       *(undefined4 *)(*(int *)(**(int **)(iVar7 + uVar9 * 4) + uVar8 * 4) + 0x58));
          if (*(int *)(**(int **)(*piVar2 + uVar9 * 4) + uVar8 * 4) != 0) {
            uVar6 = (*pcVar5)();
            (*extraout_w11)(uVar6,1);
          }
          iVar7 = *piVar2;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(*(int *)(iVar7 + uVar9 * 4) + 4));
      }
      puVar4 = *(undefined4 **)(iVar7 + uVar9 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_1008d260(*puVar4);
        FUN_1008d1f0(puVar4,0xc);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  FUN_1008d260(*(undefined4 *)(param_1 + 0x238));
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  piVar2 = (int *)(param_1 + 0x20c);
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  iVar7 = *piVar2;
  if (iVar7 != 0) {
    FUN_10068310(iVar7);
    FUN_1008d1f0(iVar7,0x78);
  }
  piVar3 = (int *)(param_1 + 0x208);
  *piVar2 = 0;
  iVar7 = *piVar3;
  if (iVar7 != 0) {
    FUN_10068310(iVar7);
    FUN_1008d1f0(iVar7,0x78);
  }
  *piVar3 = 0;
  FUN_100371d8(param_1);
  *piVar3 = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  *piVar2 = 0;
  return;
}

