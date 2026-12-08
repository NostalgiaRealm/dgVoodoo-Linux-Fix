/*
 * FUN_1800ad3c8 at 1800ad3c8
 * undefined __fastcall FUN_1800ad3c8(longlong param_1, undefined8 param_2, undefined8 param_3, longlong param_4, undefined8 * param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, byte param_9, byte param_10, undefined1 param_11, undefined8 param_12, undefined8 param_13, byte param_14)
 * Address ranges: 1800ad3c8-1800ad48d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ad3c8(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined8 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  byte param_9,byte param_10,undefined1 param_11,undefined8 param_12,
                  undefined8 param_13,byte param_14)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1800fc3ac(0xd8);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800c1348(puVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                  param_10,param_11,param_12,param_13,param_14);
  }
  return;
}

