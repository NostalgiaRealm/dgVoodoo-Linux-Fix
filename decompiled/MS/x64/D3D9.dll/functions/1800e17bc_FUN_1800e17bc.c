/*
 * FUN_1800e17bc at 1800e17bc
 * undefined __fastcall FUN_1800e17bc(longlong param_1, longlong param_2)
 * Address ranges: 1800e17bc-1800e180c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e17bc(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x28)) {
    FUN_1800e09e0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe8))();
    *(longlong *)(param_1 + 0x28) = param_2;
    FUN_1800fa68c((undefined1 *)(param_1 + 0x168),0,0x100);
  }
  return;
}

