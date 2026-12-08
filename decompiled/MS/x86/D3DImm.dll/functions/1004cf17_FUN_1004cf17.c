/*
 * FUN_1004cf17 at 1004cf17
 * int __stdcall FUN_1004cf17(int * param_1, byte * param_2, int * param_3, int * param_4, int param_5)
 * Address ranges: 1004cf17-1004cf58
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004cf17(int *param_1,byte *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = -0x7ff8ffa9;
  if (param_5 == 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1[1] + 0x90) + 4))(param_3);
    iVar1 = FUN_1004a339((byte *)&DAT_1005e1a0,param_2,param_1,piVar2,param_3,param_4,(uint *)0x0);
  }
  return iVar1;
}

