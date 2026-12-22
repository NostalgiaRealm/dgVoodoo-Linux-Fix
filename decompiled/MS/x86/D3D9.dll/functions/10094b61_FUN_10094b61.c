/*
 * FUN_10094b61 at 10094b61
 * undefined4 __stdcall FUN_10094b61(int param_1, int param_2)
 * Address ranges: 10094b61-10094bea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10094b61(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = param_1;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  uVar2 = 0x8876086c;
  piVar3 = (int *)(param_2 + -0x5c);
  if (param_2 == 0) {
    piVar3 = (int *)0x0;
  }
  if (piVar3 != (int *)0x0) {
    if ((((*(byte *)(piVar3 + 0xc) & 2) == 0) || (piVar3[0xd] != 0)) ||
       (piVar3[6] != iVar1 + -0x66b4)) goto LAB_10094bda;
    (**(code **)(*piVar3 + 0x18))();
    if ((int *)piVar3[7] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[7] + 4))();
    }
  }
  if (*(int *)(iVar1 + -0x668c) != 0) {
    FUN_100060dc(*(int **)(iVar1 + -0x668c));
  }
  *(int **)(iVar1 + -0x668c) = piVar3;
  uVar2 = 0;
  *(undefined1 *)(iVar1 + 0x5c39) = 1;
LAB_10094bda:
  FUN_10003f38((char *)((int)&param_1 + 3));
  return uVar2;
}

