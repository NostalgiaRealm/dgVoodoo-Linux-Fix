/*
 * FUN_10069010 at 10069010
 * undefined FUN_10069010(void)
 * Address ranges: 10069010-1006903b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10069010(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) - 1U < 3) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
    if (*(int *)(param_2 + 4) == 4) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

