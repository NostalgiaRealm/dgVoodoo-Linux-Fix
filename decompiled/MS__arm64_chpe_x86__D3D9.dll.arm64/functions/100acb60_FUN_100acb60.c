/*
 * FUN_100acb60 at 100acb60
 * undefined FUN_100acb60(void)
 * Address ranges: 100acb60-100acbb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100acb60(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_100ac7e0(param_1,*(int *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x54),param_2,param_3,
                 *(int *)(param_1 + 0x60) + (param_2 + *(int *)(param_1 + 0x2c) * param_3) * 0x1c +
                 0xc);
    return;
  }
  return;
}

