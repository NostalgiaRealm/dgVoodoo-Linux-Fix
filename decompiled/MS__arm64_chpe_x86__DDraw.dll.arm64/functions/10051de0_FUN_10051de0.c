/*
 * FUN_10051de0 at 10051de0
 * undefined FUN_10051de0(void)
 * Address ranges: 10051de0-10051e9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10051de0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_10057290(param_1);
  }
  uVar1 = 0x887601c2;
  if (((*(char *)(param_1 + 8) == '\0') &&
      (uVar1 = 0x887601ae, *(int *)(*(int *)(param_1 + 4) + 0xb0) == 0)) &&
     ((param_3 == 0 || (*(int *)(*(int *)(param_3 + 4) + 0xb0) == 0)))) {
    uVar1 = FUN_10051800(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

