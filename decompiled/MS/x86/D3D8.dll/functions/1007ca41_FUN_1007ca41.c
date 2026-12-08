/*
 * FUN_1007ca41 at 1007ca41
 * undefined4 __stdcall FUN_1007ca41(int param_1, int param_2, undefined4 param_3)
 * Address ranges: 1007ca41-1007cae4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ca41(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar5 = 0x8876086c;
  piVar4 = (int *)(-(uint)(param_2 != 0) & param_2 - 0x4cU);
  if ((piVar4 == (int *)0x0) || (piVar4[0xf] != 3)) {
    if (*(char *)(iVar2 + -0x56c0) == '\0') {
      uVar3 = FUN_10006051((void *)(iVar2 + -0x58e0),piVar4);
      if ((char)uVar3 == '\0') goto LAB_1007cad4;
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar2 + -0x56d0) + *(int *)(iVar2 + -0x56c4) * 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
      if (*(int **)(iVar1 + 0x926c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x926c) + 8))();
      }
      *(int **)(iVar1 + 0x926c) = piVar4;
      *(undefined1 *)(iVar1 + 0x93a2) = 1;
    }
    uVar5 = 0;
    *(undefined4 *)(iVar2 + 0x68) = param_3;
  }
LAB_1007cad4:
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar5;
}

