/*
 * FUN_10083e00 at 10083e00
 * undefined FUN_10083e00(void)
 * Address ranges: 10083e00-10083e6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10083e00(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_10084770();
    FUN_100847b0(&DAT_100a8000,&DAT_100a8004);
  }
  uVar1 = FUN_10008e50(param_1,param_2,param_3);
  if (param_2 == 0) {
    FUN_10084720();
  }
  return uVar1;
}

