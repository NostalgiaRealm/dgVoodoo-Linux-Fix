/*
 * FUN_1004b481 at 1004b481
 * undefined __thiscall FUN_1004b481(void * this, int param_1, uint * param_2, int param_3, undefined4 * param_4, int param_5, uint param_6, int param_7, byte param_8, undefined1 param_9)
 * Address ranges: 1004b481-1004b97e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1004b481(void *this,int param_1,uint *param_2,int param_3,undefined4 *param_4,int param_5,
            uint param_6,int param_7,byte param_8,undefined1 param_9)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  bool bVar11;
  HANDLE hEvent;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  int local_c;
  uint local_8;
  
  cVar3 = *(char *)(*(int *)((int)this + 0xf6bc) + 0x13);
  if (param_1 == 6) {
    if (cVar3 != '\0') goto LAB_1004b4c7;
    cVar3 = '\0';
  }
  else {
    if ((cVar3 == '\0') && (*(int *)((int)*(void **)((int)this + 0xfc78) + 0x1c) == 1)) {
      param_6 = FUN_1004c7e2(*(void **)((int)this + 0xfc78),(int)param_4,param_6,param_7);
    }
LAB_1004b4c7:
    cVar3 = '\x01';
  }
  FUN_10049b70(this,(int)param_2,cVar3);
  local_10 = (undefined4 *)((uint)param_8 * 2 + 2);
  local_8 = (int)local_10 * param_7;
  if (((param_1 == 6) && (*(char *)(*(int *)((int)this + 0xf6bc) + 0x13) == '\0')) &&
     (iVar8 = *(int *)((int)this + 0xf6b8), uVar4 = *(int *)(iVar8 + 0x1318) - 0x400,
     local_8 < uVar4 || local_8 - uVar4 == 0)) {
    FUN_100cf2d0((int *)(iVar8 + 0x11c0));
    if (*(char *)(iVar8 + 0x1328) != '\0') {
      if (*param_2 != *(uint *)((int)this + 0xfd04)) {
        *(uint *)((int)this + 0xfd04) = *param_2;
        uVar5 = FUN_10046768((void *)((int)this + 0xf734),param_2);
        *(undefined4 *)((int)this + 0xfd08) = uVar5;
      }
      local_c = *(int *)((int)this + 0xfd08);
      bVar11 = *(int *)((int)this + 0xfd0c) != 0;
      iVar8 = *(int *)((int)this + 0xf6b8);
      piVar9 = (int *)(iVar8 + 0x11c0);
      puVar6 = (undefined4 *)((int)local_10 * param_6 + (int)param_4);
      if (*(char *)(iVar8 + 0x1328) != '\0') {
        uVar4 = local_8 + 3;
        iVar1 = (uVar4 & 0xfffffffc) + 0x28;
        local_10 = (undefined4 *)FUN_100cf1d0(piVar9,iVar1);
        if (local_10 != (undefined4 *)0x0) {
          LOCK();
          *(int *)(iVar8 + 0x1200) = *(int *)(iVar8 + 0x1200) + 1;
          UNLOCK();
          local_10[1] = iVar1;
          local_10[3] = this;
          puVar10 = (undefined4 *)((int)local_10 + 0x33U & 0xfffffffc);
          local_10[4] = 6;
          local_10[5] = local_c;
          local_10[6] = param_3;
          local_10[7] = param_5;
          local_10[8] = param_7;
          *(byte *)(local_10 + 9) = param_8;
          *(undefined1 *)(local_10 + 10) = param_9;
          *(bool *)(local_10 + 0xb) = bVar11;
          local_10[2] = puVar10;
          FUN_100d1540(puVar10,puVar6,local_8);
          puVar10 = (undefined4 *)((int)puVar10 + (uVar4 & 0xfffffffc));
          *puVar10 = 0;
          *local_10 = FUN_1004b97f;
          piVar9[*(int *)(iVar8 + 0x1324) * 5 + 0x2a] = (int)puVar10;
          if (*(char *)(iVar8 + 0x1329) == '\0') goto LAB_1004b6b1;
          hEvent = *(HANDLE *)(iVar8 + 0x1260);
          *piVar9 = 0;
          goto LAB_1004b645;
        }
        FUN_10039243(piVar9);
      }
      piVar2 = *(int **)(iVar8 + 0x1310);
      *piVar2 = (int)puVar6;
      piVar2[1] = (int)this;
      piVar2[2] = 6;
      piVar2[3] = local_c;
      piVar2[4] = param_3;
      piVar2[5] = param_5;
      piVar2[6] = param_7;
      *(byte *)(piVar2 + 7) = param_8;
      *(undefined1 *)(piVar2 + 8) = param_9;
      *(bool *)(piVar2 + 9) = bVar11;
      FUN_1004b97f(piVar2);
LAB_1004b6b1:
      *piVar9 = 0;
      return;
    }
    bVar11 = *(int *)((int)this + 0xfd0c) != 0;
    iVar8 = *(int *)((int)this + 0xf6b8);
    piVar9 = (int *)(iVar8 + 0x11c0);
    if (*(char *)(iVar8 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_100cf1d0(piVar9,0x2c);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar8 + 0x1200) = *(int *)(iVar8 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = 0x2c;
        puVar6[2] = this;
        puVar6[3] = 6;
        puVar6[4] = param_2;
        puVar6[5] = param_3;
        puVar6[6] = param_4;
        puVar6[7] = param_5;
        puVar6[8] = param_6;
        puVar6[9] = param_7;
        *(byte *)(puVar6 + 10) = param_8;
        *(undefined1 *)(puVar6 + 0xb) = param_9;
        *(bool *)(puVar6 + 0xc) = bVar11;
        puVar10 = (undefined4 *)((int)puVar6 + 0x37U & 0xfffffffc);
        *puVar10 = 0;
        pcVar7 = FUN_1004b9dc;
        goto LAB_1004b74d;
      }
      FUN_10039243(piVar9);
    }
    puVar6 = *(undefined4 **)(iVar8 + 0x1310);
    *puVar6 = this;
    puVar6[1] = 6;
    puVar6[2] = param_2;
    puVar6[3] = param_3;
    puVar6[4] = param_4;
    puVar6[5] = param_5;
    puVar6[6] = param_6;
    puVar6[7] = param_7;
    *(byte *)(puVar6 + 8) = param_8;
    *(undefined1 *)(puVar6 + 9) = param_9;
    *(bool *)(puVar6 + 10) = bVar11;
    pcVar7 = FUN_1004b9dc;
  }
  else {
    iVar8 = *(int *)((int)this + 0xf6b8);
    local_1c = (undefined4 *)0x0;
    local_18 = 0;
    local_14 = 0;
    FUN_100cf2d0((int *)(iVar8 + 0x11c0));
    if (*(char *)(iVar8 + 0x1328) != '\0') {
      if (*param_2 != *(uint *)((int)this + 0xfd04)) {
        *(uint *)((int)this + 0xfd04) = *param_2;
        iVar8 = FUN_10046768((void *)((int)this + 0xf734),param_2);
        *(int *)((int)this + 0xfd08) = iVar8;
      }
      uVar4 = local_8;
      param_2 = *(uint **)((int)this + 0xfd08);
      if (((param_2 != (uint *)0x0) && (param_1 == 6)) &&
         ((*(char *)(*(int *)((int)this + 0xf6bc) + 0x13) == '\0' &&
          (bVar11 = FUN_100c3054((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),local_8,
                                 (int *)&local_1c), puVar6 = local_1c, bVar11)))) {
        FUN_100d1540(local_1c,(undefined4 *)((int)local_10 * param_6 + (int)param_4),uVar4);
        param_4 = puVar6;
        param_6 = 0;
      }
    }
    bVar11 = *(int *)((int)this + 0xfd0c) != 0;
    iVar8 = *(int *)((int)this + 0xf6b8);
    piVar9 = (int *)(iVar8 + 0x11c0);
    if (*(char *)(iVar8 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_100cf1d0(piVar9,0x38);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar8 + 0x1200) = *(int *)(iVar8 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = 0x38;
        puVar6[2] = this;
        puVar6[3] = param_1;
        puVar6[4] = param_2;
        puVar6[5] = param_3;
        puVar6[6] = param_4;
        puVar6[7] = param_5;
        puVar6[8] = param_6;
        puVar6[9] = param_7;
        *(byte *)(puVar6 + 10) = param_8;
        *(undefined1 *)(puVar6 + 0xb) = param_9;
        *(bool *)(puVar6 + 0xc) = bVar11;
        puVar6[0xd] = local_1c;
        puVar6[0xe] = local_18;
        puVar6[0xf] = local_14;
        puVar10 = (undefined4 *)((int)puVar6 + 0x43U & 0xfffffffc);
        *puVar10 = 0;
        pcVar7 = FUN_1004badf;
LAB_1004b74d:
        *puVar6 = pcVar7;
        piVar9[piVar9[0x59] * 5 + 0x2a] = (int)puVar10;
        if (*(char *)((int)piVar9 + 0x169) != '\0') {
          *piVar9 = 0;
          hEvent = (HANDLE)piVar9[0x28];
LAB_1004b645:
          SetEvent(hEvent);
          return;
        }
        goto LAB_1004b972;
      }
      FUN_10039243(piVar9);
    }
    puVar6 = *(undefined4 **)(iVar8 + 0x1310);
    *puVar6 = this;
    puVar6[1] = param_1;
    puVar6[2] = param_2;
    puVar6[3] = param_3;
    puVar6[4] = param_4;
    puVar6[5] = param_5;
    puVar6[6] = param_6;
    puVar6[7] = param_7;
    *(byte *)(puVar6 + 8) = param_8;
    *(undefined1 *)(puVar6 + 9) = param_9;
    *(bool *)(puVar6 + 10) = bVar11;
    puVar6[0xb] = local_1c;
    puVar6[0xc] = local_18;
    puVar6[0xd] = local_14;
    pcVar7 = FUN_1004badf;
  }
  (*pcVar7)(puVar6);
LAB_1004b972:
  *piVar9 = 0;
  return;
}

