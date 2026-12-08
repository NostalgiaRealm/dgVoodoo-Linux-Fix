/*
 * FUN_180050160 at 180050160
 * undefined __cdecl FUN_180050160(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180050160-1800501d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050160(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_18004e450(param_1);
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_18004e4a0(param_1);
  return;
}

