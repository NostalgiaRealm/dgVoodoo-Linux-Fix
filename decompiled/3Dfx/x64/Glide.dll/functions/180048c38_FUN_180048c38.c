/*
 * FUN_180048c38 at 180048c38
 * undefined __fastcall FUN_180048c38(longlong param_1, int param_2)
 * Address ranges: 180048c38-180048c76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048c38(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_180047878(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xc0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

