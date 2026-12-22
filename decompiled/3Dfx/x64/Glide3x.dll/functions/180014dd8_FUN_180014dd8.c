/*
 * FUN_180014dd8 at 180014dd8
 * undefined __fastcall FUN_180014dd8(longlong * param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 180014dd8-180014e44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014dd8(longlong *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_1 + 0x2e0))();
  (**(code **)(*(longlong *)param_1[0x660] + 0x50))((longlong *)param_1[0x660],0,0);
  *(undefined4 *)((longlong)param_1 + 0x2a34) = param_5;
  *(undefined4 *)(param_1 + 0x547) = param_6;
  *(undefined4 *)((longlong)param_1 + 0x2a3c) = param_3;
  *(undefined4 *)(param_1 + 0x548) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x2a44) = param_7;
  return;
}

