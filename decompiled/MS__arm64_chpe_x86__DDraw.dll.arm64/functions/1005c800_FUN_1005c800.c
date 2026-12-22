/*
 * FUN_1005c800 at 1005c800
 * undefined FUN_1005c800(void)
 * Address ranges: 1005c800-1005c847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1005c800(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + 4);
  }
  uVar1 = FUN_10052600(*(undefined4 *)(param_1 + 4),param_2,param_3,uVar1,param_5,param_6);
  return uVar1;
}

