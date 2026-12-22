/*
 * FUN_100379b8 at 100379b8
 * bool __thiscall FUN_100379b8(void * this, uint * param_1, undefined4 * param_2, undefined4 param_3)
 * Address ranges: 100379b8-10037c8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100379b8(void *this,uint *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 *local_2c8;
  void *local_2c4;
  undefined4 *local_2c0;
  undefined1 *local_2bc;
  int local_2b8;
  LPCRITICAL_SECTION local_2b4;
  undefined1 *local_2b0;
  int local_2ac;
  undefined4 *local_2a0;
  undefined1 *local_29c;
  int local_298;
  int local_294;
  int local_290;
  undefined4 local_28c [142];
  undefined4 local_54;
  uint local_50;
  int local_4c [18];
  
  local_2b4 = (LPCRITICAL_SECTION)((int)this + 0x94);
  local_2c4 = this;
  EnterCriticalSection(local_2b4);
  local_2c8 = (undefined1 *)*param_1;
  local_2c0 = (undefined4 *)((int)this + 0x7c);
  puVar2 = (undefined4 *)FUN_10037f37(local_2c0,(uint *)&local_2c8);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_100d150c((int *)&local_2a0,0,0x294);
    local_2a0 = (undefined4 *)FUN_100d0a95(0x264);
    if (local_2a0 == (undefined4 *)0x0) {
      local_2a0 = (undefined4 *)0x0;
    }
    else {
      *local_2a0 = 0;
      local_2a0[1] = 0;
      local_2a0[2] = 0;
      local_2a0[3] = 0;
      puVar8 = param_1;
      puVar10 = local_2a0 + 4;
      for (iVar5 = 0x95; this = local_2c4, iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
    }
    if (local_2a0 != (undefined4 *)0x0) {
      FUN_10036a6e(&local_2b0,0x100);
      FUN_100735f0(*(undefined4 *)((int)this + 4),(int)param_1,(int *)&local_2b0);
      local_2c8 = local_2b0;
      local_298 = local_2ac - (int)local_2b0;
      local_29c = local_2b0;
      uVar3 = FUN_10037e2d(*(int *)((int)this + -0x14),*(int *)((int)this + -0x10),local_2b0,
                           local_298,(int)param_1,(int)param_2,&local_294,&local_290);
      puVar9 = local_2a0;
      if ((char)uVar3 == '\0') {
        if (local_2a0 != (undefined4 *)0x0) {
          FUN_10008800(local_2a0);
          FUN_100d0aac(puVar9);
        }
      }
      else {
        local_50 = param_1[0x12a];
        puVar2 = param_2;
        puVar9 = local_28c;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar9 = puVar9 + 1;
        }
        local_2c8 = (undefined1 *)0x0;
        FUN_100d150c(local_4c,0,0x40);
        local_54 = 1;
        puVar2 = (undefined4 *)FUN_100377bc(local_2c0,*param_1,&local_2a0);
        this = local_2c4;
      }
      thunk_FUN_100d0aac(local_2c8);
    }
    if (puVar2 == (undefined4 *)0x0) goto LAB_10037c75;
  }
  puVar6 = (undefined1 *)0x0;
  puVar7 = (undefined1 *)0xffffffff;
  do {
    local_2c8 = puVar7;
    local_2bc = (undefined1 *)((int)puVar6 * 0x48);
    local_2b8 = (puVar2 + 3)[(int)puVar6 * 0x12];
    if ((local_2b8 == 0) ||
       (local_2c0 = (undefined4 *)puVar2[0x93],
       (*(byte *)((int)&local_2c0 + ((int)puVar6 >> 3)) >> ((uint)puVar6 & 7) & 1) == 0)) {
      puVar7 = puVar6;
      if (local_2c8 != (undefined1 *)0xffffffff) {
        puVar7 = local_2c8;
      }
    }
    else {
      local_2c0 = puVar2 + (int)puVar6 * 0x12 + 5;
      iVar5 = 0;
      while (puVar7 = local_2c8, this = local_2c4, param_2[iVar5] == local_2c0[iVar5]) {
        iVar5 = iVar5 + 1;
        if (iVar5 == 0x10) {
          *(int *)((int)local_2c4 + 0x74) = local_2b8;
          *(undefined4 *)((int)local_2c4 + 0x78) = puVar2[(int)puVar6 * 0x12 + 4];
          goto LAB_10037c58;
        }
      }
    }
    puVar6 = puVar6 + 1;
  } while (puVar6 < &DAT_00000008);
  if (puVar6 == &DAT_00000008) {
    puVar6 = (undefined1 *)0x0;
    if (puVar7 != (undefined1 *)0xffffffff) {
      puVar6 = puVar7;
    }
    local_2c8 = (undefined1 *)((int)puVar6 * 0x48);
    local_2bc = puVar6;
    if ((int *)puVar2[(int)puVar6 * 0x12 + 3] != (int *)0x0) {
      FUN_100b5789(*(void **)((int)this + -0x14),*(int *)((int)this + -0x10),
                   (int *)puVar2[(int)puVar6 * 0x12 + 3]);
      FUN_100b5789(*(void **)((int)this + -0x14),*(int *)((int)this + -0x10),
                   (int *)puVar2[(int)puVar6 * 0x12 + 4]);
    }
    iVar11 = *(int *)((int)this + -0x10) * 0x1510;
    iVar5 = *(int *)((int)this + -0x14);
    iVar4 = FUN_1003762d((int)param_1,(int)param_2,puVar2[1],puVar2[2],
                         *(int **)(iVar11 + 0x510 + iVar5));
    *(int *)((int)local_2c4 + 0x74) = iVar4;
    *(int *)(local_2c8 + 0xc + (int)puVar2) = iVar4;
    iVar5 = FUN_1003762d((int)(param_1 + 0x95),(int)param_2,puVar2[1],puVar2[2],
                         *(int **)(iVar11 + 0x510 + iVar5));
    *(int *)((int)local_2c4 + 0x78) = iVar5;
    *(int *)(local_2c8 + 0x10 + (int)puVar2) = iVar5;
    pbVar1 = (byte *)((int)puVar2 + ((int)local_2bc >> 3) + 0x24c);
    *pbVar1 = *pbVar1 | '\x01' << ((uint)local_2bc & 7);
    this = local_2c4;
  }
LAB_10037c58:
  *(undefined4 *)((int)this + -0xc) = *puVar2;
  *(undefined4 *)((int)this + 0x2c) = param_3;
  puVar9 = puVar2 + 0x95;
  puVar12 = (undefined4 *)((int)local_2c4 + 0x30);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
LAB_10037c75:
  LeaveCriticalSection(local_2b4);
  return puVar2 != (undefined4 *)0x0;
}

