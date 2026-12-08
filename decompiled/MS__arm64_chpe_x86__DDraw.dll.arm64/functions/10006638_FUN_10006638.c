/*
 * FUN_10006638 at 10006638
 * undefined FUN_10006638(void)
 * Address ranges: 10006638-100066b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10006638(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_1008f480(DAT_100be0c0,uVar1);
  if (iVar2 != 0) {
    FUN_1008ecd0(iVar2,0,*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    (*(code *)PTR_FUN_100ba2bc)(iVar2 + 0x2c);
  }
  return;
}

