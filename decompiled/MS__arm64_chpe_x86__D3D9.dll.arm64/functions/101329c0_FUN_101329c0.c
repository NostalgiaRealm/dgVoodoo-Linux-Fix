/*
 * FUN_101329c0 at 101329c0
 * undefined FUN_101329c0(void)
 * Address ranges: 101329c0-10132a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_101329c0(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    for (; (param_3 = param_3 + -1, param_3 != 0 && (*param_1 == *param_2)); param_1 = param_1 + 1)
    {
      param_2 = param_2 + 1;
    }
    iVar1 = (uint)*param_1 - (uint)*param_2;
  }
  return iVar1;
}

