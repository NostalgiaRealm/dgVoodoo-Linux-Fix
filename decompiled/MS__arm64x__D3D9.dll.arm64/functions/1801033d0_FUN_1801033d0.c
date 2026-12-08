/*
 * FUN_1801033d0 at 1801033d0
 * undefined FUN_1801033d0(void)
 * Address ranges: 1801033d0-18010340f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801033d0(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
    (*__imp_KERNEL32_dll_HeapFree)(uVar1,0,param_1);
  }
  return;
}

