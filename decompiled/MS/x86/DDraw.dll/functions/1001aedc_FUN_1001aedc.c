/*
 * FUN_1001aedc at 1001aedc
 * undefined __fastcall FUN_1001aedc(int param_1)
 * Address ranges: 1001aedc-1001af0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001aedc(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_1004969a(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_1001533c((void *)(param_1 + 0x48),1,1);
  return;
}

