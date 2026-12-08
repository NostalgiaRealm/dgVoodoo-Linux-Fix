/*
 * FUN_10034368 at 10034368
 * undefined FUN_10034368(void)
 * Address ranges: 10034368-100343e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034368(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_100fc250(DAT_1013ceec,uVar1);
  if (iVar2 != 0) {
    FUN_100fc1f0(iVar2,0,*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    (*(code *)PTR_FUN_10134270)(iVar2 + 0x2c);
  }
  return;
}

