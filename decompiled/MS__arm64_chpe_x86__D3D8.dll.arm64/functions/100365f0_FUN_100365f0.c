/*
 * FUN_100365f0 at 100365f0
 * undefined FUN_100365f0(void)
 * Address ranges: 100365f0-1003666f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100365f0(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_1011af10(DAT_1015cfec,uVar1);
  if (iVar2 != 0) {
    FUN_1011aeb0(iVar2,0,*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    (*(code *)PTR_FUN_10154274)(iVar2 + 0x2c);
  }
  return;
}

