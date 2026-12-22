/*
 * FUN_1005dd60 at 1005dd60
 * undefined FUN_1005dd60(void)
 * Address ranges: 1005dd60-1005dd9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005dd60(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_1004d108(*(undefined4 *)(param_1 + 4),param_2,uVar1,0);
  return uVar1;
}

