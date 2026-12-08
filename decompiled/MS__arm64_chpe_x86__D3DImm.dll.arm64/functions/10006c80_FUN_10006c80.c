/*
 * FUN_10006c80 at 10006c80
 * undefined FUN_10006c80(void)
 * Address ranges: 10006c80-10006cff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10006c80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auStack_30 [16];
  
  if (*(char *)(param_1 + 0x931) != '\0') {
    FUN_10096870(auStack_30);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
    *(char *)(param_1 + 0x931) = '\0';
    param_2 = 0;
    FUN_100967c0(auStack_30);
  }
  return param_2;
}

