/*
 * FUN_180045084 at 180045084
 * byte __fastcall FUN_180045084(longlong param_1, ulonglong param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5, undefined4 param_6, undefined8 param_7, undefined8 param_8, undefined8 param_9)
 * Address ranges: 180045084-1800450e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180045084(longlong param_1,ulonglong param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  longlong *plVar1;
  byte extraout_var;
  
  plVar1 = *(longlong **)((param_2 & 0xffffffff) * 0x20 + param_1);
  (**(code **)(*plVar1 + 0xd8))(plVar1,param_3,param_4,param_5,param_6,0,&DAT_180061bd0,param_9);
  return extraout_var >> 7 ^ 1;
}

