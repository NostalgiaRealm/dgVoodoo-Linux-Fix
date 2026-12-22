/*
 * FUN_1005c850 at 1005c850
 * undefined FUN_1005c850(void)
 * Address ranges: 1005c850-1005c88b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c850(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  uVar1 = FUN_1004d700(*(undefined4 *)(param_1 + 4),param_2,uVar1);
  return uVar1;
}

