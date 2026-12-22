/*
 * CompleteCreateSysmemSurface_native at 10046e50
 * undefined CompleteCreateSysmemSurface_native(void)
 * Address ranges: 10046e50-10046ebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 CompleteCreateSysmemSurface_native(undefined4 param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a40 != 0) ||
     (DAT_100d1a40 = FUN_1003c7d0(s_CompleteCreateSysmemSurface_100c1ca0), uVar1 = 0,
     DAT_100d1a40 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)(param_1);
  }
  return uVar1;
}

