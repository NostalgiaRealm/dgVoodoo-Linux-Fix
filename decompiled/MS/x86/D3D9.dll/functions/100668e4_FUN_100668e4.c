/*
 * FUN_100668e4 at 100668e4
 * uint __stdcall FUN_100668e4(int * param_1, int param_2, uint param_3)
 * Address ranges: 100668e4-100669c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100668e4(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (param_3 == 0) {
    param_3 = FUN_100c3164((int)piVar1,4,'\x01');
  }
  FUN_100c3f11((int *)(param_2 + 0x18),param_1,0x38);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0x32);
  return param_3;
}

