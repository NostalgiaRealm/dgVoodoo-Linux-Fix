/*
 * FUN_10007f30 at 10007f30
 * undefined FUN_10007f30(void)
 * Address ranges: 10007f30-10007f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10007f30(int param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (((param_2 == 0) || (*(uint *)(param_1 + 0x214) < param_2)) ||
     (*(int *)(*(int *)(param_1 + 0x210) + param_2 * 4 + -4) == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_1000b8f0(param_1,param_2 - 1);
    uVar1 = 1;
  }
  return uVar1;
}

