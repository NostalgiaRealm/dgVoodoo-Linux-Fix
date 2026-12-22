/*
 * FUN_10029320 at 10029320
 * undefined FUN_10029320(void)
 * Address ranges: 10029320-1002938f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029320(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (*param_1 == 0) {
    FUN_1009f030(*(undefined4 *)(iVar1 + 8),0,0x400);
  }
  else {
    FUN_1009f000(*(undefined4 *)(iVar1 + 8),*param_1,0x400);
  }
  *(undefined1 *)(iVar1 + 0x12d) = 1;
  FUN_10027b28(iVar1,0,0);
  return;
}

