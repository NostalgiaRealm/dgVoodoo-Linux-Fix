/*
 * FUN_100653b5 at 100653b5
 * undefined __stdcall FUN_100653b5(int * param_1, int param_2)
 * Address ranges: 100653b5-1006560f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100653b5(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100c3164((int)piVar1,1,'\x01');
  uVar3 = FUN_100c3164((int)piVar1,1,'\x01');
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0);
  FUN_100c3f11(piVar1,param_1,0x10);
  FUN_100c3f11(piVar1,param_1,0x10);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0x38);
  FUN_100c3f11(piVar1,param_1,0x32);
  piVar1 = (int *)(param_2 + 0x18);
  FUN_100c3f11(piVar1,param_1,0x38);
  FUN_100c3202((int)piVar1,uVar2);
  FUN_100c3202((int)piVar1,uVar3);
  return;
}

