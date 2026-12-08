/*
 * FUN_100720ad at 100720ad
 * undefined __fastcall FUN_100720ad(int param_1)
 * Address ranges: 100720ad-100720dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100720ad(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_10096806(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_1006be5f((void *)(param_1 + 0x48),1,1);
  return;
}

