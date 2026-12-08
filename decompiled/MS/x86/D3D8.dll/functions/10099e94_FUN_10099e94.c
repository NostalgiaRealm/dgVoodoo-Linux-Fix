/*
 * FUN_10099e94 at 10099e94
 * undefined __stdcall FUN_10099e94(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10099e94-10099ebe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099e94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

