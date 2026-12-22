/*
 * FUN_100d2620 at 100d2620
 * undefined FUN_100d2620(void)
 * Address ranges: 100d2620-100d268f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d2620(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (*param_1 == 0) {
    FUN_10156570(*(undefined4 *)(iVar1 + 8),0,0x400);
  }
  else {
    FUN_10156540(*(undefined4 *)(iVar1 + 8),*param_1,0x400);
  }
  *(undefined1 *)(iVar1 + 0x12d) = 1;
  FUN_100d07d8(iVar1,0,0);
  return;
}

