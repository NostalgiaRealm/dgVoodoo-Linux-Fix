/*
 * FUN_1800c000c at 1800c000c
 * uint __fastcall FUN_1800c000c(longlong param_1, uint * param_2, RECT * param_3, uint param_4)
 * Address ranges: 1800c000c-1800c0036
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800c000c(longlong param_1,uint *param_2,RECT *param_3,uint param_4)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + -0x18) == 0) ||
     (uVar1 = 0x8876086c, (*(uint *)(param_1 + -0x30) & 0x400) == 0)) {
    uVar1 = FUN_1800157b0(param_1 + -0x80,param_2,param_3,param_4,'\0');
  }
  return uVar1;
}

