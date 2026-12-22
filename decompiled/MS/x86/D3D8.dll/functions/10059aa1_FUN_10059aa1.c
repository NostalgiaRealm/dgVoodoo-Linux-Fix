/*
 * FUN_10059aa1 at 10059aa1
 * undefined __stdcall FUN_10059aa1(int * param_1, int param_2)
 * Address ranges: 10059aa1-10059b62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10059aa1(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x18);
  FUN_100a213e(piVar1,param_1,0x2f);
  FUN_100a213e(piVar1,param_1,0x38);
  FUN_100a1397((int)piVar1,1,'\0');
  FUN_100a213e((int *)(param_2 + 0x18),param_1,0x39);
  FUN_100a213e((int *)(param_2 + 0x18),param_1,0x37);
  FUN_100a213e((int *)(param_2 + 0x18),param_1,0x19);
  return;
}

