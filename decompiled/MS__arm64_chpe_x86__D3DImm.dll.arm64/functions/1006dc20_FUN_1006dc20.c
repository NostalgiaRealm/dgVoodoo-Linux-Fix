/*
 * FUN_1006dc20 at 1006dc20
 * undefined FUN_1006dc20(void)
 * Address ranges: 1006dc20-1006dc67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1006dc20(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  uVar1 = FUN_1005fe70(*(undefined4 *)(param_1 + 4),param_2,uVar1,param_4,param_5,param_6);
  return uVar1;
}

