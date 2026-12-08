/*
 * FUN_1800c0e44 at 1800c0e44
 * undefined8 __fastcall FUN_1800c0e44(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800c0e44-1800c0e73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800c0e44(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = FUN_1800af310((uint *)(*(longlong *)(param_1 + 0x18) + 0x6840),
                          (longlong *)&DAT_1800fe660,param_2,(int *)0x0);
  }
  return uVar1;
}

