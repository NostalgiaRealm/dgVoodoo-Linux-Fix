/*
 * FUN_100241ac at 100241ac
 * undefined __thiscall FUN_100241ac(void * this, uint param_1, uint * param_2, int * param_3)
 * Address ranges: 100241ac-1002452d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100241ac(void *this,uint param_1,uint *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *this_00;
  int **ppiVar10;
  uint uVar11;
  int *piVar12;
  uint local_5c;
  int local_58;
  int *local_54;
  uint *local_50;
  undefined4 *local_4c;
  uint local_48;
  uint local_44;
  int *local_40;
  uint local_3c;
  int *local_38;
  int **local_34;
  void *local_30;
  uint **local_2c;
  uint *local_28;
  uint *local_24;
  undefined4 local_20 [7];
  
  FUN_1002169b((int)this + 0x3440);
  iVar8 = *(int *)((int)this + 0x3188);
  local_50 = param_2;
  uVar11 = 0;
  local_54 = (int *)0x0;
  local_58 = 0;
  local_5c = 0;
  FUN_10036910((int *)(iVar8 + 0x11c0));
  if (*(char *)(iVar8 + 0x1328) == '\0') {
    bVar3 = false;
LAB_100243d8:
    local_38 = (int *)0x0;
    local_34 = (int **)0x0;
    local_30 = (void *)0x0;
    if (bVar3) {
      bVar3 = FUN_1004772b((void *)(*(int *)((int)this + 0x3188) + 0x1530),uVar11,(int *)&local_38);
      piVar12 = local_38;
      if (bVar3) {
        uVar11 = local_58 * 0x3c;
        param_3 = local_38;
        FUN_10050e80(local_38,local_54,uVar11);
        local_50 = (uint *)((int)piVar12 + uVar11 + 0xf & 0xfffffff0);
        FUN_100177df((int *)param_2,(int *)local_50,param_1,-local_5c);
      }
    }
    else {
      piVar12 = (int *)0x0;
    }
    local_44 = param_1;
    iVar8 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar8 + 0x11c0);
    if (*(char *)(iVar8 + 0x1328) != '\0') {
      puVar7 = (undefined4 *)FUN_10036810(this_00,0x1c);
      if (puVar7 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar8 + 0x1200) = *(int *)(iVar8 + 0x1200) + 1;
        UNLOCK();
        puVar7[1] = 0x1c;
        puVar7[2] = this;
        puVar7[3] = local_44;
        puVar7[4] = local_50;
        puVar7[5] = param_3;
        puVar7[6] = piVar12;
        puVar7[7] = local_30;
        puVar7[8] = local_34;
        puVar9 = (undefined4 *)((int)puVar7 + 0x27U & 0xfffffffc);
        *puVar9 = 0;
        *puVar7 = FUN_10024557;
        this_00[*(int *)(iVar8 + 0x1324) * 5 + 0x2a] = (int)puVar9;
        if (*(char *)(iVar8 + 0x1329) != '\0') {
LAB_10024350:
          *this_00 = 0;
          SetEvent((HANDLE)this_00[0x28]);
          return;
        }
        goto LAB_10024520;
      }
      FUN_10022491(this_00);
    }
    puVar7 = *(undefined4 **)(iVar8 + 0x1310);
    *puVar7 = this;
    puVar7[1] = local_44;
    puVar7[2] = local_50;
    puVar7[3] = param_3;
    puVar7[4] = piVar12;
    puVar7[5] = local_30;
    puVar7[6] = local_34;
    pcVar5 = FUN_10024557;
  }
  else {
    local_4c = (undefined4 *)0x0;
    FUN_1001773e(param_2,param_1,&local_5c,(uint *)&local_4c);
    iVar4 = (int)local_4c + (1 - local_5c);
    local_48 = iVar4 * 0x3c;
    local_54 = param_3 + local_5c * 0xf;
    local_44 = param_1;
    iVar8 = param_1 + 8;
    bVar3 = true;
    uVar11 = local_48 + iVar8 * 4;
    local_58 = iVar4;
    local_3c = uVar11;
    if (0x3eff < uVar11) goto LAB_100243d8;
    local_30 = this;
    local_38 = &local_58;
    local_34 = &local_54;
    iVar2 = *(int *)((int)this + 0x3188);
    local_2c = &param_2;
    this_00 = (int *)(iVar2 + 0x11c0);
    local_28 = &param_1;
    local_24 = &local_5c;
    cVar1 = *(char *)(iVar2 + 0x1328);
    local_40 = this_00;
    if (cVar1 != '\0') {
      local_4c = (undefined4 *)((uint)(uVar11 != 0) * 4 + 0xc);
      if (uVar11 != 0) {
        local_4c = local_4c + iVar8 + iVar4 * 0xf;
      }
      local_50 = (uint *)FUN_10036810(this_00,(int)local_4c);
      if (local_50 == (uint *)0x0) {
        FUN_10022491(this_00);
      }
      else {
        LOCK();
        *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
        UNLOCK();
        local_50[1] = (uint)local_4c;
        uVar6 = (uint)(uVar11 != 0);
        local_50[uVar6 + 2] = local_48;
        local_50[uVar6 + 3] = (uint)this;
        local_50[uVar6 + 4] = local_44;
        puVar7 = (undefined4 *)((int)local_50 + (uVar6 + 2) * 4 + 0xf & 0xfffffffc);
        local_4c = puVar7;
        if (uVar11 != 0) {
          local_50[2] = (uint)puVar7;
          FUN_100238fa(&local_38,puVar7);
          puVar7 = local_4c + iVar8 + iVar4 * 0xf;
        }
        *puVar7 = 0;
        *local_50 = (uint)FUN_1002452e;
        this_00[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar7;
        if (*(char *)(iVar2 + 0x1329) != '\0') goto LAB_10024350;
        if (cVar1 != '\0') goto LAB_10024520;
      }
    }
    this_00 = local_40;
    ppiVar10 = &local_38;
    puVar7 = local_20;
    for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar7 = *ppiVar10;
      ppiVar10 = ppiVar10 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar11 = (uint)(local_3c != 0);
    puVar7 = (undefined4 *)local_40[0x54];
    puVar7[uVar11] = local_48;
    puVar7[uVar11 + 1] = this;
    puVar7[uVar11 + 2] = local_44;
    if (local_3c != 0) {
      *puVar7 = puVar7 + uVar11 + 3;
      FUN_100238fa(local_20,puVar7 + uVar11 + 3);
    }
    pcVar5 = FUN_1002452e;
  }
  (*pcVar5)(puVar7);
LAB_10024520:
  *this_00 = 0;
  return;
}

