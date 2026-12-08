/*
 * FUN_180048a80 at 180048a80
 * undefined __fastcall FUN_180048a80(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 180048a80-180048ae2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048a80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180047380(param_1);
  return;
}

