/*
 * FUN_180102280 at 180102280
 * undefined FUN_180102280(void)
 * Address ranges: 180102280-1801022c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180102280(longlong param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x240) != '\0') &&
     (iVar1 = (*__imp_KERNEL32_dll_GetCurrentThreadId)(), *(int *)(param_1 + 0x234) != iVar1)) {
    return 0;
  }
  return 1;
}

