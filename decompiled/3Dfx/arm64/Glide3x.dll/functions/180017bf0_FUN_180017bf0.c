/*
 * FUN_180017bf0 at 180017bf0
 * undefined __cdecl FUN_180017bf0(longlong * param_1, undefined4 param_2)
 * Address ranges: 180017bf0-180017c43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180017bf0(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  (**(code **)(*(longlong *)param_1[0x660] + 0x50))((longlong *)param_1[0x660],0,0);
  *(undefined4 *)((longlong)param_1 + 0x29fc) = param_2;
  *(undefined2 *)((longlong)param_1 + 0x2c7c) = 0x101;
  return;
}

