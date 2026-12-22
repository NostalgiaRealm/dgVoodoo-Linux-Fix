/*
 * FUN_10080bc8 at 10080bc8
 * undefined FUN_10080bc8(void)
 * Address ranges: 10080bc8-10080c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080bc8(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_10081bb8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_1009ed30(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_1009ed30(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_1009ed30(*param_2);
  FUN_1009ecc0(param_2,0xc);
  return;
}

