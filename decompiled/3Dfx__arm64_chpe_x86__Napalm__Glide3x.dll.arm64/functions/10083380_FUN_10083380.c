/*
 * FUN_10083380 at 10083380
 * undefined FUN_10083380(void)
 * Address ranges: 10083380-100833eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10083380(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_10083d30();
    FUN_10083d70(&DAT_100a9000,&DAT_100a9004);
  }
  uVar1 = FUN_10007290(param_1,param_2,param_3);
  if (param_2 == 0) {
    FUN_10083ce0();
  }
  return uVar1;
}

