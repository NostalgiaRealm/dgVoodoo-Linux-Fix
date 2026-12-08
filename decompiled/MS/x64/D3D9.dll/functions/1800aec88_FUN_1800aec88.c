/*
 * FUN_1800aec88 at 1800aec88
 * ulonglong __fastcall FUN_1800aec88(longlong param_1, uint param_2, int param_3, int param_4, uint param_5, int param_6, int param_7)
 * Address ranges: 1800aec88-1800aed1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800aec88(longlong param_1,uint param_2,int param_3,int param_4,uint param_5,
                       int param_6,int param_7)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar2 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) {
    uVar1 = FUN_1800028ec(param_1 + -0xa0,param_3);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_180002ff0(param_1 + -0xa0,param_2,param_3,param_4,0,param_5,param_6,param_7,1);
      uVar2 = uVar2 & 0xffffffff;
    }
  }
  return uVar2 & 0xffffffff;
}

