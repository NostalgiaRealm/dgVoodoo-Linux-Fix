/*
 * FUN_100475fc at 100475fc
 * undefined __thiscall FUN_100475fc(void * this, int param_1, uint * param_2, int param_3, int param_4, undefined1 param_5)
 * Address ranges: 100475fc-10047978
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100475fc(void *this,int param_1,uint *param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *this_00;
  undefined4 *puVar10;
  int local_3c;
  uint **local_30;
  int local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = param_3;
  local_10 = param_2[2] * 0xc;
  local_18 = param_2;
  local_c = 0;
  iVar9 = *(int *)((int)this + 0xf6b8);
  bVar4 = false;
  FUN_100cf2d0((int *)(iVar9 + 0x11c0));
  if (*(char *)(iVar9 + 0x1328) != '\0') {
    if (*param_2 != *(uint *)((int)this + 0xfd04)) {
      *(uint *)((int)this + 0xfd04) = *param_2;
      uVar5 = FUN_10046768((void *)((int)this + 0xf734),param_2);
      *(undefined4 *)((int)this + 0xfd08) = uVar5;
    }
    local_18 = *(uint **)((int)this + 0xfd08);
    if ((local_18 != (uint *)0x0) && (uVar8 = 0, param_2[2] != 0)) {
      do {
        local_c = local_c + 0x10 +
                  (uint)*(byte *)((int)param_2 +
                                 (uint)*(byte *)((int)param_2 + uVar8 + 0x214) * 8 + 0x16) * param_4
        ;
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2[2]);
    }
    bVar4 = true;
  }
  puVar2 = local_18;
  local_30 = &local_18;
  uVar8 = local_10 + 0x10 + local_c;
  local_2c = param_4;
  if ((bVar4) && (uVar8 < 0x3f00)) {
    iVar9 = *(int *)((int)this + 0xf6b8);
    this_00 = (int *)(iVar9 + 0x11c0);
    local_30 = &local_18;
    if (*(char *)(iVar9 + 0x1328) != '\0') {
      if (uVar8 == 0) {
        local_3c = 0x14;
      }
      else {
        local_3c = (uVar8 + 3 & 0xfffffffc) + 0x18;
      }
      puVar6 = (undefined4 *)FUN_100cf1d0(this_00,local_3c);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar9 + 0x1200) = *(int *)(iVar9 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = local_3c;
        uVar7 = (uint)(uVar8 != 0);
        puVar6[uVar7 + 2] = this;
        puVar6[uVar7 + 3] = param_1;
        puVar6[uVar7 + 4] = puVar2;
        puVar6[uVar7 + 5] = param_4;
        puVar10 = (undefined4 *)((int)puVar6 + (uVar7 + 2) * 4 + 0x17 & 0xfffffffc);
        *(undefined1 *)(puVar6 + uVar7 + 6) = param_5;
        if (uVar8 != 0) {
          puVar6[2] = puVar10;
          FUN_10047979(&local_30,(int)puVar10);
          puVar10 = (undefined4 *)((int)puVar10 + (uVar8 + 3 & 0xfffffffc));
        }
        *puVar10 = 0;
        *puVar6 = FUN_10047a2d;
        this_00[*(int *)(iVar9 + 0x1324) * 5 + 0x2a] = (int)puVar10;
LAB_100477c1:
        if (*(char *)((int)this_00 + 0x169) != '\0') {
          *this_00 = 0;
          SetEvent((HANDLE)this_00[0x28]);
          return;
        }
        goto LAB_1004796a;
      }
      FUN_10039243(this_00);
    }
    local_30 = &local_18;
    local_2c = param_4;
    puVar6 = *(undefined4 **)(iVar9 + 0x1310);
    uVar7 = (uint)(uVar8 != 0);
    puVar6[uVar7] = this;
    puVar6[uVar7 + 1] = param_1;
    puVar6[uVar7 + 2] = puVar2;
    puVar6[uVar7 + 3] = param_4;
    *(undefined1 *)(puVar6 + uVar7 + 4) = param_5;
    if (uVar8 != 0) {
      *puVar6 = puVar6 + uVar7 + 5;
      FUN_10047979(&local_30,(int)(puVar6 + uVar7 + 5));
    }
    FUN_10047a2d(puVar6);
  }
  else {
    iVar9 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    if ((bVar4) &&
       (bVar4 = FUN_100c3054((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),uVar8,&local_24),
       iVar9 = local_24, bVar4)) {
      FUN_10047979(&local_30,local_24);
    }
    iVar3 = local_14;
    puVar2 = local_18;
    iVar1 = *(int *)((int)this + 0xf6b8);
    this_00 = (int *)(iVar1 + 0x11c0);
    if (*(char *)(iVar1 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_100cf1d0(this_00,0x24);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = 0x24;
        puVar6[2] = this;
        puVar6[3] = param_1;
        puVar6[4] = puVar2;
        puVar6[5] = iVar3;
        puVar6[6] = param_4;
        *(undefined1 *)(puVar6 + 7) = param_5;
        puVar6[8] = iVar9;
        puVar6[9] = local_20;
        puVar6[10] = local_1c;
        puVar10 = (undefined4 *)((int)puVar6 + 0x2fU & 0xfffffffc);
        *puVar10 = 0;
        *puVar6 = FUN_10047a55;
        this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar10;
        goto LAB_100477c1;
      }
      FUN_10039243(this_00);
    }
    puVar6 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar6 = this;
    puVar6[1] = param_1;
    puVar6[2] = puVar2;
    puVar6[3] = iVar3;
    puVar6[4] = param_4;
    *(undefined1 *)(puVar6 + 5) = param_5;
    puVar6[6] = iVar9;
    puVar6[7] = local_20;
    puVar6[8] = local_1c;
    FUN_10047a55(puVar6);
  }
LAB_1004796a:
  *this_00 = 0;
  return;
}

