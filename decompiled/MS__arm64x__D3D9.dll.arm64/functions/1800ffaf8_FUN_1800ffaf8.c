/*
 * FUN_1800ffaf8 at 1800ffaf8
 * undefined FUN_1800ffaf8(void)
 * Address ranges: 1800ffaf8-1800ffb33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ffaf8(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
  (*__imp_KERNEL32_dll_HeapAlloc)(uVar1,0,param_1);
  return;
}

