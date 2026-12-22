/*
 * FUN_1800fea00 at 1800fea00
 * undefined FUN_1800fea00(void)
 * Address ranges: 1800fea00-1800fea43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fea00(longlong param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x240) != '\0') &&
     (iVar1 = (*__imp_KERNEL32_dll_GetCurrentThreadId)(), *(int *)(param_1 + 0x234) != iVar1)) {
    return 0;
  }
  return 1;
}

