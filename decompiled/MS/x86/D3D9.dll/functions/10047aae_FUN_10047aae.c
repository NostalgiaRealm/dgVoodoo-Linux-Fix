/*
 * FUN_10047aae at 10047aae
 * undefined __thiscall FUN_10047aae(void * this, int param_1, uint * param_2, int param_3, uint param_4, uint * param_5, uint param_6, uint param_7, byte param_8, undefined1 param_9)
 * Address ranges: 10047aae-10047f2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10047aae(void *this,int param_1,uint *param_2,int param_3,uint param_4,uint *param_5,
            uint param_6,uint param_7,byte param_8,undefined1 param_9)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint ***pppuVar11;
  undefined4 **ppuVar12;
  HANDLE hEvent;
  uint local_64;
  uint *local_60;
  void *local_5c;
  uint *local_58;
  uint local_54;
  undefined4 *local_50 [5];
  uint **local_3c;
  void *local_38;
  uint local_34;
  uint local_30;
  byte local_2c;
  uint *local_28;
  void *local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_24 = (void *)param_3;
  local_28 = param_2;
  iVar2 = *(int *)((int)this + 0xf6b8);
  local_1c = param_2[2] * 0xc;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  bVar4 = false;
  local_20 = param_5;
  local_14 = param_7;
  local_5c = this;
  FUN_100cf2d0((int *)(iVar2 + 0x11c0));
  if (*(char *)(iVar2 + 0x1328) == '\0') {
    local_64 = param_4;
  }
  else {
    if (*param_2 != *(uint *)((int)this + 0xfd04)) {
      *(uint *)((int)this + 0xfd04) = *param_2;
      uVar5 = FUN_10046768((void *)((int)this + 0xf734),param_2);
      *(undefined4 *)((int)this + 0xfd08) = uVar5;
    }
    local_28 = *(uint **)((int)this + 0xfd08);
    if (*(uint **)((int)this + 0xfd08) != (uint *)0x0) {
      local_64 = 0;
      FUN_10044120(param_5,param_6,param_8,&local_10,&local_64);
      param_4 = (local_64 - local_10) + 1;
      for (uVar8 = 0; uVar8 < param_2[2]; uVar8 = uVar8 + 1) {
        local_18 = local_18 + 0x10 +
                   *(byte *)((int)param_2 + (uint)*(byte *)((int)param_2 + uVar8 + 0x214) * 8 + 0x16
                            ) * param_4;
      }
      local_c = ((uint)param_8 * 2 + 2) * param_6;
    }
    bVar4 = true;
    local_64 = param_4;
  }
  uVar8 = local_64;
  local_3c = &local_28;
  local_60 = (uint *)(local_1c + 0x24 + local_18 + local_c);
  local_30 = param_6;
  local_2c = param_8;
  local_38 = this;
  local_34 = local_64;
  if ((bVar4) && (local_60 < (uint *)0x3f00)) {
    iVar2 = *(int *)((int)this + 0xf6b8);
    piVar9 = (int *)(iVar2 + 0x11c0);
    local_58 = local_28;
    pppuVar11 = &local_3c;
    ppuVar12 = local_50;
    for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppuVar12 = *pppuVar11;
      pppuVar11 = pppuVar11 + 1;
      ppuVar12 = ppuVar12 + 1;
    }
    cVar1 = *(char *)(iVar2 + 0x1328);
    if (cVar1 != '\0') {
      iVar7 = 0x1c;
      local_54 = (int)local_60 + 3;
      if (local_60 != (uint *)0x0) {
        iVar7 = (local_54 & 0xfffffffc) + 0x20;
      }
      puVar6 = (undefined4 *)FUN_100cf1d0(piVar9,iVar7);
      if (puVar6 == (undefined4 *)0x0) {
        FUN_10039243(piVar9);
      }
      else {
        LOCK();
        *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = iVar7;
        uVar8 = (uint)(local_60 != (uint *)0x0);
        puVar6[uVar8 + 2] = local_5c;
        puVar6[uVar8 + 3] = param_1;
        puVar6[uVar8 + 4] = local_58;
        puVar6[uVar8 + 5] = local_64;
        puVar6[uVar8 + 6] = param_6;
        *(byte *)(puVar6 + uVar8 + 7) = param_8;
        puVar10 = (undefined4 *)((int)puVar6 + (uVar8 + 2) * 4 + 0x1f & 0xfffffffc);
        *(undefined1 *)(puVar6 + uVar8 + 8) = param_9;
        if (local_60 != (uint *)0x0) {
          puVar6[2] = puVar10;
          FUN_10047f2d(local_50,puVar10);
          puVar10 = (undefined4 *)((int)puVar10 + (local_54 & 0xfffffffc));
        }
        *puVar10 = 0;
        *puVar6 = FUN_1004801d;
        piVar9[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar10;
        if (*(char *)(iVar2 + 0x1329) != '\0') {
          hEvent = *(HANDLE *)(iVar2 + 0x1260);
          *piVar9 = 0;
LAB_10047d0a:
          SetEvent(hEvent);
          return;
        }
        if (cVar1 != '\0') goto LAB_10047d94;
      }
    }
    pppuVar11 = &local_3c;
    ppuVar12 = local_50;
    for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppuVar12 = *pppuVar11;
      pppuVar11 = pppuVar11 + 1;
      ppuVar12 = ppuVar12 + 1;
    }
    piVar3 = *(int **)(iVar2 + 0x1310);
    uVar8 = (uint)(local_60 != (uint *)0x0);
    piVar3[uVar8] = (int)local_5c;
    piVar3[uVar8 + 1] = param_1;
    piVar3[uVar8 + 2] = (int)local_58;
    piVar3[uVar8 + 3] = local_64;
    piVar3[uVar8 + 4] = param_6;
    *(byte *)(piVar3 + uVar8 + 5) = param_8;
    *(undefined1 *)(piVar3 + uVar8 + 6) = param_9;
    if (local_60 != (uint *)0x0) {
      *piVar3 = (int)(piVar3 + uVar8 + 7);
      FUN_10047f2d(local_50,piVar3 + uVar8 + 7);
    }
    FUN_1004801d(piVar3);
LAB_10047d94:
    *piVar9 = 0;
    return;
  }
  local_50[0] = (undefined4 *)0x0;
  local_50[1] = (undefined4 *)0x0;
  local_50[2] = (undefined4 *)0x0;
  if ((bVar4) &&
     (bVar4 = FUN_100c3054((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),(uint)local_60,
                           (int *)local_50), bVar4)) {
    FUN_10047f2d(&local_3c,local_50[0]);
  }
  iVar2 = *(int *)((int)this + 0xf6b8);
  local_64 = local_14;
  piVar9 = (int *)(iVar2 + 0x11c0);
  local_60 = local_20;
  local_5c = local_24;
  local_58 = local_28;
  if (*(char *)(iVar2 + 0x1328) != '\0') {
    puVar6 = (undefined4 *)FUN_100cf1d0(piVar9,0x34);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
      UNLOCK();
      puVar6[1] = 0x34;
      puVar6[2] = this;
      puVar6[3] = param_1;
      puVar6[4] = local_58;
      puVar6[5] = local_5c;
      puVar6[6] = uVar8;
      puVar6[7] = local_60;
      puVar6[8] = param_6;
      puVar6[9] = local_64;
      *(byte *)(puVar6 + 10) = param_8;
      *(undefined1 *)(puVar6 + 0xb) = param_9;
      puVar6[0xc] = local_50[0];
      puVar6[0xd] = local_50[1];
      puVar6[0xe] = local_50[2];
      puVar10 = (undefined4 *)((int)puVar6 + 0x3fU & 0xfffffffc);
      *puVar10 = 0;
      *puVar6 = FUN_100480ff;
      piVar9[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar10;
      if (*(char *)(iVar2 + 0x1329) != '\0') {
        hEvent = *(HANDLE *)(iVar2 + 0x1260);
        *piVar9 = 0;
        goto LAB_10047d0a;
      }
      goto LAB_10047f1e;
    }
    FUN_10039243(piVar9);
  }
  puVar6 = *(undefined4 **)(iVar2 + 0x1310);
  *puVar6 = this;
  puVar6[1] = param_1;
  puVar6[2] = local_58;
  puVar6[3] = local_5c;
  puVar6[4] = uVar8;
  puVar6[5] = local_60;
  puVar6[6] = param_6;
  puVar6[7] = local_64;
  *(byte *)(puVar6 + 8) = param_8;
  *(undefined1 *)(puVar6 + 9) = param_9;
  puVar6[10] = local_50[0];
  puVar6[0xb] = local_50[1];
  puVar6[0xc] = local_50[2];
  FUN_100480ff(puVar6);
LAB_10047f1e:
  *piVar9 = 0;
  return;
}

