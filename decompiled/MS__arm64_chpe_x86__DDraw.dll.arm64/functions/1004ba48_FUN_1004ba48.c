/*
 * FUN_1004ba48 at 1004ba48
 * undefined FUN_1004ba48(void)
 * Address ranges: 1004ba48-1004baef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004ba48(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  uVar2 = 0x80070057;
  if (param_2 != (int *)0x0) {
    uVar2 = 0x88760238;
    iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
    if (iVar1 == 0) {
      FUN_10001be0(0);
    }
    if (*(int *)(param_1 + 0x104) != 0) {
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar2);
      uVar2 = 0;
      *param_2 = *(int *)(param_1 + 0x104);
    }
    (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  }
  return uVar2;
}

