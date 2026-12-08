/*
 * FUN_10025d80 at 10025d80
 * undefined FUN_10025d80(void)
 * Address ranges: 10025d80-10025e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025d80(int param_1)

{
  FUN_100259e8(param_1);
  FUN_100245c8(param_1,1);
  *(undefined4 *)(param_1 + 0x2b8c) = *(undefined4 *)(param_1 + 0x2b5c);
  *(undefined4 *)(param_1 + 0x2b88) = *(undefined4 *)(param_1 + 0x2b58);
  *(undefined4 *)(param_1 + 0x2b90) = *(undefined4 *)(param_1 + 0x2b60);
  *(undefined4 *)(param_1 + 0x2bb0) = *(undefined4 *)(param_1 + 0x2b80);
  FUN_100244e0(param_1);
  (*(code *)PTR_FUN_1009d090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

