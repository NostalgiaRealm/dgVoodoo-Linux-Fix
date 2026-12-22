/*
 * FUN_180026940 at 180026940
 * undefined FUN_180026940(void)
 * Address ranges: 180026940-180026983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026940(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x28))();
  if (lVar1 != 0) {
    (*__imp_USER32_dll_GetWindowTextW)(lVar1,param_2,param_3);
  }
  return;
}

