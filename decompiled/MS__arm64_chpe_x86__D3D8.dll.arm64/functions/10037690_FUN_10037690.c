/*
 * FUN_10037690 at 10037690
 * undefined FUN_10037690(void)
 * Address ranges: 10037690-100376d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_10037690(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5
            )

{
  undefined1 uVar1;
  
  if ((*(uint *)(param_1 + 0x34) >> 4 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_100376e0(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}

