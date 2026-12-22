/*
 * thunk_FUN_1800ffb38 at 1800ffb80
 * undefined thunk_FUN_1800ffb38(void)
 * Address ranges: 1800ffb80-1800ffb83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1800ffb38
 */

void thunk_FUN_1800ffb38(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
    (*__imp_KERNEL32_dll_HeapFree)(uVar1,0,param_1);
  }
  return;
}

