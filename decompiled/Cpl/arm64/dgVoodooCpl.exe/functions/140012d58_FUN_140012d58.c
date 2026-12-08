/*
 * FUN_140012d58 at 140012d58
 * undefined __cdecl FUN_140012d58(longlong * param_1)
 * Address ranges: 140012d58-140012d97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140012d58(longlong *param_1)

{
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    FUN_140014d78(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}

