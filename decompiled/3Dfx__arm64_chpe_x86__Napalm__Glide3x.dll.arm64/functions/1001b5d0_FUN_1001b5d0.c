/*
 * FUN_1001b5d0 at 1001b5d0
 * undefined FUN_1001b5d0(void)
 * Address ranges: 1001b5d0-1001b673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b5d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  
  FUN_1001fa18(*(undefined4 *)(param_1 + 0x365c));
  *(undefined1 *)(param_1 + 0x2dad) = 1;
  puVar1 = (undefined4 *)(param_1 + 0x2d04);
  puVar2 = (undefined4 *)(param_1 + 0x2d00);
  puVar3 = (undefined4 *)(param_1 + 0x2cfc);
  puVar4 = (undefined4 *)(param_1 + 0x2cf8);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,*puVar4,*puVar3,*puVar2,*puVar1);
  FUN_1001d190(param_1,&DAT_00002b3c + param_1);
  return;
}

