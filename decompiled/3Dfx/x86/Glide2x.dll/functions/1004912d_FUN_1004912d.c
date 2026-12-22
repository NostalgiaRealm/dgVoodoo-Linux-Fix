/*
 * FUN_1004912d at 1004912d
 * undefined __thiscall FUN_1004912d(void * this, undefined4 param_1, int * param_2, int * param_3, int * param_4, int * param_5)
 * Address ranges: 1004912d-1004921c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1004912d(void *this,undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    piVar10 = &DAT_10054de0;
    if (param_2 != (int *)0x0) {
      piVar10 = param_2;
    }
    piVar4 = &DAT_10054de0;
    if (param_3 != (int *)0x0) {
      piVar4 = param_3;
    }
    piVar8 = &DAT_10054de0;
    if (param_4 != (int *)0x0) {
      piVar8 = param_4;
    }
    piVar11 = &DAT_10054de0;
    if (param_5 != (int *)0x0) {
      piVar11 = param_5;
    }
    iVar2 = (*piVar10 + *piVar4 + *piVar8 + *piVar11) * 4 + 4;
    if (*(uint *)((int)this + 8) < (uint)((*(int *)((int)this + 4) + iVar2) - *(int *)this)) {
      FUN_10049046(this,iVar2);
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    *puVar3 = param_1;
    piVar1 = puVar3 + 1;
    piVar12 = piVar1;
    piVar9 = piVar10;
    for (iVar5 = *piVar10; piVar9 = piVar9 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar12 = *piVar9;
      piVar12 = piVar12 + 1;
    }
    iVar5 = *piVar10;
    piVar12 = piVar1 + iVar5;
    piVar10 = piVar4;
    for (iVar6 = *piVar4; piVar10 = piVar10 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar12 = *piVar10;
      piVar12 = piVar12 + 1;
    }
    iVar5 = *piVar4 + iVar5;
    piVar4 = piVar1 + iVar5;
    piVar10 = piVar8;
    for (iVar6 = *piVar8; piVar10 = piVar10 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar4 = *piVar10;
      piVar4 = piVar4 + 1;
    }
    iVar5 = iVar5 + *piVar8;
    piVar4 = piVar1 + iVar5;
    piVar10 = piVar11;
    for (iVar6 = *piVar11; piVar10 = piVar10 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar4 = *piVar10;
      piVar4 = piVar4 + 1;
    }
    iVar6 = *piVar11;
    piVar10 = &DAT_10054de4;
    piVar4 = piVar1 + iVar6 + iVar5;
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar4 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar10 = &DAT_10054de4;
    piVar4 = piVar1 + iVar6 + iVar5;
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar4 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar4 = piVar4 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar2;
  }
  return;
}

