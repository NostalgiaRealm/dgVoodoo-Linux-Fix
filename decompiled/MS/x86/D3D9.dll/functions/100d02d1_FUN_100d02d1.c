/*
 * FUN_100d02d1 at 100d02d1
 * int __cdecl FUN_100d02d1(byte * param_1, byte * param_2, int param_3)
 * Address ranges: 100d02d1-100d02ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_100d02d1(byte *param_1,byte *param_2,int param_3)

{
  if (param_3 != 0) {
    for (; (param_3 = param_3 + -1, param_3 != 0 && (*param_1 == *param_2)); param_1 = param_1 + 1)
    {
      param_2 = param_2 + 1;
    }
    return (uint)*param_1 - (uint)*param_2;
  }
  return 0;
}

