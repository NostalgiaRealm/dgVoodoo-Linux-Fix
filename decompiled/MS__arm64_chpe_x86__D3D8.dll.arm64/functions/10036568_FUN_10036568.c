/*
 * FUN_10036568 at 10036568
 * undefined FUN_10036568(void)
 * Address ranges: 10036568-100365eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036568(void)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  iVar2 = FUN_1011af10(DAT_1015cfec,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_1011aeb0(iVar2,0,FUN_1011b100);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    (*(code *)PTR_FUN_10154274)(iVar2 + 0x2c);
  }
  return;
}

