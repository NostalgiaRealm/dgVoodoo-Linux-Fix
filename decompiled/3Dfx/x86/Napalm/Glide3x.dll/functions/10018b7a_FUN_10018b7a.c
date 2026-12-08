/*
 * FUN_10018b7a at 10018b7a
 * undefined __thiscall FUN_10018b7a(void * this, int param_1, int param_2, int param_3, undefined4 * param_4, int param_5)
 * Address ranges: 10018b7a-10018ee2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10018b7a(void *this,int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 local_41;
  int *local_38;
  int local_34;
  int *local_28;
  void *local_24;
  undefined4 **local_20;
  int *local_1c;
  int *local_18;
  void *local_14;
  undefined4 **local_10;
  int *local_c;
  
  FUN_100157e7((int)this + 0x3940);
  *(int *)((int)this + 0x4610) = param_1;
  iVar5 = FUN_100182f1((int)this + 0x42e8);
  iVar2 = *(int *)((int)this + 0x3688);
  iVar11 = iVar5 * param_3;
  uVar12 = iVar11 + 4;
  FUN_1002e280((int *)(iVar2 + 0x11c0));
  iVar3 = param_3;
  cVar1 = *(char *)(iVar2 + 0x1328);
  local_18 = &param_3;
  local_10 = &param_4;
  local_1c = &param_5;
  local_14 = this;
  local_c = local_1c;
  if ((cVar1 == '\0') || (0x3eff < uVar12)) {
    local_38 = param_4;
    local_34 = param_5;
    local_41 = 0;
    local_28 = (int *)0x0;
    local_24 = (void *)0x0;
    local_20 = (undefined4 **)0x0;
    if ((cVar1 != '\0') &&
       (bVar4 = FUN_1004cc09((void *)(*(int *)((int)this + 0x3688) + 0x1530),uVar12,(int *)&local_28
                            ), piVar9 = local_28, bVar4)) {
      FUN_10018ee3(&local_18,local_28);
      local_38 = piVar9;
      local_41 = 1;
      local_34 = iVar5;
    }
    iVar3 = param_3;
    iVar2 = *(int *)((int)this + 0x3688);
    piVar9 = (int *)(iVar2 + 0x11c0);
    if (*(char *)(iVar2 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_1002e180(piVar9,0x28);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = 0x28;
        puVar6[2] = this;
        puVar6[3] = param_2;
        puVar6[4] = iVar3;
        puVar6[5] = local_38;
        puVar6[6] = local_34;
        *(undefined1 *)(puVar6 + 7) = local_41;
        puVar6[8] = param_1;
        puVar6[9] = local_28;
        puVar6[10] = local_24;
        puVar6[0xb] = local_20;
        puVar10 = (undefined4 *)((int)puVar6 + 0x33U & 0xfffffffc);
        *puVar10 = 0;
        *puVar6 = FUN_10018f57;
        piVar9[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar10;
        if (*(char *)(iVar2 + 0x1329) != '\0') {
          *piVar9 = 0;
          SetEvent(*(HANDLE *)(iVar2 + 0x1260));
          return;
        }
        goto LAB_10018ed8;
      }
      FUN_1001666e(piVar9);
    }
    puVar6 = *(undefined4 **)(iVar2 + 0x1310);
    *puVar6 = this;
    puVar6[1] = param_2;
    puVar6[2] = iVar3;
    puVar6[3] = local_38;
    puVar6[4] = local_34;
    *(undefined1 *)(puVar6 + 5) = local_41;
    puVar6[6] = param_1;
    puVar6[7] = local_28;
    puVar6[8] = local_24;
    puVar6[9] = local_20;
    FUN_10018f57(puVar6,puVar6);
LAB_10018ed8:
    *piVar9 = 0;
    return;
  }
  iVar2 = *(int *)((int)this + 0x3688);
  piVar9 = (int *)(iVar2 + 0x11c0);
  local_28 = &param_3;
  local_20 = &param_4;
  local_24 = this;
  if (*(char *)(iVar2 + 0x1328) != '\0') {
    iVar7 = (uint)(uVar12 != 0) * 4 + 0x14;
    if (uVar12 != 0) {
      iVar7 = iVar7 + (iVar11 + 7U & 0xfffffffc);
    }
    puVar6 = (undefined4 *)FUN_1002e180(piVar9,iVar7);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
      UNLOCK();
      puVar6[1] = iVar7;
      uVar8 = (uint)(uVar12 != 0);
      puVar6[uVar8 + 2] = this;
      puVar6[uVar8 + 3] = param_2;
      puVar6[uVar8 + 4] = iVar3;
      puVar6[uVar8 + 5] = iVar5;
      puVar10 = (undefined4 *)((int)puVar6 + (uVar8 + 2) * 4 + 0x17 & 0xfffffffc);
      puVar6[uVar8 + 6] = param_1;
      if (uVar12 != 0) {
        puVar6[2] = puVar10;
        FUN_10018ee3(&local_28,puVar10);
        puVar10 = (undefined4 *)((int)puVar10 + (iVar11 + 7U & 0xfffffffc));
      }
      *puVar10 = 0;
      *puVar6 = FUN_10018f25;
      piVar9[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar10;
      if (*(char *)(iVar2 + 0x1329) != '\0') {
        *piVar9 = 0;
        SetEvent(*(HANDLE *)(iVar2 + 0x1260));
        return;
      }
      goto LAB_10018d69;
    }
    FUN_1001666e(piVar9);
  }
  local_18 = local_28;
  uVar8 = (uint)(uVar12 != 0);
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
  puVar6 = *(undefined4 **)(iVar2 + 0x1310);
  puVar6[uVar8] = this;
  puVar6[uVar8 + 1] = param_2;
  puVar6[uVar8 + 2] = iVar3;
  puVar6[uVar8 + 3] = iVar5;
  puVar6[uVar8 + 4] = param_1;
  if (uVar12 != 0) {
    *puVar6 = puVar6 + uVar8 + 5;
    FUN_10018ee3(&local_18,puVar6 + uVar8 + 5);
  }
  FUN_10018f25(puVar6);
LAB_10018d69:
  *piVar9 = 0;
  return;
}

