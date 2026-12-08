/*
 * FUN_10119aa8 at 10119aa8
 * undefined FUN_10119aa8(void)
 * Address ranges: 10119aa8-10119b3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10119aa8(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_1011b610(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_10132740(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_10132740(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_10132740(*param_2);
  FUN_101326d0(param_2,0xc);
  return;
}

