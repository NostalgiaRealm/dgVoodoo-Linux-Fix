/*
 * FUN_1006aae0 at 1006aae0
 * undefined FUN_1006aae0(void)
 * Address ranges: 1006aae0-1006ab2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006aae0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x60);
  }
  uVar1 = FUN_10057670(*(undefined4 *)(param_1 + 4),param_2,uVar1,param_3);
  return uVar1;
}

