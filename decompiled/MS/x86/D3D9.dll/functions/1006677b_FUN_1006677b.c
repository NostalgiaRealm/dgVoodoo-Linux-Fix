/*
 * FUN_1006677b at 1006677b
 * uint __stdcall FUN_1006677b(int * param_1, int param_2, uint param_3)
 * Address ranges: 1006677b-100668e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1006677b(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100c3164((int)piVar1,3,'\x01');
  FUN_100c3f11(piVar1,param_1,0x38);
  if (param_3 == 0) {
    param_3 = FUN_100c3164((int)piVar1,4,'\x01');
  }
  FUN_100c3f11(piVar1,param_1,0x38);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3202((int)piVar1,uVar2);
  return param_3;
}

