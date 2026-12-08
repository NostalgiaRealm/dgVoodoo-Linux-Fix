/*
 * FUN_1800489c8 at 1800489c8
 * undefined __fastcall FUN_1800489c8(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1800489c8-180048a29
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800489c8(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180047380(param_1);
  return;
}

