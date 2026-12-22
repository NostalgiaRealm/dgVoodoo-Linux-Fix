/*
 * FUN_1002e001 at 1002e001
 * undefined __fastcall FUN_1002e001(int param_1)
 * Address ranges: 1002e001-1002e042
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002e001(int param_1)

{
  void *this;
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x10); uVar1 = uVar1 + 1) {
    this = *(void **)(uVar1 * 0x40 + *(int *)(param_1 + 0xc) + 0x38);
    if (this != (void *)0x0) {
      FUN_1002dfd9(this,1);
    }
  }
  thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

