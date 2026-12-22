/*
 * DllCanUnloadNow_native at 100476d0
 * undefined DllCanUnloadNow_native(void)
 * Address ranges: 100476d0-10047727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint DllCanUnloadNow_native(void)

{
  int iVar1;
  uint uVar2;
  code *extraout_w11;
  
  iVar1 = FUN_1003c7d0(s_DllCanUnloadNow_100c1d88);
  if (iVar1 == 0) {
    uVar2 = (uint)(DAT_100d1a5c == 0);
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar2 = (*extraout_w11)();
  }
  return uVar2;
}

