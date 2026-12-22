/*
 * FUN_10043d8d at 10043d8d
 * undefined __stdcall FUN_10043d8d(int param_1, int param_2)
 * Address ranges: 10043d8d-10043dcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043d8d(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_100432ce(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_10056aff((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

