/*
 * FUN_10024195 at 10024195
 * undefined __cdecl FUN_10024195(int * param_1)
 * Address ranges: 10024195-100241bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10024195(int *param_1)

{
  (**(code **)(*(int *)param_1[2] + 0x17c))
            (param_1[3],param_1[1] + *param_1 + 0xf & 0xfffffff0,*param_1);
  return;
}

