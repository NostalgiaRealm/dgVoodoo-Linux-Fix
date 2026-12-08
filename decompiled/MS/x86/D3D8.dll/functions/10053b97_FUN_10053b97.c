/*
 * FUN_10053b97 at 10053b97
 * uint __stdcall FUN_10053b97(int * param_1, int param_2, uint param_3)
 * Address ranges: 10053b97-10053cff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10053b97(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100a0839((int)piVar1,3,'\x01');
  FUN_100a15d8(piVar1,param_1,0x38);
  if (param_3 == 0) {
    param_3 = FUN_100a0839((int)piVar1,4,'\x01');
  }
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a08d7((int)piVar1,uVar2);
  return param_3;
}

