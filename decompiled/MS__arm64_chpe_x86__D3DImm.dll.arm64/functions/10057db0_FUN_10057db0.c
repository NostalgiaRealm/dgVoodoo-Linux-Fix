/*
 * FUN_10057db0 at 10057db0
 * undefined FUN_10057db0(void)
 * Address ranges: 10057db0-10057ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057db0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar7;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar7 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar7 * 4 + 0x14d4);
    if (param_2 == *piVar1) {
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar5 = (*extraout_w11)(uVar4);
      uVar4 = *(undefined4 *)(iVar5 + 0x40);
      uVar2 = *(undefined4 *)(*(int *)(*piVar1 + 4) + 0x50);
      uVar6 = (*pcVar3)();
      (*extraout_w11_00)(uVar6);
      uVar6 = (*pcVar3)();
      (*extraout_w11_01)(uVar6,uVar7,*extraout_w8,uVar2,uVar4);
      return;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 8);
  return;
}

