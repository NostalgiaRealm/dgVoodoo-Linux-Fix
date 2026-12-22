/*
 * FUN_1000eea1 at 1000eea1
 * undefined __fastcall FUN_1000eea1(int param_1)
 * Address ranges: 1000eea1-1000eed0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000eea1(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_1004969a(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_1000add6((void *)(param_1 + 0x48),1,1);
  return;
}

