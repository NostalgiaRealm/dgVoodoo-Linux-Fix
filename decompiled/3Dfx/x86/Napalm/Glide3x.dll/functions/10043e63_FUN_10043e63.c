/*
 * FUN_10043e63 at 10043e63
 * undefined __stdcall FUN_10043e63(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10043e63-10043e8d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043e63(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

