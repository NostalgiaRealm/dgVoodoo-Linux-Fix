/*
 * FUN_1800e3a54 at 1800e3a54
 * undefined __fastcall FUN_1800e3a54(longlong param_1, longlong param_2)
 * Address ranges: 1800e3a54-1800e3aa4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e3a54(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x28)) {
    FUN_1800e2c00(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe8))();
    *(longlong *)(param_1 + 0x28) = param_2;
    FUN_1800fc580((undefined1 *)(param_1 + 0x168),0,0x100);
  }
  return;
}

