/*
 * FUN_1004d1a9 at 1004d1a9
 * undefined __stdcall FUN_1004d1a9(int * param_1, byte * param_2, int * param_3, int * param_4)
 * Address ranges: 1004d1a9-1004d1de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d1a9(int *param_1,byte *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1[1] + 0x90))(param_3);
  FUN_1004a4e1((byte *)&DAT_1005e1b0,param_2,param_1,piVar1,param_3,param_4,(uint *)0x0);
  return;
}

