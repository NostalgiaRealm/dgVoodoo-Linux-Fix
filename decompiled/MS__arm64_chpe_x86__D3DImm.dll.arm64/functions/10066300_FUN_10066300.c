/*
 * FUN_10066300 at 10066300
 * undefined FUN_10066300(void)
 * Address ranges: 10066300-100663bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    *(undefined1 *)(param_1 + 0x1efc) = 0;
    FUN_10065770(param_1);
    FUN_10065ed0(param_1);
    FUN_10068970(param_1 + 4);
    FUN_100656f0(param_1);
    FUN_10089570(param_1,0x1f00);
  }
  else {
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2);
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return;
}

