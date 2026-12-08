/*
 * FUN_1800484a4 at 1800484a4
 * undefined __fastcall FUN_1800484a4(longlong param_1, longlong param_2)
 * Address ranges: 1800484a4-1800484f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800484a4(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x20)) {
    FUN_180047878(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xf0))();
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x20) = param_2;
    FUN_18005f964((undefined1 *)(param_1 + 0x68),0,0x100);
  }
  return;
}

