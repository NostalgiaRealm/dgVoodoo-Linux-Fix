/*
 * FUN_1007ceb6 at 1007ceb6
 * undefined4 __stdcall FUN_1007ceb6(int param_1, int param_2, undefined4 param_3)
 * Address ranges: 1007ceb6-1007cf5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ceb6(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = param_1;
  FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  piVar3 = (int *)(param_2 + -0x4c);
  if (param_2 == 0) {
    piVar3 = (int *)0x0;
  }
  if ((piVar3 == (int *)0x0) || (piVar3[0xf] != 3)) {
    if (*(char *)(iVar2 + -0x56c0) == '\0') {
      uVar4 = FUN_10006010((void *)(iVar2 + -0x58e0),piVar3);
      if ((char)uVar4 == '\0') goto LAB_1007cf49;
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar2 + -0x56d0) + *(int *)(iVar2 + -0x56c4) * 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      if (*(int **)(iVar1 + 0x926c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x926c) + 8))();
      }
      *(int **)(iVar1 + 0x926c) = piVar3;
      *(undefined1 *)(iVar1 + 0x93a2) = 1;
    }
    uVar4 = 0;
    *(undefined4 *)(iVar2 + 0x68) = param_3;
  }
  else {
LAB_1007cf49:
    uVar4 = 0x8876086c;
  }
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar4;
}

