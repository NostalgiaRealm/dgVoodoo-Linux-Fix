/*
 * FUN_1006bcb0 at 1006bcb0
 * undefined FUN_1006bcb0(void)
 * Address ranges: 1006bcb0-1006bce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006bcb0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10066ac0(*(undefined4 *)(param_1 + 4),uVar1);
  return uVar1;
}

