/*
 * FUN_180048550 at 180048550
 * undefined __fastcall FUN_180048550(longlong param_1, longlong param_2)
 * Address ranges: 180048550-18004859b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048550(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x30)) {
    FUN_180047878(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 200))(*(longlong **)(param_1 + 0x688),param_2);
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x30) = param_2;
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  return;
}

