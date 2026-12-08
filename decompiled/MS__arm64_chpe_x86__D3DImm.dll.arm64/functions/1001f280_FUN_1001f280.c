/*
 * FUN_1001f280 at 1001f280
 * undefined FUN_1001f280(void)
 * Address ranges: 1001f280-1001f33b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001f280(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined8 local_30;
  int local_28;
  
  FUN_10077000(param_2 + 0x38,&local_30,param_5 + 1,
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1d54) + 0x1340) + 0xc),
               *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x1d54) + 0x1344) + 0x938));
  if (local_28 != 0) {
    if (param_5 != 0) {
      FUN_10081f60(local_28,param_3,param_4);
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      *(int *)(param_2 + 0x2c) = 0;
    }
    return local_30;
  }
  return 0;
}

