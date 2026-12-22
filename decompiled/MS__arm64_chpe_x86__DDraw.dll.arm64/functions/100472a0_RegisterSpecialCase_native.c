/*
 * RegisterSpecialCase_native at 100472a0
 * undefined RegisterSpecialCase_native(void)
 * Address ranges: 100472a0-10047337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
RegisterSpecialCase_native
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a20 == 0) &&
     (DAT_100d1a20 = FUN_1003c7d0(s_RegisterSpecialCase_100c1d58), DAT_100d1a20 == 0)) {
    return 0x887600ff;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(param_1,param_2,param_3,param_4);
  return uVar1;
}

