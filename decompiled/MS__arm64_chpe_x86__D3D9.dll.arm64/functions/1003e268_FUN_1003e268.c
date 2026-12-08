/*
 * FUN_1003e268 at 1003e268
 * undefined FUN_1003e268(void)
 * Address ranges: 1003e268-1003e2e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e268(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_1012fc90(DAT_10171ad0,uVar1);
  if (iVar2 != 0) {
    FUN_1012fc30(iVar2,0,*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    (*(code *)PTR_FUN_1016d270)(iVar2 + 0x2c);
  }
  return;
}

