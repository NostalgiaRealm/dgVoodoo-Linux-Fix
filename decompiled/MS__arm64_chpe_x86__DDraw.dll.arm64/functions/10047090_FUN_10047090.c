/*
 * FUN_10047090 at 10047090
 * undefined FUN_10047090(void)
 * Address ranges: 10047090-100470cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10047090(undefined8 param_1,uint param_2,int param_3)

{
  undefined8 uVar1;
  
  if (((param_2 & 0x2000400) == 0) &&
     (((param_2 >> 0x11 & 1) == 0 ||
      (*(int *)(param_3 + 8) != 0x42 && *(int *)(param_3 + 8) != 0xff0062)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

