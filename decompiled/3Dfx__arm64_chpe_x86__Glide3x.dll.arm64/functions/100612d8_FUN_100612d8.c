/*
 * FUN_100612d8 at 100612d8
 * undefined FUN_100612d8(void)
 * Address ranges: 100612d8-1006136b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100612d8(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_100626b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_10087ac0(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_10087ac0(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_10087ac0(*param_2);
  FUN_10087a50(param_2,0xc);
  return;
}

