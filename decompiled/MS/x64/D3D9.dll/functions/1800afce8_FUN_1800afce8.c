/*
 * FUN_1800afce8 at 1800afce8
 * undefined8 __fastcall FUN_1800afce8(longlong param_1, longlong param_2)
 * Address ranges: 1800afce8-1800afd0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800afce8(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = (**(code **)**(undefined8 **)(param_1 + -0x80))
                      (*(undefined8 **)(param_1 + -0x80),&DAT_1800fe660,param_2);
  }
  return uVar1;
}

