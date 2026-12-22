/*
 * FUN_100afaf0 at 100afaf0
 * undefined FUN_100afaf0(void)
 * Address ranges: 100afaf0-100afb5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100afaf0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (*param_1 == 0) {
    FUN_1011ec60(*(undefined4 *)(iVar1 + 8),0,0x400);
  }
  else {
    FUN_1011ec30(*(undefined4 *)(iVar1 + 8),*param_1,0x400);
  }
  *(undefined1 *)(iVar1 + 0x12d) = 1;
  FUN_100adc00(iVar1,0,0);
  return;
}

