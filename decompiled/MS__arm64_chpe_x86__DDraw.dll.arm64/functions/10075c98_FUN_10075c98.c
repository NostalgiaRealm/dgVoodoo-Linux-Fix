/*
 * FUN_10075c98 at 10075c98
 * undefined FUN_10075c98(void)
 * Address ranges: 10075c98-10075d2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10075c98(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_10076d08(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_10091620(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_10091620(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_10091620(*param_2);
  FUN_100915b0(param_2,0xc);
  return;
}

