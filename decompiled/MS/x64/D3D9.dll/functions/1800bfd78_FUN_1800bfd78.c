/*
 * FUN_1800bfd78 at 1800bfd78
 * undefined8 __fastcall FUN_1800bfd78(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800bfd78-1800bfda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bfd78(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = FUN_1800ae1c4((uint *)(*(longlong *)(param_1 + 0x38) + 0x6840),
                          (longlong *)&DAT_1800fb670,param_2,(int *)0x0);
  }
  return uVar1;
}

