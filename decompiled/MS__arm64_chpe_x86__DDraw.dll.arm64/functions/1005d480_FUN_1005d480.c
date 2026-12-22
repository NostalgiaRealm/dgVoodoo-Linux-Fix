/*
 * FUN_1005d480 at 1005d480
 * undefined FUN_1005d480(void)
 * Address ranges: 1005d480-1005d4db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1005d480(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_3 != (int *)0x0) {
    if (*param_3 == 0x6c) {
      uVar1 = FUN_1005c2c8((undefined4 *)(param_1 + 4));
    }
    else {
      uVar1 = FUN_10056550(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
    }
  }
  return uVar1;
}

