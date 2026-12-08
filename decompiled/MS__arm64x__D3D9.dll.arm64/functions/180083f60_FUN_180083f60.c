/*
 * FUN_180083f60 at 180083f60
 * undefined FUN_180083f60(void)
 * Address ranges: 180083f60-180083f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180083f60(longlong param_1,int param_2,int param_3)

{
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    FUN_180083d00(param_1,*(longlong *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0x78),param_2,
                  param_3,*(longlong *)(param_1 + 0x90) +
                          (ulonglong)(uint)(param_2 + *(int *)(param_1 + 0x3c) * param_3) * 0x28 +
                          0x18);
    return;
  }
  return;
}

