/*
 * FUN_1800ffb38 at 1800ffb38
 * undefined FUN_1800ffb38(void)
 * Address ranges: 1800ffb38-1800ffb77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ffb38(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
    (*__imp_KERNEL32_dll_HeapFree)(uVar1,0,param_1);
  }
  return;
}

