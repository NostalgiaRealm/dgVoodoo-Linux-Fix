/*
 * thunk_FUN_1800ffaf8 at 1800ffb78
 * undefined thunk_FUN_1800ffaf8(void)
 * Address ranges: 1800ffb78-1800ffb7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1800ffaf8
 */

void thunk_FUN_1800ffaf8(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
  (*__imp_KERNEL32_dll_HeapAlloc)(uVar1,0,param_1);
  return;
}

