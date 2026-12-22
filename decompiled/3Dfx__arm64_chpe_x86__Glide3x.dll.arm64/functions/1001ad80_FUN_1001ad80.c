/*
 * FUN_1001ad80 at 1001ad80
 * undefined FUN_1001ad80(void)
 * Address ranges: 1001ad80-1001ae23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ad80(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  
  FUN_1001f1d0(*(undefined4 *)(param_1 + 0x32dc));
  *(undefined1 *)(param_1 + 0x2c65) = 1;
  puVar1 = (undefined4 *)(param_1 + 0x2bc4);
  puVar2 = (undefined4 *)(param_1 + 0x2bc0);
  puVar3 = (undefined4 *)(param_1 + 0x2bbc);
  puVar4 = (undefined4 *)(param_1 + 0x2bb8);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,*puVar4,*puVar3,*puVar2,*puVar1);
  FUN_1001ca10(param_1,&DAT_00002a00 + param_1);
  return;
}

