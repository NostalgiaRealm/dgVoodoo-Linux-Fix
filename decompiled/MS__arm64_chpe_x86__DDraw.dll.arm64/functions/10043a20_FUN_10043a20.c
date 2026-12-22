/*
 * FUN_10043a20 at 10043a20
 * undefined FUN_10043a20(void)
 * Address ranges: 10043a20-10043a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10043a20(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}

