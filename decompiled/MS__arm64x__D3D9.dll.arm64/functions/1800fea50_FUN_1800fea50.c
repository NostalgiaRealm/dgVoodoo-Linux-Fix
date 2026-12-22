/*
 * FUN_1800fea50 at 1800fea50
 * undefined FUN_1800fea50(void)
 * Address ranges: 1800fea50-1800feaab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800fea50(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180235f78;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*__imp_KERNEL32_dll_CloseHandle)();
  }
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x18);
  }
  return param_1;
}

