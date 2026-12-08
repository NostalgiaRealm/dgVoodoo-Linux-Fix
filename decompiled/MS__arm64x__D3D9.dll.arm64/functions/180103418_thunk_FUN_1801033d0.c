/*
 * thunk_FUN_1801033d0 at 180103418
 * undefined thunk_FUN_1801033d0(void)
 * Address ranges: 180103418-18010341b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1801033d0
 */

void thunk_FUN_1801033d0(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
    (*__imp_KERNEL32_dll_HeapFree)(uVar1,0,param_1);
  }
  return;
}

