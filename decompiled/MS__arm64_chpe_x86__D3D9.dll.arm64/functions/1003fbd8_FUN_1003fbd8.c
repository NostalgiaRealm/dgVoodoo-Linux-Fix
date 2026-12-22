/*
 * FUN_1003fbd8 at 1003fbd8
 * undefined FUN_1003fbd8(void)
 * Address ranges: 1003fbd8-1003fc5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fbd8(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_10152ed0(DAT_10195ad0,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_10152e70(iVar2,0,FUN_101530c0);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    (*(code *)PTR_FUN_10191274)(iVar2 + 0x2c);
  }
  return;
}

