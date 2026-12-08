/*
 * FUN_1400255f8 at 1400255f8
 * int __cdecl FUN_1400255f8(byte * param_1, byte * param_2, longlong param_3)
 * Address ranges: 1400255f8-14002563b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1400255f8(byte *param_1,byte *param_2,longlong param_3)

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

