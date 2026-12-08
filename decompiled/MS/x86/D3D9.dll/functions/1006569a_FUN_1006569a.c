/*
 * FUN_1006569a at 1006569a
 * undefined __stdcall FUN_1006569a(int * param_1, int param_2)
 * Address ranges: 1006569a-10065862
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006569a(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100c3164((int)piVar1,3,'\x01');
  uVar3 = FUN_100c3164((int)piVar1,1,'\x01');
  uVar4 = FUN_100c3164((int)piVar1,1,'\x01');
  if (*(char *)(param_2 + 0x52e) == '\0') {
    FUN_100c3f11(piVar1,param_1,0);
  }
  FUN_100c3f11(piVar1,param_1,0);
  FUN_100c3f11(piVar1,param_1,0x10);
  FUN_100c3f11(piVar1,param_1,0x10);
  FUN_100c3f11(piVar1,param_1,0x38);
  FUN_100c3f11(piVar1,param_1,0xe);
  FUN_100c3f11(piVar1,param_1,0x32);
  FUN_100c3f11(piVar1,param_1,0x10);
  FUN_100c3f11(piVar1,param_1,0x44);
  FUN_100c3f11(piVar1,param_1,0x38);
  FUN_100c3202((int)piVar1,uVar2);
  FUN_100c3202((int)piVar1,uVar3);
  FUN_100c3202((int)piVar1,uVar4);
  return;
}

