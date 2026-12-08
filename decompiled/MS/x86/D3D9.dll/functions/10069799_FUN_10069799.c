/*
 * FUN_10069799 at 10069799
 * uint __stdcall FUN_10069799(int param_1, int * param_2, int param_3)
 * Address ranges: 10069799-100697ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10069799(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_100c3164(param_1 + 0x18,4,'\x01');
  FUN_10068f22(param_3);
  FUN_100c3f11((int *)(param_1 + 0x18),param_2,0x36);
  return uVar1;
}

