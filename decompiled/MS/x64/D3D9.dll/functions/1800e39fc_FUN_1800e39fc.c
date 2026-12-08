/*
 * FUN_1800e39fc at 1800e39fc
 * undefined __fastcall FUN_1800e39fc(longlong param_1, longlong param_2)
 * Address ranges: 1800e39fc-1800e3a50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e39fc(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x20)) {
    FUN_1800e2c00(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xf0))();
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x20) = param_2;
    FUN_1800fc580((undefined1 *)(param_1 + 0x68),0,0x100);
  }
  return;
}

