/*
 * FUN_180048584 at 180048584
 * undefined __fastcall FUN_180048584(longlong param_1, longlong param_2)
 * Address ranges: 180048584-1800485cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048584(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x38)) {
    FUN_180046200(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 600))(*(longlong **)(param_1 + 0x688),param_2);
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x38) = param_2;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}

