/*
 * FUN_1800ffc90 at 1800ffc90
 * undefined FUN_1800ffc90(void)
 * Address ranges: 1800ffc90-1800ffccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ffc90(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
  (*__imp_KERNEL32_dll_HeapFree)(uVar1,0,param_1);
  return;
}

