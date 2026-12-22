/*
 * FUN_1800bc0b4 at 1800bc0b4
 * undefined8 __fastcall FUN_1800bc0b4(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800bc0b4-1800bc0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bc0b4(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = FUN_1800ae1c4((uint *)(*(longlong *)(param_1 + 0x50) + 0xa8),(longlong *)&DAT_1800fb660,
                          param_2,(int *)0x0);
  }
  return uVar1;
}

