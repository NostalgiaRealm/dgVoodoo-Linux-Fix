/*
 * FUN_1800c286c at 1800c286c
 * undefined8 __fastcall FUN_1800c286c(longlong param_1, longlong param_2)
 * Address ranges: 1800c286c-1800c2894
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800c286c(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = (**(code **)**(undefined8 **)(param_1 + -0x100))
                      (*(undefined8 **)(param_1 + -0x100),&DAT_1800fb670,param_2);
  }
  return uVar1;
}

