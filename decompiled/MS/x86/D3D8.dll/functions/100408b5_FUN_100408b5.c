/*
 * FUN_100408b5 at 100408b5
 * undefined __fastcall FUN_100408b5(int param_1)
 * Address ranges: 100408b5-100408f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100408b5(int param_1)

{
  void *this;
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x14); uVar1 = uVar1 + 1) {
    this = *(void **)(uVar1 * 0x40 + *(int *)(param_1 + 0x10) + 0x38);
    if (this != (void *)0x0) {
      FUN_1004088a(this,1);
    }
  }
  thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

