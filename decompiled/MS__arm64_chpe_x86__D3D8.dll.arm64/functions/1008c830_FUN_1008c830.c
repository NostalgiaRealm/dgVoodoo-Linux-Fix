/*
 * FUN_1008c830 at 1008c830
 * undefined FUN_1008c830(void)
 * Address ranges: 1008c830-1008c883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c830(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_1008c4b0(param_1,*(int *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x54),param_2,param_3,
                 *(int *)(param_1 + 0x60) + (param_2 + *(int *)(param_1 + 0x2c) * param_3) * 0x1c +
                 0xc);
    return;
  }
  return;
}

