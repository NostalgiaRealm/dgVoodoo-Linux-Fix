/*
 * FUN_1005a498 at 1005a498
 * undefined FUN_1005a498(void)
 * Address ranges: 1005a498-1005a52b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a498(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_1005b908(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_1007de70(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_1007de70(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_1007de70(*param_2);
  FUN_1007de00(param_2,0xc);
  return;
}

