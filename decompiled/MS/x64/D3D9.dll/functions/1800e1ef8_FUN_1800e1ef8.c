/*
 * FUN_1800e1ef8 at 1800e1ef8
 * undefined __fastcall FUN_1800e1ef8(longlong param_1, int param_2)
 * Address ranges: 1800e1ef8-1800e1f36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e1ef8(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_1800e09e0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xc0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

