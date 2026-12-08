/*
 * FUN_1006c020 at 1006c020
 * undefined FUN_1006c020(void)
 * Address ranges: 1006c020-1006c05b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006c020(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_100678c0(*(undefined4 *)(param_1 + 4),uVar1,param_3);
  return uVar1;
}

