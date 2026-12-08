/*
 * FUN_10034ab5 at 10034ab5
 * undefined __stdcall FUN_10034ab5(int param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5, int param_6, undefined1 param_7)
 * Address ranges: 10034ab5-10034afd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034ab5(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5
                 ,int param_6,undefined1 param_7)

{
  undefined4 uVar1;
  int local_80 [31];
  
  uVar1 = FUN_100319d8(param_4,local_80);
  if (((char)uVar1 == '\0') && (param_4 != (int *)0x0)) {
    local_80[0] = *param_4;
  }
  FUN_10028a5a(param_1,param_2,param_3,local_80,param_5,param_6,param_7,(int *)0x0);
  return;
}

