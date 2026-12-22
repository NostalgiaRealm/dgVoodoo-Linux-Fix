/*
 * FUN_10101760 at 10101760
 * undefined FUN_10101760(void)
 * Address ranges: 10101760-101017f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10101760(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_10103040(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_1011e2b0(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_1011e2b0(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_1011e2b0(*param_2);
  FUN_1011e240(param_2,0xc);
  return;
}

