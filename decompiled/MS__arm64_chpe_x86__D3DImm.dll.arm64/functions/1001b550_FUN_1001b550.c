/*
 * FUN_1001b550 at 1001b550
 * undefined FUN_1001b550(void)
 * Address ranges: 1001b550-1001b58f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b550(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_10072b10(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10),iVar1);
    *(int *)(param_1 + 0xc) = 0;
  }
  return;
}

