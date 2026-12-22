/*
 * FUN_10018669 at 10018669
 * undefined __thiscall FUN_10018669(void * this, int param_1, int param_2, int param_3, int * param_4)
 * Address ranges: 10018669-100189bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018669(void *this,int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  HANDLE hEvent;
  undefined1 local_41;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  void *local_2c;
  int *local_28;
  int *local_24;
  void *local_20;
  int **local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  int **local_c;
  
  local_2c = this;
  FUN_100156b8((int)this + 0x3940);
  *(int *)((int)this + 0x4610) = param_1;
  iVar4 = FUN_100181e7((int)this + 0x42e8);
  iVar2 = *(int *)((int)this + 0x3688);
  local_38 = param_3 * 4;
  uVar7 = local_38 + 4 + iVar4 * param_3;
  FUN_1002e340((int *)(iVar2 + 0x11c0));
  cVar1 = *(char *)(iVar2 + 0x1328);
  local_18 = &local_38;
  local_14 = &param_3;
  local_c = &param_4;
  local_10 = this;
  if ((cVar1 == '\0') || (0x3eff < uVar7)) {
    local_3c = param_4;
    local_41 = 0;
    local_28 = (int *)0x0;
    local_24 = (int *)0x0;
    local_20 = (void *)0x0;
    if ((cVar1 != '\0') &&
       (bVar3 = FUN_1004d2b0((void *)(*(int *)((int)this + 0x3688) + 0x1530),uVar7 + 0x20,
                             (int *)&local_28), piVar8 = local_28, bVar3)) {
      FUN_100189bd(&local_18,(int)local_28);
      local_3c = piVar8;
      local_41 = 1;
    }
    iVar2 = *(int *)((int)this + 0x3688);
    piVar8 = (int *)(iVar2 + 0x11c0);
    local_30 = param_3;
    if (*(char *)(iVar2 + 0x1328) != '\0') {
      puVar5 = (undefined4 *)FUN_1002e240(piVar8,0x24);
      if (puVar5 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
        UNLOCK();
        puVar5[1] = 0x24;
        puVar5[2] = this;
        puVar5[3] = param_2;
        puVar5[4] = local_30;
        puVar5[5] = local_3c;
        *(undefined1 *)(puVar5 + 6) = local_41;
        puVar5[7] = param_1;
        puVar5[8] = local_28;
        puVar5[9] = local_24;
        puVar5[10] = local_20;
        puVar9 = (undefined4 *)((int)puVar5 + 0x2fU & 0xfffffffc);
        *puVar9 = 0;
        *puVar5 = FUN_10018a2b;
        piVar8[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar9;
        if (*(char *)(iVar2 + 0x1329) != '\0') {
          hEvent = *(HANDLE *)(iVar2 + 0x1260);
          *piVar8 = 0;
          goto LAB_100187fa;
        }
        goto LAB_100189b2;
      }
      FUN_10016548(piVar8);
    }
    puVar5 = *(undefined4 **)(iVar2 + 0x1310);
    *puVar5 = this;
    puVar5[1] = param_2;
    puVar5[2] = local_30;
    puVar5[3] = local_3c;
    *(undefined1 *)(puVar5 + 4) = local_41;
    puVar5[5] = param_1;
    puVar5[6] = local_28;
    puVar5[7] = local_24;
    puVar5[8] = local_20;
    FUN_10018a2b(puVar5);
LAB_100189b2:
    *piVar8 = 0;
    return;
  }
  iVar2 = *(int *)((int)this + 0x3688);
  local_30 = param_3;
  piVar8 = (int *)(iVar2 + 0x11c0);
  local_28 = &local_38;
  local_24 = &param_3;
  local_1c = &param_4;
  local_20 = this;
  if (*(char *)(iVar2 + 0x1328) != '\0') {
    if (uVar7 == 0) {
      local_34 = 0x10;
    }
    else {
      local_34 = (uVar7 + 3 & 0xfffffffc) + (uint)(uVar7 != 0) * 4 + 0x10;
    }
    puVar5 = (undefined4 *)FUN_1002e240(piVar8,local_34);
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
      UNLOCK();
      puVar5[1] = local_34;
      uVar6 = (uint)(uVar7 != 0);
      puVar5[uVar6 + 2] = this;
      puVar5[uVar6 + 3] = param_2;
      puVar5[uVar6 + 4] = local_30;
      puVar9 = (undefined4 *)((int)puVar5 + (uVar6 + 2) * 4 + 0x13 & 0xfffffffc);
      puVar5[uVar6 + 5] = param_1;
      if (uVar7 != 0) {
        puVar5[2] = puVar9;
        FUN_100189bd(&local_28,(int)puVar9);
        puVar9 = (undefined4 *)((int)puVar9 + (uVar7 + 3 & 0xfffffffc));
      }
      *puVar9 = 0;
      *puVar5 = FUN_10018a01;
      piVar8[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar9;
      if (*(char *)(iVar2 + 0x1329) != '\0') {
        hEvent = *(HANDLE *)(iVar2 + 0x1260);
        *piVar8 = 0;
LAB_100187fa:
        SetEvent(hEvent);
        return;
      }
      goto LAB_10018863;
    }
    FUN_10016548(piVar8);
  }
  local_18 = local_28;
  uVar6 = (uint)(uVar7 != 0);
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
  puVar5 = *(undefined4 **)(iVar2 + 0x1310);
  puVar5[uVar6] = local_2c;
  puVar5[uVar6 + 1] = param_2;
  puVar5[uVar6 + 2] = local_30;
  puVar5[uVar6 + 3] = param_1;
  if (uVar7 != 0) {
    *puVar5 = puVar5 + uVar6 + 4;
    FUN_100189bd(&local_18,(int)(puVar5 + uVar6 + 4));
  }
  FUN_10018a01(puVar5);
LAB_10018863:
  *piVar8 = 0;
  return;
}

