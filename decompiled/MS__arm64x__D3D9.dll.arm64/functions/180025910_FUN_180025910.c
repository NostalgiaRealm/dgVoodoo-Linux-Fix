/*
 * FUN_180025910 at 180025910
 * undefined FUN_180025910(void)
 * Address ranges: 180025910-18002596b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025910(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_18022d028;
  DAT_180246e48 = param_1;
  if (DAT_180246e50 != 0) {
    (*__imp_USER32_dll_DestroyCursor)();
    DAT_180246e50 = 0;
  }
  if (param_1[7] != 0) {
    FUN_1800ffb38(param_1[7],0x10);
  }
  return;
}

