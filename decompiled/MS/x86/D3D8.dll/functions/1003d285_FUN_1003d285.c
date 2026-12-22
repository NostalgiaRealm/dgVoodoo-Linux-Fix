/*
 * FUN_1003d285 at 1003d285
 * undefined __thiscall FUN_1003d285(void * this, int * param_1)
 * Address ranges: 1003d285-1003d40b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003d285(void *this,int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  HANDLE hEvent;
  int local_88 [16];
  int local_48 [16];
  void *local_8;
  
  local_8 = this;
  if (param_1 == (int *)0x0) {
    iVar3 = *(int *)((int)this + 0xd9b8);
    piVar6 = (int *)(iVar3 + 0x11c0);
    FUN_100acba0(piVar6);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      puVar2 = (undefined4 *)FUN_100acaa0(piVar6,4);
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
        UNLOCK();
        puVar2[1] = 4;
        puVar5 = (undefined4 *)((int)puVar2 + 0xfU & 0xfffffffc);
        puVar2[2] = this;
        *puVar5 = 0;
        *puVar2 = FUN_1003d41f;
        piVar6[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar5;
        if (*(char *)(iVar3 + 0x1329) != '\0') {
          hEvent = *(HANDLE *)(iVar3 + 0x1260);
          *piVar6 = 0;
          goto LAB_1003d338;
        }
        goto LAB_1003d403;
      }
      FUN_1002f74e(piVar6);
    }
    puVar2 = *(undefined4 **)(iVar3 + 0x1310);
    *puVar2 = this;
    FUN_1003d41f(puVar2);
LAB_1003d403:
    *piVar6 = 0;
    return;
  }
  piVar6 = local_88;
  for (iVar3 = 0x20; pvVar1 = local_8, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *param_1;
    param_1 = param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar3 = *(int *)((int)local_8 + 0xd9b8);
  piVar6 = (int *)(iVar3 + 0x11c0);
  FUN_100acba0(piVar6);
  if (*(char *)(iVar3 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_100acaa0(piVar6,0x84);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0x84;
      puVar2[2] = pvVar1;
      piVar7 = local_88;
      piVar9 = puVar2 + 3;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      piVar7 = local_48;
      piVar9 = puVar2 + 0x13;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      puVar5 = (undefined4 *)((int)puVar2 + 0x8fU & 0xfffffffc);
      *puVar5 = 0;
      *puVar2 = FUN_1003d40c;
      piVar6[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar3 + 0x1329) != '\0') {
        hEvent = *(HANDLE *)(iVar3 + 0x1260);
        *piVar6 = 0;
LAB_1003d338:
        SetEvent(hEvent);
        return;
      }
      goto LAB_1003d374;
    }
    FUN_1002f74e(piVar6);
  }
  piVar7 = *(int **)(iVar3 + 0x1310);
  *piVar7 = (int)pvVar1;
  piVar8 = local_88;
  piVar9 = piVar7;
  for (iVar3 = 0x10; piVar9 = piVar9 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
  }
  piVar9 = local_48;
  piVar8 = piVar7 + 0x11;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar8 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar8 = piVar8 + 1;
  }
  FUN_1003d40c(piVar7);
LAB_1003d374:
  *piVar6 = 0;
  return;
}

