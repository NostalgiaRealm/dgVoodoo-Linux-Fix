/*
 * FUN_1007cf5e at 1007cf5e
 * undefined4 __stdcall FUN_1007cf5e(int param_1, uint * param_2)
 * Address ranges: 1007cf5e-1007cfcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007cf5e(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  uVar3 = 0x8876086c;
  FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  puVar2 = param_2;
  param_2 = (uint *)FUN_10080ba8((void *)(iVar1 + 0x3c),(uint)param_2);
  if (param_2 != (uint *)0x0) {
    uVar3 = 0;
    if (puVar2 == *(uint **)(iVar1 + 100)) {
      *(undefined4 *)(iVar1 + 100) = 0;
      (**(code **)(**(int **)(iVar1 + -0x58cc) + 0x90))(0);
    }
    FUN_10080be5((void *)(iVar1 + 0x3c),param_2);
  }
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar3;
}

