/*
 * FUN_1800aeb1c at 1800aeb1c
 * undefined8 __fastcall FUN_1800aeb1c(longlong param_1, uint param_2, ulonglong param_3, char * param_4)
 * Address ranges: 1800aeb1c-1800aeb4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800aeb1c(longlong param_1,uint param_2,ulonglong param_3,char *param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0x8876086c;
  if (((param_2 < *(uint *)(param_1 + -0x30)) && ((param_3 & 0xfffffffd) == 0)) &&
     (param_4 != (char *)0x0)) {
    uVar1 = FUN_18000405c(param_1 + -0xa0,param_2,param_4);
  }
  return uVar1;
}

