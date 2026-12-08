/*
 * FUN_1006512e at 1006512e
 * undefined __stdcall FUN_1006512e(int * param_1, int param_2)
 * Address ranges: 1006512e-100653b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006512e(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x52e) != '\0') {
    FUN_100653b5(param_1,param_2);
    FUN_100653b5(param_1,param_2);
    FUN_100653b5(param_1,param_2);
    uVar2 = FUN_100c3164((int)piVar1,3,'\x01');
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
    FUN_100c3f11((int *)(param_2 + 0x18),param_1,0x38);
    FUN_100c3f11(piVar1,param_1,0x32);
    FUN_100c3202((int)piVar1,uVar2);
  }
  return;
}

