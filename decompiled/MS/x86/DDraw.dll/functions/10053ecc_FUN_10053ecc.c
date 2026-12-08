/*
 * FUN_10053ecc at 10053ecc
 * undefined __stdcall FUN_10053ecc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 10053ecc-10053f15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053ecc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xbc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_10052735(param_1);
  return;
}

