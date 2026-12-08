/*
 * FUN_1003e1e0 at 1003e1e0
 * undefined FUN_1003e1e0(void)
 * Address ranges: 1003e1e0-1003e263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e1e0(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_1012fc90(DAT_10171ad0,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_1012fc30(iVar2,0,FUN_1012fe80);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    (*(code *)PTR_FUN_1016d270)(iVar2 + 0x2c);
  }
  return;
}

