/*
 * FUN_1800fcca0 at 1800fcca0
 * undefined FUN_1800fcca0(void)
 * Address ranges: 1800fcca0-1800fccf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fcca0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (*__imp_USER32_dll_IsWindowUnicode)(param_2);
  pcVar2 = __imp_USER32_dll_SetWindowLongPtrA;
  if (iVar1 != 0) {
    pcVar2 = __imp_USER32_dll_SetWindowLongPtrW;
  }
  (*pcVar2)(param_2,0xfffffffc,param_3);
  return;
}

