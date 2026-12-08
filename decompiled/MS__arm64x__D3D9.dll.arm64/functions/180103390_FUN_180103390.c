/*
 * FUN_180103390 at 180103390
 * undefined FUN_180103390(void)
 * Address ranges: 180103390-1801033cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180103390(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
  (*__imp_KERNEL32_dll_HeapAlloc)(uVar1,0,param_1);
  return;
}

