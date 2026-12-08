/*
 * FUN_10058efe at 10058efe
 * undefined __stdcall FUN_10058efe(int * param_1, int param_2)
 * Address ranges: 10058efe-10058fbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058efe(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x18);
  FUN_100a15d8(piVar1,param_1,0x2f);
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a0839((int)piVar1,1,'\0');
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x39);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x37);
  FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x19);
  return;
}

