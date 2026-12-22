/*
 * FUN_18004b368 at 18004b368
 * undefined __cdecl FUN_18004b368(longlong param_1, int param_2)
 * Address ranges: 18004b368-18004b3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b368(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_180049ce8(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xc0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

