/*
 * FUN_1800bf380 at 1800bf380
 * undefined8 __fastcall FUN_1800bf380(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800bf380-1800bf3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bf380(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = FUN_1800ae1c4((uint *)(*(longlong *)(param_1 + 0x18) + 0x6840),
                          (longlong *)&DAT_1800fb670,param_2,(int *)0x0);
  }
  return uVar1;
}

