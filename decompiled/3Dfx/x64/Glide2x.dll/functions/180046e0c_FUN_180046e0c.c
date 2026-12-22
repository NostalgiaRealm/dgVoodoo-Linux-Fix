/*
 * FUN_180046e0c at 180046e0c
 * undefined __fastcall FUN_180046e0c(longlong param_1, longlong param_2)
 * Address ranges: 180046e0c-180046e60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046e0c(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x20)) {
    FUN_180046200(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xf0))();
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x20) = param_2;
    FUN_18005c884((undefined1 *)(param_1 + 0x68),0,0x100);
  }
  return;
}

