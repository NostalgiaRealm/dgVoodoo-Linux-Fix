/*
 * FUN_1001a4ff at 1001a4ff
 * undefined __fastcall FUN_1001a4ff(int param_1)
 * Address ranges: 1001a4ff-1001a534
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a4ff(int param_1)

{
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    FUN_1001533c((void *)(param_1 + 0x13c),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_1001533c((void *)(param_1 + 0x178),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
  }
  FUN_10017c7c(param_1);
  return;
}

