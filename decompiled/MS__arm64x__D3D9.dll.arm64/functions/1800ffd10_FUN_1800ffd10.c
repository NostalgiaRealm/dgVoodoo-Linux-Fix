/*
 * FUN_1800ffd10 at 1800ffd10
 * undefined FUN_1800ffd10(void)
 * Address ranges: 1800ffd10-1800ffd7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800ffd10(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_1800ffbe8();
    FUN_1800ffc18(&DAT_18023f000,&DAT_18023f008);
  }
  uVar1 = FUN_1800a71e8(param_1,param_2,param_3);
  if (param_2 == 0) {
    FUN_1800ffb88();
  }
  return uVar1;
}

