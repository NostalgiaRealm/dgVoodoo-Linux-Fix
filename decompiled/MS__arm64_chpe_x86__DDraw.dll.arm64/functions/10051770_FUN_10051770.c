/*
 * FUN_10051770 at 10051770
 * undefined FUN_10051770(void)
 * Address ranges: 10051770-100517db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10051770(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  if ((param_4 == (int *)0x0) || (*param_4 != 0x6c)) {
    uVar1 = FUN_10039fe8(*param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = FUN_100516e8(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

