/*
 * FUN_100065b0 at 100065b0
 * undefined FUN_100065b0(void)
 * Address ranges: 100065b0-10006633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100065b0(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_1008f480(DAT_100be0c0,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_1008ecd0(iVar2,0,FUN_1008f670);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    (*(code *)PTR_FUN_100ba2bc)(iVar2 + 0x2c);
  }
  return;
}

