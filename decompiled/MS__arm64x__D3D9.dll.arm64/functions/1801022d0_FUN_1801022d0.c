/*
 * FUN_1801022d0 at 1801022d0
 * undefined FUN_1801022d0(void)
 * Address ranges: 1801022d0-18010232b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801022d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18023c878;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*__imp_KERNEL32_dll_CloseHandle)();
  }
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x18);
  }
  return param_1;
}

