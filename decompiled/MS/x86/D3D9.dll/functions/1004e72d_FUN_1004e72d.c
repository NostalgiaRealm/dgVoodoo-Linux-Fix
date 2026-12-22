/*
 * FUN_1004e72d at 1004e72d
 * undefined __cdecl FUN_1004e72d(int * param_1)
 * Address ranges: 1004e72d-1004e763
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004e72d(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  *(int *)(iVar1 + 0xc) = param_1[1];
  *(int *)(iVar1 + 0x8c) = param_1[2];
  *(int *)(iVar1 + 0x90) = param_1[3];
  *(int *)(iVar1 + 0x44) = param_1[4];
  piVar3 = param_1 + 5;
  piVar4 = (int *)(iVar1 + 0x48);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  return;
}

