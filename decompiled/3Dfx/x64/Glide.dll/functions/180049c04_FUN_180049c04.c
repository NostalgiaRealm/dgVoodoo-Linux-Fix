/*
 * FUN_180049c04 at 180049c04
 * undefined __fastcall FUN_180049c04(longlong param_1, longlong param_2)
 * Address ranges: 180049c04-180049c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049c04(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x38)) {
    FUN_180047878(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 600))(*(longlong **)(param_1 + 0x688),param_2);
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x38) = param_2;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}

