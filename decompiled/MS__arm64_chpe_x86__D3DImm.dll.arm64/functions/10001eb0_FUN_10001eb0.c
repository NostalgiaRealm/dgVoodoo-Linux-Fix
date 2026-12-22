/*
 * FUN_10001eb0 at 10001eb0
 * undefined FUN_10001eb0(void)
 * Address ranges: 10001eb0-10001eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10001eb0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x933);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else if ((iVar1 != 1) || (*(int *)(*(int *)(param_1 + 0xc) + 0x92f) == 0)) {
    param_2 = 1;
  }
  return param_2;
}

