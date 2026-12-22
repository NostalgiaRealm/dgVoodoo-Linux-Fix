/*
 * FUN_100668d3 at 100668d3
 * undefined __fastcall FUN_100668d3(int param_1)
 * Address ranges: 100668d3-10066902
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100668d3(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_10097332(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_10062810((void *)(param_1 + 0x48),1,1);
  return;
}

