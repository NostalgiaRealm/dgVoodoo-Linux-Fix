/*
 * FUN_10007189 at 10007189
 * undefined4 __thiscall FUN_10007189(void * this, uint param_1)
 * Address ranges: 10007189-1000758b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10007189(void *this,uint param_1)

{
  byte *pbVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint local_bc;
  uint local_b8;
  char cStack_b1;
  int local_b0;
  uint uStack_ac;
  uint local_a8;
  int *local_a4;
  void *local_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  float afStack_90 [35];
  
  local_a0 = this;
  if (*(char *)((int)this + 0x224) != '\0') {
    return 0x88760835;
  }
  if (param_1 == 0) {
    return 0x88760834;
  }
  if (*(uint *)((int)this + 0x218) < param_1) {
    return 0x88760834;
  }
  iVar7 = *(int *)(*(int *)((int)this + 0x214) + -4 + param_1 * 4);
  local_b0 = iVar7;
  if (iVar7 == 0) {
    return 0x88760834;
  }
  puVar10 = (uint *)(iVar7 + 0xa30);
  local_bc = *puVar10;
  local_b8 = 0;
  while( true ) {
    uVar6 = 0;
    if (local_bc != 0) {
      for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_bc != 0) goto LAB_100072a8;
    local_b8 = local_b8 + 0x20;
    if (199 < local_b8) break;
    local_bc = puVar10[local_b8 >> 5];
  }
LAB_100072bc:
  local_bc = *(uint *)(iVar7 + 0xa4c);
  local_b8 = 0;
  while( true ) {
    uVar6 = 0;
    if (local_bc != 0) {
      for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    iVar4 = iVar7;
    if (local_bc != 0) break;
    local_b8 = local_b8 + 0x20;
    if (0xd < local_b8) goto LAB_10007359;
    local_bc = *(uint *)(iVar7 + 0xa4c + (local_b8 >> 5) * 4);
  }
  pbVar1 = (byte *)((int)&local_bc + ((int)uVar6 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
  uVar6 = local_b8 + uVar6;
  if (uVar6 != 0xffffffff) {
    do {
      FUN_10007ab2(this,uVar6,(undefined4 *)(uVar6 * 0x40 + iVar7 + 0x58c));
      uVar6 = 0;
      if (local_bc != 0) {
        for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
      if (local_bc == 0) {
        do {
          local_b8 = local_b8 + 0x20;
          iVar4 = local_b0;
          if (0xd < local_b8) goto LAB_10007359;
          local_bc = ((uint *)(iVar7 + 0xa4c))[local_b8 >> 5];
          uVar6 = 0;
          if (local_bc != 0) {
            for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
            }
          }
        } while (local_bc == 0);
      }
      pbVar1 = (byte *)((int)&local_bc + ((int)uVar6 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
      uVar6 = uVar6 + local_b8;
      iVar4 = local_b0;
    } while (uVar6 != 0xffffffff);
  }
LAB_10007359:
  pvVar2 = local_a0;
  if (*(char *)(iVar4 + 0xa59) != '\0') {
    puVar8 = (undefined4 *)(iVar4 + 0x90c);
    puVar9 = (undefined4 *)((int)this + 0x104);
    for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(**(int **)((int)local_a0 + 0x14) + 100))((undefined4 *)((int)this + 0x104));
    this = pvVar2;
    iVar4 = local_b0;
  }
  for (uStack_ac = 0; pvVar2 = local_a0, iVar7 = local_b0, uStack_ac < *(uint *)(iVar4 + 0x9d4);
      uStack_ac = uStack_ac + 1) {
    iStack_94 = *(int *)(iVar4 + 0x9d0);
    iStack_98 = uStack_ac * 0x80;
    if (iStack_98 + 8 + iStack_94 != 0) {
      local_a8 = *(uint *)(iStack_94 + 8 + iStack_98);
      local_a4 = (int *)(iStack_98 + 0xc + iStack_94);
      uStack_9c = local_a8;
      if (*(char *)(iStack_94 + 0x79 + iStack_98) != '\0') {
        FUN_1000836c((void *)((int)this + 0x14c),&uStack_9c,local_a4);
        pfVar5 = FUN_10008fe7(afStack_90,local_a4);
        FUN_100082a1((void *)((int)this + 0x15c),&uStack_9c,pfVar5);
      }
      cStack_b1 = *(char *)(iStack_94 + 0x78 + iStack_98);
      uVar6 = FUN_10008278((void *)((int)this + 0x178),(int *)&uStack_9c);
      if (uVar6 == 0xffffffff) {
        if (cStack_b1 != '\0') {
          FUN_10006690(this,local_a8);
        }
      }
      else if (cStack_b1 == '\0') {
        FUN_100066f4(this,local_a8);
      }
      else if (*(char *)(iStack_94 + 0x79 + iStack_98) != '\0') {
        FUN_100067c3(this,local_a8,local_a4);
      }
    }
    iVar4 = iVar7;
  }
  if (*(char *)(iVar4 + 0xa58) != '\0') {
    puVar8 = (undefined4 *)(iVar4 + 0x954);
    puVar9 = (undefined4 *)((int)this + 0x2c);
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(**(int **)((int)local_a0 + 0x14) + 0x44))((undefined4 *)((int)this + 0x2c));
    this = pvVar2;
    iVar4 = local_b0;
  }
  puVar10 = (uint *)(iVar4 + 0xa54);
  local_b8 = 0;
  local_bc = *puVar10;
  while( true ) {
    uVar6 = 0;
    if (local_bc != 0) {
      for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_bc != 0) break;
    local_b8 = local_b8 + 0x20;
    if (5 < local_b8) {
      return 0;
    }
    local_bc = puVar10[local_b8 >> 5];
  }
  do {
    do {
      pbVar1 = (byte *)((int)&local_bc + ((int)uVar6 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
      uVar11 = local_b8;
      local_a0 = (void *)(uVar6 + local_b8);
      if (local_a0 == (void *)0xffffffff) {
        return 0;
      }
      iVar7 = (int)local_a0 * 0x10;
      puVar8 = (undefined4 *)(iVar7 + 0x230 + (int)this);
      *puVar8 = *(undefined4 *)(local_b0 + 0x96c + iVar7);
      *(undefined4 *)((int)this + iVar7 + 0x234) = *(undefined4 *)(local_b0 + 0x970 + iVar7);
      *(undefined4 *)((int)this + iVar7 + 0x238) = *(undefined4 *)(local_b0 + 0x974 + iVar7);
      *(undefined4 *)((int)this + iVar7 + 0x23c) = *(undefined4 *)(local_b0 + 0x978 + iVar7);
      (**(code **)(**(int **)((int)this + 0x14) + 0x60))(local_a0,puVar8);
      uVar6 = 0;
      if (local_bc != 0) {
        for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
    } while (local_bc != 0);
    do {
      uVar11 = uVar11 + 0x20;
      local_b8 = uVar11;
      if (5 < uVar11) {
        return 0;
      }
      local_bc = puVar10[uVar11 >> 5];
      uVar6 = 0;
      if (local_bc != 0) {
        for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
    } while (local_bc == 0);
  } while( true );
LAB_100072a8:
  while( true ) {
    pbVar1 = (byte *)((int)&local_bc + ((int)uVar6 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
    iVar4 = uVar6 + local_b8;
    if (iVar4 == -1) break;
    local_a8 = iVar4 / 0x19;
    iVar4 = iVar4 % 0x19;
    iVar3 = local_a8 * 0x19 + iVar4;
    local_a4 = *(int **)(iVar7 + 0x26c + iVar3 * 4);
    *(int **)((int)this + iVar3 * 4 + 0x4f4) = local_a4;
    if ((((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 4)) || (iVar4 == 5)) {
      *(uint *)((int)this + 0x934) = *(uint *)((int)this + 0x934) | 1 << (local_a8 & 0x1f);
    }
    else {
      FUN_100060dd(this,local_a8,iVar4,(uint)local_a4);
    }
    uVar6 = 0;
    if (local_bc != 0) {
      for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_bc == 0) {
      do {
        local_b8 = local_b8 + 0x20;
        if (199 < local_b8) goto LAB_100072bc;
        local_bc = puVar10[local_b8 >> 5];
        uVar6 = 0;
        if (local_bc != 0) {
          for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_bc == 0);
    }
  }
  goto LAB_100072bc;
}

