/*
 * FUN_10053868 at 10053868
 * uint __stdcall FUN_10053868(int * param_1, int param_2, uint param_3)
 * Address ranges: 10053868-10053b96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10053868(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (param_3 == 0) {
    param_3 = FUN_100a0839((int)piVar1,4,'\x01');
  }
  uVar2 = FUN_100a0839((int)piVar1,2,'\x01');
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a15d8(piVar1,param_1,0x38);
  uVar3 = FUN_100a0839((int)piVar1,3,'\x01');
  uVar4 = FUN_100a0839(param_2 + 0x18,3,'\x01');
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x38);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x38);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x32);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x38);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x38);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x38);
  piVar1 = (int *)(param_2 + 0x18);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a08d7((int)piVar1,uVar3);
  FUN_100a08d7((int)piVar1,uVar4);
  FUN_100a08d7((int)piVar1,uVar2);
  return param_3;
}

