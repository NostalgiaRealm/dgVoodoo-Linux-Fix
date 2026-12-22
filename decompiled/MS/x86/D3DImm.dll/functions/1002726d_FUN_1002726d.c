/*
 * FUN_1002726d at 1002726d
 * undefined __thiscall FUN_1002726d(void * this, int * param_1)
 * Address ranges: 1002726d-10027339
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002726d(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_50 [18];
  void *local_8;
  
  iVar4 = *(int *)((int)this + 0x1d54);
  piVar5 = local_50;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *param_1;
    param_1 = param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar5 = (int *)(iVar4 + 0x11c0);
  local_8 = this;
  FUN_1005c5e0(piVar5);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar1 = (undefined4 *)FUN_1005c4e0(piVar5,0x4c);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x1200) = *(int *)(iVar4 + 0x1200) + 1;
      UNLOCK();
      puVar1[1] = 0x4c;
      puVar1[2] = local_8;
      piVar6 = local_50;
      piVar8 = puVar1 + 3;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x57U & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = FUN_1002733a;
      piVar5[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *piVar5 = 0;
        SetEvent(*(HANDLE *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1002732d;
    }
    FUN_1001ad96(piVar5);
  }
  piVar6 = *(int **)(iVar4 + 0x1310);
  *piVar6 = (int)local_8;
  piVar7 = local_50;
  piVar8 = piVar6;
  for (iVar4 = 0x12; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
  }
  FUN_1002733a(piVar6);
LAB_1002732d:
  *piVar5 = 0;
  return;
}

