/*
 * FUN_1003fc60 at 1003fc60
 * undefined FUN_1003fc60(void)
 * Address ranges: 1003fc60-1003fcdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fc60(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_10152ed0(DAT_10195ad0,uVar1);
  if (iVar2 != 0) {
    FUN_10152e70(iVar2,0,*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    (*(code *)PTR_FUN_10191274)(iVar2 + 0x2c);
  }
  return;
}

