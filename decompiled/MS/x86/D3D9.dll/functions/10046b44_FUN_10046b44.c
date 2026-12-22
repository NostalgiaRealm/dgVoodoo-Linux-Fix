/*
 * FUN_10046b44 at 10046b44
 * undefined __thiscall FUN_10046b44(void * this, int param_1, uint * param_2, undefined4 * param_3, uint param_4, int param_5, undefined1 param_6)
 * Address ranges: 10046b44-10046ee9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10046b44(void *this,int param_1,uint *param_2,undefined4 *param_3,uint param_4,int param_5,
            undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  HANDLE hEvent;
  uint *local_44;
  int *local_40;
  uint local_38;
  int *local_28;
  uint *local_24;
  undefined4 **local_20;
  uint *local_1c;
  int *local_18;
  uint *local_14;
  undefined4 **local_10;
  uint *local_c;
  
  local_44 = param_2;
  iVar1 = *(int *)((int)this + 0xf6b8);
  FUN_100cf2d0((int *)(iVar1 + 0x11c0));
  if (*(char *)(iVar1 + 0x1328) == '\0') {
    bVar4 = false;
  }
  else {
    if (*param_2 != *(uint *)((int)this + 0xfd04)) {
      *(uint *)((int)this + 0xfd04) = *param_2;
      uVar5 = FUN_10046768((void *)((int)this + 0xf734),param_2);
      *(undefined4 *)((int)this + 0xfd08) = uVar5;
    }
    local_44 = *(uint **)((int)this + 0xfd08);
    bVar4 = true;
  }
  iVar1 = param_5;
  uVar2 = param_2[3];
  uVar9 = uVar2 * param_5;
  local_18 = &param_5;
  local_10 = &param_3;
  local_c = &param_4;
  local_14 = param_2;
  if ((!bVar4) || (0x3eff < uVar9 + 4)) {
    local_28 = (int *)0x0;
    local_24 = (uint *)0x0;
    local_20 = (undefined4 **)0x0;
    local_40 = param_3;
    local_38 = param_4;
    if ((bVar4) &&
       (bVar4 = FUN_100c3054((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),uVar9,(int *)&local_28)
       , piVar8 = local_28, bVar4)) {
      FUN_10046eea(&local_18,local_28);
      local_38 = param_2[3];
      local_40 = piVar8;
    }
    iVar3 = param_5;
    iVar1 = *(int *)((int)this + 0xf6b8);
    piVar8 = (int *)(iVar1 + 0x11c0);
    if (*(char *)(iVar1 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_100cf1d0(piVar8,0x28);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = 0x28;
        puVar6[2] = this;
        puVar6[3] = param_1;
        puVar6[4] = local_44;
        puVar6[5] = local_40;
        puVar6[6] = local_38;
        puVar6[7] = iVar3;
        *(undefined1 *)(puVar6 + 8) = param_6;
        puVar6[9] = local_28;
        puVar6[10] = local_24;
        puVar6[0xb] = local_20;
        puVar10 = (undefined4 *)((int)puVar6 + 0x33U & 0xfffffffc);
        *puVar10 = 0;
        *puVar6 = FUN_10046f4e;
        piVar8[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar10;
        if (*(char *)(iVar1 + 0x1329) != '\0') {
          hEvent = *(HANDLE *)(iVar1 + 0x1260);
          *piVar8 = 0;
          goto LAB_10046cfb;
        }
        goto LAB_10046edb;
      }
      FUN_10039243(piVar8);
    }
    puVar6 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar6 = this;
    puVar6[1] = param_1;
    puVar6[2] = local_44;
    puVar6[3] = local_40;
    puVar6[4] = local_38;
    puVar6[5] = iVar3;
    *(undefined1 *)(puVar6 + 6) = param_6;
    puVar6[7] = local_28;
    puVar6[8] = local_24;
    puVar6[9] = local_20;
    FUN_10046f4e(puVar6);
LAB_10046edb:
    *piVar8 = 0;
    return;
  }
  iVar3 = *(int *)((int)this + 0xf6b8);
  local_28 = &param_5;
  piVar8 = (int *)(iVar3 + 0x11c0);
  local_24 = param_2;
  local_20 = &param_3;
  local_1c = &param_4;
  if (*(char *)(iVar3 + 0x1328) != '\0') {
    if (uVar9 == 0xfffffffc) {
      local_38 = 0x18;
    }
    else {
      local_38 = (uVar9 + 7 & 0xfffffffc) + 0x1c;
    }
    puVar6 = (undefined4 *)FUN_100cf1d0(piVar8,local_38);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
      UNLOCK();
      puVar6[1] = local_38;
      uVar7 = (uint)(uVar9 != 0xfffffffc);
      puVar6[uVar7 + 2] = this;
      puVar6[uVar7 + 3] = param_1;
      puVar6[uVar7 + 4] = local_44;
      puVar6[uVar7 + 5] = uVar2;
      puVar6[uVar7 + 6] = iVar1;
      puVar10 = (undefined4 *)((int)puVar6 + (uVar7 + 2) * 4 + 0x1b & 0xfffffffc);
      *(undefined1 *)(puVar6 + uVar7 + 7) = param_6;
      if (uVar9 != 0xfffffffc) {
        puVar6[2] = puVar10;
        FUN_10046eea(&local_28,puVar10);
        puVar10 = (undefined4 *)((int)puVar10 + (uVar9 + 7 & 0xfffffffc));
      }
      *puVar10 = 0;
      *puVar6 = FUN_10046f13;
      piVar8[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar10;
      if (*(char *)(iVar3 + 0x1329) != '\0') {
        hEvent = *(HANDLE *)(iVar3 + 0x1260);
        *piVar8 = 0;
LAB_10046cfb:
        SetEvent(hEvent);
        return;
      }
      goto LAB_10046d74;
    }
    FUN_10039243(piVar8);
  }
  local_18 = local_28;
  uVar7 = (uint)(uVar9 != 0xfffffffc);
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
  puVar6 = *(undefined4 **)(iVar3 + 0x1310);
  puVar6[uVar7] = this;
  puVar6[uVar7 + 1] = param_1;
  puVar6[uVar7 + 2] = local_44;
  puVar6[uVar7 + 3] = uVar2;
  puVar6[uVar7 + 4] = iVar1;
  *(undefined1 *)(puVar6 + uVar7 + 5) = param_6;
  if (uVar9 != 0xfffffffc) {
    *puVar6 = puVar6 + uVar7 + 6;
    FUN_10046eea(&local_18,puVar6 + uVar7 + 6);
  }
  FUN_10046f13(puVar6);
LAB_10046d74:
  *piVar8 = 0;
  return;
}

