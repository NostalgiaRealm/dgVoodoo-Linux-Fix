/*
 * FUN_10046fb7 at 10046fb7
 * undefined __thiscall FUN_10046fb7(void * this, int param_1, uint * param_2, undefined4 * param_3, uint param_4, uint param_5, uint * param_6, uint param_7, int param_8, undefined4 param_9, undefined1 param_10)
 * Address ranges: 10046fb7-10047499
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10046fb7(void *this,int param_1,uint *param_2,undefined4 *param_3,uint param_4,uint param_5,
            uint *param_6,uint param_7,int param_8,undefined4 param_9,undefined1 param_10)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint **ppuVar12;
  undefined4 *puVar13;
  HANDLE hEvent;
  uint local_88;
  uint local_84;
  uint *local_80;
  uint *local_7c;
  uint local_78;
  uint local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  undefined4 *local_58;
  void *local_54;
  uint *local_50 [2];
  undefined4 **local_48;
  uint *local_44;
  void *local_40;
  uint **local_3c;
  uint *local_38;
  uint *local_34;
  undefined4 *local_30;
  undefined4 local_2c [10];
  
  local_7c = param_2;
  local_84 = param_4;
  iVar6 = *(int *)((int)this + 0xf6b8);
  local_80 = param_6;
  local_88 = 0;
  local_74 = 0;
  local_70 = (undefined4 *)0x0;
  local_54 = this;
  FUN_100cf2d0((int *)(iVar6 + 0x11c0));
  if (*(char *)(iVar6 + 0x1328) == '\0') {
    uVar10 = 0;
    bVar5 = false;
  }
  else {
    if (*param_2 != *(uint *)((int)this + 0xfd04)) {
      *(uint *)((int)this + 0xfd04) = *param_2;
      iVar6 = FUN_10046768((void *)((int)this + 0xf734),param_2);
      *(int *)((int)this + 0xfd08) = iVar6;
    }
    local_7c = *(uint **)((int)this + 0xfd08);
    if (local_7c == (uint *)0x0) {
      uVar10 = 0;
    }
    else {
      local_88 = 0;
      FUN_10044120(param_6,param_7,(char)param_9,&local_74,&local_88);
      param_5 = (local_88 - local_74) + 1;
      local_88 = param_2[3] * param_5;
      iVar6 = 2;
      if ((char)param_9 != '\0') {
        iVar6 = 4;
      }
      uVar10 = local_88 + 0x20 + iVar6 * param_7;
      local_70 = (undefined4 *)((param_8 + local_74) * param_4 + (int)param_3);
    }
    uVar3 = param_7;
    bVar5 = true;
    local_60 = uVar10;
    local_5c = uVar10;
    if (uVar10 < 0x3f00) {
      uVar4 = (char)param_9;
      iVar6 = *(int *)((int)this + 0xf6b8);
      piVar11 = (int *)(iVar6 + 0x11c0);
      local_78 = param_5;
      local_84 = param_2[3];
      local_50[0] = &param_5;
      local_48 = &local_70;
      local_44 = &param_4;
      local_3c = &param_6;
      local_38 = &param_7;
      local_34 = &local_74;
      local_30 = &param_9;
      cVar1 = *(char *)(iVar6 + 0x1328);
      local_50[1] = param_2;
      local_40 = this;
      if (cVar1 != '\0') {
        if (uVar10 == 0) {
          local_80 = (uint *)0x24;
        }
        else {
          local_80 = (uint *)((uVar10 + 3 & 0xfffffffc) + 0x28);
        }
        local_58 = (undefined4 *)FUN_100cf1d0(piVar11,(int)local_80);
        if (local_58 == (undefined4 *)0x0) {
          FUN_10039243(piVar11);
        }
        else {
          LOCK();
          *(int *)(iVar6 + 0x1200) = *(int *)(iVar6 + 0x1200) + 1;
          UNLOCK();
          local_58[1] = local_80;
          uVar7 = (uint)(local_60 != 0);
          local_58[uVar7 + 2] = local_88;
          local_58[uVar7 + 3] = this;
          local_58[uVar7 + 4] = param_1;
          local_58[uVar7 + 5] = local_7c;
          local_58[uVar7 + 6] = local_84;
          local_58[uVar7 + 7] = local_78;
          local_58[uVar7 + 8] = uVar3;
          *(undefined1 *)(local_58 + uVar7 + 9) = uVar4;
          puVar13 = (undefined4 *)((int)local_58 + (uVar7 + 2) * 4 + 0x27 & 0xfffffffc);
          *(undefined1 *)(local_58 + uVar7 + 10) = param_10;
          if (local_5c != 0) {
            local_58[2] = puVar13;
            FUN_10047504(local_50,puVar13);
            puVar13 = (undefined4 *)((int)puVar13 + (uVar10 + 3 & 0xfffffffc));
          }
          *puVar13 = 0;
          *local_58 = FUN_1004749a;
          piVar11[*(int *)(iVar6 + 0x1324) * 5 + 0x2a] = (int)puVar13;
          if (*(char *)(iVar6 + 0x1329) != '\0') {
            hEvent = *(HANDLE *)(iVar6 + 0x1260);
            *piVar11 = 0;
            goto LAB_1004721a;
          }
          if (cVar1 != '\0') goto LAB_100472ba;
        }
      }
      ppuVar12 = local_50;
      puVar13 = local_2c;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = *ppuVar12;
        ppuVar12 = ppuVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      piVar2 = *(int **)(iVar6 + 0x1310);
      uVar10 = (uint)(local_5c != 0);
      piVar2[uVar10] = local_88;
      piVar2[uVar10 + 1] = (int)local_54;
      piVar2[uVar10 + 2] = param_1;
      piVar2[uVar10 + 3] = (int)local_7c;
      piVar2[uVar10 + 4] = local_84;
      piVar2[uVar10 + 5] = local_78;
      piVar2[uVar10 + 6] = uVar3;
      *(undefined1 *)(piVar2 + uVar10 + 7) = uVar4;
      *(undefined1 *)(piVar2 + uVar10 + 8) = param_10;
      if (local_5c != 0) {
        *piVar2 = (int)(piVar2 + uVar10 + 9);
        FUN_10047504(local_2c,piVar2 + uVar10 + 9);
      }
      FUN_1004749a(piVar2);
LAB_100472ba:
      *piVar11 = 0;
      return;
    }
  }
  puVar13 = (undefined4 *)0x0;
  local_6c = (undefined4 *)0x0;
  local_68 = 0;
  local_64 = 0;
  if ((bVar5) &&
     (bVar5 = FUN_100c3054((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),uVar10,(int *)&local_6c),
     puVar13 = local_6c, bVar5)) {
    local_84 = param_2[3];
    param_3 = local_6c;
    param_8 = 0;
    puVar8 = FUN_1004666f(param_5,local_84,local_70,param_4,local_6c,local_84);
    local_80 = (uint *)((int)puVar8 + 0xfU & 0xfffffff0);
    FUN_10044290((int *)param_6,(int *)local_80,param_7,-local_74,(char)param_9);
  }
  uVar10 = param_5;
  iVar6 = *(int *)((int)this + 0xf6b8);
  uVar4 = (char)param_9;
  piVar11 = (int *)(iVar6 + 0x11c0);
  local_78 = param_7;
  if (*(char *)(iVar6 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_100cf1d0(piVar11,0x38);
    if (puVar8 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar6 + 0x1200) = *(int *)(iVar6 + 0x1200) + 1;
      UNLOCK();
      puVar8[1] = 0x38;
      puVar8[2] = this;
      puVar8[3] = param_1;
      puVar8[4] = local_7c;
      puVar8[5] = param_3;
      puVar8[6] = local_84;
      puVar8[7] = uVar10;
      puVar8[8] = local_80;
      puVar8[9] = local_78;
      puVar8[10] = param_8;
      *(undefined1 *)(puVar8 + 0xb) = uVar4;
      *(undefined1 *)(puVar8 + 0xc) = param_10;
      puVar8[0xd] = puVar13;
      puVar8[0xe] = local_68;
      puVar8[0xf] = local_64;
      puVar13 = (undefined4 *)((int)puVar8 + 0x43U & 0xfffffffc);
      *puVar13 = 0;
      *puVar8 = FUN_100475ef;
      piVar11[*(int *)(iVar6 + 0x1324) * 5 + 0x2a] = (int)puVar13;
      if (*(char *)(iVar6 + 0x1329) != '\0') {
        hEvent = *(HANDLE *)(iVar6 + 0x1260);
        *piVar11 = 0;
LAB_1004721a:
        SetEvent(hEvent);
        return;
      }
      goto LAB_1004748b;
    }
    FUN_10039243(piVar11);
  }
  puVar8 = *(undefined4 **)(iVar6 + 0x1310);
  *puVar8 = this;
  puVar8[1] = param_1;
  puVar8[2] = local_7c;
  puVar8[3] = param_3;
  puVar8[4] = local_84;
  puVar8[5] = uVar10;
  puVar8[6] = local_80;
  puVar8[7] = local_78;
  puVar8[8] = param_8;
  *(undefined1 *)(puVar8 + 9) = uVar4;
  *(undefined1 *)(puVar8 + 10) = param_10;
  puVar8[0xb] = puVar13;
  puVar8[0xc] = local_68;
  puVar8[0xd] = local_64;
  FUN_100475ef(puVar8);
LAB_1004748b:
  *piVar11 = 0;
  return;
}

