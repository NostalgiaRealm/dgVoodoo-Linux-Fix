/*
 * FUN_10016a7c at 10016a7c
 * undefined __thiscall FUN_10016a7c(void * this, int * param_1)
 * Address ranges: 10016a7c-10016b60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10016a7c(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_78 [28];
  void *local_8;
  
  iVar4 = *(int *)((int)this + 0x3308);
  piVar5 = param_1;
  piVar6 = local_78;
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  piVar5 = (int *)(iVar4 + 0x11c0);
  local_8 = this;
  FUN_1002aff0(piVar5);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_10016b1d:
    piVar6 = *(int **)(iVar4 + 0x1310);
    *piVar6 = (int)local_8;
    piVar7 = local_78;
    piVar8 = piVar6;
    for (iVar4 = 0x1c; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
    }
    FUN_10016b61(piVar6);
  }
  else {
    puVar1 = (undefined4 *)FUN_1002aef0(piVar5,0x74);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_10014f0c(piVar5);
      goto LAB_10016b1d;
    }
    LOCK();
    *(int *)(iVar4 + 0x1200) = *(int *)(iVar4 + 0x1200) + 1;
    UNLOCK();
    puVar1[1] = 0x74;
    puVar1[2] = local_8;
    piVar6 = local_78;
    piVar8 = puVar1 + 3;
    for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
    }
    puVar3 = (undefined4 *)((int)puVar1 + 0x7fU & 0xfffffffc);
    *puVar3 = 0;
    *puVar1 = FUN_10016b61;
    piVar5[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar4 + 0x1329) != '\0') {
      *piVar5 = 0;
      SetEvent(*(HANDLE *)(iVar4 + 0x1260));
      goto LAB_10016b42;
    }
  }
  *piVar5 = 0;
LAB_10016b42:
  FUN_100076c6((void *)((int)local_8 + 0x3f50),(int *)((int)local_8 + 0x4194),(int)param_1);
  return;
}

