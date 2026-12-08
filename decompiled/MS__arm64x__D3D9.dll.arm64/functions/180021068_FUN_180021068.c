/*
 * FUN_180021068 at 180021068
 * undefined FUN_180021068(void)
 * Address ranges: 180021068-1800210c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021068(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180233938;
  DAT_18024de88 = param_1;
  if (DAT_18024de90 != 0) {
    (*__imp_USER32_dll_DestroyCursor)();
    DAT_18024de90 = 0;
  }
  if (param_1[7] != 0) {
    FUN_1801033d0(param_1[7],0x10);
  }
  return;
}

