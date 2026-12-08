/*
 * FUN_100342e0 at 100342e0
 * undefined FUN_100342e0(void)
 * Address ranges: 100342e0-10034363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100342e0(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_100fc250(DAT_1013ceec,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_100fc1f0(iVar2,0,FUN_100fc440);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    (*(code *)PTR_FUN_10134270)(iVar2 + 0x2c);
  }
  return;
}

