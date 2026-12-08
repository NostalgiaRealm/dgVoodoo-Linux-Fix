/*
 * FUN_1006aa00 at 1006aa00
 * undefined FUN_1006aa00(void)
 * Address ranges: 1006aa00-1006aa4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1006aa00(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  uVar1 = FUN_1005c460(*(undefined4 *)(param_1 + 4),param_2,uVar1,0,0,param_4,param_5,param_6);
  return uVar1;
}

