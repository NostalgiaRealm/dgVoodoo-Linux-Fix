/*
 * FUN_180222e70 at 180222e70
 * undefined FUN_180222e70(void)
 * Address ranges: 180222e70-180222edb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180222e70(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_180222d70();
    FUN_180222da8(&DAT_180246010,&DAT_180246018);
  }
  uVar1 = FUN_1801bda88(param_1,param_2,param_3);
  if (param_2 == 0) {
    FUN_180222d30();
  }
  return uVar1;
}

