/*
 * FUN_100275a0 at 100275a0
 * undefined FUN_100275a0(void)
 * Address ranges: 100275a0-10027607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100275a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x3c4) == '\0') {
    iVar1 = FUN_10026bd0(param_1);
    *(int *)(param_1 + 0x3c0) = iVar1;
    param_2 = param_3;
    if (iVar1 != -1) {
      *(char *)(param_1 + 0x3c4) = '\x01';
      param_2 = 0;
    }
  }
  return param_2;
}

