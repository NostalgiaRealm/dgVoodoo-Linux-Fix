/*
 * FUN_180047a54 at 180047a54
 * undefined __fastcall FUN_180047a54(longlong param_1, int param_2)
 * Address ranges: 180047a54-180047a92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047a54(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_1800466b4(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xc0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

