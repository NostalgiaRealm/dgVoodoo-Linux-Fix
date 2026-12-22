/*
 * FUN_180049224 at 180049224
 * undefined __fastcall FUN_180049224(longlong param_1, longlong param_2)
 * Address ranges: 180049224-180049274
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049224(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x28)) {
    FUN_1800485c0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe8))();
    *(longlong *)(param_1 + 0x28) = param_2;
    FUN_18005f9f0((undefined1 *)(param_1 + 0x168),0,0x100);
  }
  return;
}

