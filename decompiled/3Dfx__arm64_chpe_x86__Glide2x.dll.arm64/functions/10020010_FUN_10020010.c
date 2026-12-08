/*
 * FUN_10020010 at 10020010
 * undefined FUN_10020010(void)
 * Address ranges: 10020010-100200bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10020010(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined8 local_30;
  int local_28;
  
  FUN_10058430(param_2 + 0x38,&local_30,param_5 + 1,
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3188) + 0x1340) + 0xc),
               *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344) + 0x938));
  if (local_28 == 0) {
    local_30 = 0;
  }
  else {
    if (param_5 != 0) {
      FUN_1007a870(local_28,param_3,param_4);
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      *(int *)(param_2 + 0x2c) = 0;
    }
  }
  return local_30;
}

