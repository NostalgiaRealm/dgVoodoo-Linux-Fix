/*
 * FUN_1006dd50 at 1006dd50
 * undefined FUN_1006dd50(void)
 * Address ranges: 1006dd50-1006dd9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006dd50(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x60);
  }
  uVar1 = FUN_1005b1a0(*(undefined4 *)(param_1 + 4),param_2,uVar1,param_3);
  return uVar1;
}

