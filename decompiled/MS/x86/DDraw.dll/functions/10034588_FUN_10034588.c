/*
 * FUN_10034588 at 10034588
 * undefined __stdcall FUN_10034588(int param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5, int param_6, undefined1 param_7)
 * Address ranges: 10034588-100345d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034588(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5
                 ,int param_6,undefined1 param_7)

{
  undefined4 uVar1;
  int local_80 [31];
  
  uVar1 = FUN_100314f6(param_4,local_80);
  if (((char)uVar1 == '\0') && (param_4 != (int *)0x0)) {
    local_80[0] = *param_4;
  }
  FUN_100282b3(param_1,param_2,param_3,local_80,param_5,param_6,param_7,(int *)0x0);
  return;
}

