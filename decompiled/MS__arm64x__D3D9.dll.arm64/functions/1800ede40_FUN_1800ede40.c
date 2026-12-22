/*
 * FUN_1800ede40 at 1800ede40
 * undefined FUN_1800ede40(void)
 * Address ranges: 1800ede40-1800edea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800ede40(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 local_20 [2];
  
  uVar1 = 1;
  local_20[0] = param_2;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x28);
  lVar2 = FUN_1800ee0d8(param_1 + 0x10,local_20);
  if (lVar2 != 0) {
    uVar1 = FUN_1800ec8b8(lVar2,lVar2,1);
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x28);
  return uVar1;
}

