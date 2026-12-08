/*
 * thunk_FUN_180103390 at 180103410
 * undefined thunk_FUN_180103390(void)
 * Address ranges: 180103410-180103413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_180103390
 */

void thunk_FUN_180103390(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
  (*__imp_KERNEL32_dll_HeapAlloc)(uVar1,0,param_1);
  return;
}

