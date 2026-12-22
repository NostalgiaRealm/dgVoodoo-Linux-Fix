/*
 * FUN_1004e404 at 1004e404
 * bool __thiscall FUN_1004e404(void * this, uint * param_1, undefined4 * param_2, undefined4 param_3)
 * Address ranges: 1004e404-1004e72c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1004e404(void *this,uint *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte *pbVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  undefined1 *local_304;
  void *local_300;
  int *local_2fc;
  int *local_2f8;
  int local_2f4;
  int local_2f0;
  LPCRITICAL_SECTION local_2ec;
  int local_2e8 [4];
  int local_2d8 [16];
  undefined4 *local_298;
  int local_294;
  int local_290;
  undefined4 local_28c [142];
  undefined4 local_54;
  uint local_50;
  int local_4c [18];
  
  local_2ec = (LPCRITICAL_SECTION)((int)this + 0x9c);
  local_300 = this;
  EnterCriticalSection(local_2ec);
  local_304 = (undefined1 *)*param_1;
  local_2f8 = (int *)((int)this + 0x84);
  piVar3 = (int *)FUN_1004e964(local_2f8,(uint *)&local_304);
  local_2fc = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_100d150c((int *)&local_298,0,0x28c);
    puVar4 = (undefined4 *)FUN_100d0a95(0x264);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar9 = param_1;
      puVar12 = puVar4 + 4;
      for (iVar6 = 0x95; piVar3 = local_2fc, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    local_298 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      local_304 = (undefined1 *)((int)local_300 + -0x18);
      local_294 = FUN_1004e06c(local_304,(int)param_1,(int)param_2);
      if (local_294 != 0) {
        local_290 = FUN_1004e06c(local_304,(int)(param_1 + 0x95),(int)param_2);
        if (local_290 != 0) {
          local_50 = param_1[0x12a];
          puVar4 = param_2;
          puVar8 = local_28c;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
          }
          FUN_100d150c(local_4c,0,0x40);
          local_54 = 1;
          piVar3 = (int *)FUN_1004e1b3(local_2f8,*param_1,&local_298);
          local_2fc = piVar3;
          goto LAB_1004e566;
        }
      }
      if (puVar4 != (undefined4 *)0x0) {
        FUN_10008800(puVar4);
        FUN_100d0aac(puVar4);
        goto LAB_1004e712;
      }
    }
  }
LAB_1004e566:
  if (piVar3 == (int *)0x0) goto LAB_1004e712;
  puVar7 = (undefined1 *)0x0;
  puVar5 = (undefined1 *)0xffffffff;
  do {
    local_304 = puVar5;
    local_2f0 = (int)puVar7 * 0x48;
    local_2f4 = piVar3[(int)puVar7 * 0x12 + 1];
    if ((local_2f4 == 0) ||
       (local_2f8 = (int *)piVar3[0x91],
       (*(byte *)((int)&local_2f8 + ((int)puVar7 >> 3)) >> ((uint)puVar7 & 7) & 1) == 0)) {
      puVar5 = puVar7;
      if (local_304 != (undefined1 *)0xffffffff) {
        puVar5 = local_304;
      }
    }
    else {
      local_2f8 = piVar3 + (int)puVar7 * 0x12 + 3;
      iVar6 = 0;
      while (puVar5 = local_304, param_2[iVar6] == local_2f8[iVar6]) {
        iVar6 = iVar6 + 1;
        if (iVar6 == 0x10) {
          local_2e8[2] = piVar3[(int)puVar7 * 0x12 + 2];
          local_2e8[1] = local_2f4;
          goto LAB_1004e63d;
        }
      }
    }
    puVar7 = puVar7 + 1;
  } while (puVar7 < &DAT_00000008);
  if (puVar7 == &DAT_00000008) {
    puVar7 = (undefined1 *)0x0;
    if (puVar5 != (undefined1 *)0xffffffff) {
      puVar7 = puVar5;
    }
    local_2e8[1] = FUN_1004e06c((void *)((int)local_300 + -0x18),(int)param_1,(int)param_2);
    piVar3 = local_2fc;
    local_2fc[(int)puVar7 * 0x12 + 1] = local_2e8[1];
    local_2e8[2] = FUN_1004e06c((void *)((int)local_300 + -0x18),(int)(param_1 + 0x95),(int)param_2)
    ;
    piVar3[(int)puVar7 * 0x12 + 2] = local_2e8[2];
    pbVar1 = (byte *)((int)piVar3 + ((int)puVar7 >> 3) + 0x244);
    *pbVar1 = *pbVar1 | '\x01' << ((uint)puVar7 & 7);
  }
LAB_1004e63d:
  pvVar2 = local_300;
  local_2e8[0] = *piVar3;
  local_2e8[3] = param_3;
  piVar3 = piVar3 + 0x93;
  piVar10 = local_2d8;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar10 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar10 = piVar10 + 1;
  }
  piVar3 = (int *)(*(int *)((int)local_300 + -0x14) +
                  *(int *)((int)local_300 + -0x10) * 0x1700 + 0x1880);
  FUN_100cf2d0(piVar3);
  if ((char)piVar3[0x5a] == '\0') {
LAB_1004e6ec:
    piVar10 = (int *)piVar3[0x54];
    *piVar10 = (int)pvVar2 + -0x18;
    piVar11 = local_2e8;
    piVar13 = piVar10;
    for (iVar6 = 0x14; piVar13 = piVar13 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar13 = *piVar11;
      piVar11 = piVar11 + 1;
    }
    FUN_1004e72d(piVar10);
  }
  else {
    puVar4 = (undefined4 *)FUN_100cf1d0(piVar3,0x54);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_10039243(piVar3);
      goto LAB_1004e6ec;
    }
    LOCK();
    piVar3[0x10] = piVar3[0x10] + 1;
    UNLOCK();
    puVar4[1] = 0x54;
    puVar4[2] = (int)pvVar2 + -0x18;
    piVar10 = local_2e8;
    piVar13 = puVar4 + 3;
    for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar13 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar13 = piVar13 + 1;
    }
    puVar8 = (undefined4 *)((int)puVar4 + 0x5fU & 0xfffffffc);
    *puVar8 = 0;
    *puVar4 = FUN_1004e72d;
    piVar3[piVar3[0x59] * 5 + 0x2a] = (int)puVar8;
    if (*(char *)((int)piVar3 + 0x169) != '\0') {
      *piVar3 = 0;
      SetEvent((HANDLE)piVar3[0x28]);
      goto LAB_1004e712;
    }
  }
  *piVar3 = 0;
LAB_1004e712:
  LeaveCriticalSection(local_2ec);
  return local_2fc != (int *)0x0;
}

