/*
 * FUN_10097db0 at 10097db0
 * undefined FUN_10097db0(void)
 * Address ranges: 10097db0-10097e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10097db0(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_10097a30(param_1,*(int *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x54),param_2,param_3,
                 *(int *)(param_1 + 0x60) + (param_2 + *(int *)(param_1 + 0x2c) * param_3) * 0x1c +
                 0xc);
    return;
  }
  return;
}

