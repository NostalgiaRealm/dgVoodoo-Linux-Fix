/*
 * FUN_180046e64 at 180046e64
 * undefined __fastcall FUN_180046e64(longlong param_1, longlong param_2)
 * Address ranges: 180046e64-180046eb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046e64(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x28)) {
    FUN_180046200(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe8))();
    *(longlong *)(param_1 + 0x28) = param_2;
    FUN_18005c884((undefined1 *)(param_1 + 0x168),0,0x100);
  }
  return;
}

