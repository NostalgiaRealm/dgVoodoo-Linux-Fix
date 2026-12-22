/*
 * FUN_10065840 at 10065840
 * undefined __stdcall FUN_10065840(int * param_1, int param_2)
 * Address ranges: 10065840-10065ac6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065840(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x52e) != '\0') {
    FUN_10065ac7(param_1,param_2);
    FUN_10065ac7(param_1,param_2);
    FUN_10065ac7(param_1,param_2);
    uVar2 = FUN_100c3a43((int)piVar1,3,'\x01');
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x38);
    FUN_100c47f1(piVar1,param_1,0x32);
    FUN_100c3ae1((int)piVar1,uVar2);
  }
  return;
}

