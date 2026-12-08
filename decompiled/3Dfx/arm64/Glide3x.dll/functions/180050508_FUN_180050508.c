/*
 * FUN_180050508 at 180050508
 * undefined __cdecl FUN_180050508(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined4 param_7)
 * Address ranges: 180050508-18005057f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050508(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_18004e450(param_1);
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_18004e4a0(param_1);
  return;
}

