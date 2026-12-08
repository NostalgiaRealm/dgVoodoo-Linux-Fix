/*
 * FUN_10019fe0 at 10019fe0
 * undefined FUN_10019fe0(void)
 * Address ranges: 10019fe0-1001a06f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019fe0(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[2] != 0) {
    do {
      FUN_10132740(*(undefined4 *)(param_1[1] + uVar1 * 0x20 + 0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  FUN_10132740(*param_1);
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

