/*
 * FUN_180022428 at 180022428
 * undefined FUN_180022428(void)
 * Address ranges: 180022428-18002246b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022428(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x28))();
  if (lVar1 != 0) {
    (*__imp_USER32_dll_GetWindowTextW)(lVar1,param_2,param_3);
  }
  return;
}

