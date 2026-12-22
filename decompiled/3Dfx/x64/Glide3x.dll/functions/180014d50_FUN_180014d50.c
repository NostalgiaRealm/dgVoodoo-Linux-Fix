/*
 * FUN_180014d50 at 180014d50
 * undefined __fastcall FUN_180014d50(longlong * param_1, undefined4 param_2)
 * Address ranges: 180014d50-180014d93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014d50(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  (**(code **)(*(longlong *)param_1[0x660] + 0x50))((longlong *)param_1[0x660],0,0);
  *(undefined2 *)((longlong)param_1 + 0x2c7c) = 0x101;
  *(undefined4 *)((longlong)param_1 + 0x29fc) = param_2;
  return;
}

