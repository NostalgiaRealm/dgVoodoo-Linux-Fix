/*
 * FUN_10019088 at 10019088
 * undefined4 __thiscall FUN_10019088(void * this, uint param_1)
 * Address ranges: 10019088-1001948e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10019088(void *this,uint param_1)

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
  undefined4 *local_a4;
  void *local_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  float afStack_90 [35];
  
  local_a0 = this;
  if (*(char *)((int)this + 0x3c4) != '\0') {
    return 0x8876086c;
  }
  if (param_1 == 0) {
    return 0x8876086c;
  }
  if (*(uint *)((int)this + 0x3b8) < param_1) {
    return 0x8876086c;
  }
  iVar7 = *(int *)(*(int *)((int)this + 0x3b4) + -4 + param_1 * 4);
  local_b0 = iVar7;
  if (iVar7 == 0) {
    return 0x8876086c;
  }
  puVar10 = (uint *)(iVar7 + 0xabc4);
  local_bc = *puVar10;
  local_b8 = 0;
  while( true ) {
    uVar6 = 0;
    if (local_bc != 0) {
      for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_bc != 0) goto LAB_100191a6;
    local_b8 = local_b8 + 0x20;
    if (0x107 < local_b8) break;
    local_bc = puVar10[local_b8 >> 5];
  }
LAB_100191ba:
  local_bc = *(uint *)(iVar7 + 0xabe8);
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
    if (0x109 < local_b8) goto LAB_1001925c;
    local_bc = *(uint *)(iVar7 + 0xabe8 + (local_b8 >> 5) * 4);
  }
  pbVar1 = (byte *)((int)&local_bc + ((int)uVar6 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
  uVar6 = local_b8 + uVar6;
  if (uVar6 != 0xffffffff) {
    do {
      FUN_100199b9(this,uVar6,(undefined4 *)(uVar6 * 0x40 + iVar7 + 0x770));
      uVar6 = 0;
      if (local_bc != 0) {
        for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
      if (local_bc == 0) {
        do {
          local_b8 = local_b8 + 0x20;
          iVar4 = local_b0;
          if (0x109 < local_b8) goto LAB_1001925c;
          local_bc = ((uint *)(iVar7 + 0xabe8))[local_b8 >> 5];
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
LAB_1001925c:
  pvVar2 = local_a0;
  if (*(char *)(iVar4 + 0xac15) != '\0') {
    puVar8 = (undefined4 *)(iVar4 + 0x49f0);
    puVar9 = (undefined4 *)((int)this + 0x2a8);
    for (iVar7 = 0x11; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(**(int **)((int)local_a0 + 0x14) + 0x5c))((undefined4 *)((int)this + 0x2a8));
    this = pvVar2;
    iVar4 = local_b0;
  }
  for (uStack_ac = 0; pvVar2 = local_a0, iVar7 = local_b0, uStack_ac < *(uint *)(iVar4 + 0x4ab4);
      uStack_ac = uStack_ac + 1) {
    iStack_94 = *(int *)(iVar4 + 0x4ab0);
    iStack_98 = uStack_ac * 0x80;
    if (iStack_98 + 8 + iStack_94 != 0) {
      local_a8 = *(uint *)(iStack_94 + 8 + iStack_98);
      local_a4 = (undefined4 *)(iStack_98 + 0xc + iStack_94);
      uStack_9c = local_a8;
      if (*(char *)(iStack_94 + 0x79 + iStack_98) != '\0') {
        FUN_1001a11d((void *)((int)this + 0x2ec),&uStack_9c,local_a4);
        pfVar5 = FUN_1001ac22(afStack_90,(int)local_a4);
        FUN_1001a0a6((void *)((int)this + 0x2fc),&uStack_9c,pfVar5);
      }
      cStack_b1 = *(char *)(iStack_94 + 0x78 + iStack_98);
      uVar6 = FUN_1000872d((void *)((int)this + 0x318),(int *)&uStack_9c);
      if (uVar6 == 0xffffffff) {
        if (cStack_b1 != '\0') {
          FUN_100185c8(this,local_a8);
        }
      }
      else if (cStack_b1 == '\0') {
        FUN_1001862c(this,local_a8);
      }
      else if (*(char *)(iStack_94 + 0x79 + iStack_98) != '\0') {
        FUN_100186fb(this,local_a8,local_a4);
      }
    }
    iVar4 = iVar7;
  }
  if (*(char *)(iVar4 + 0xac14) != '\0') {
    puVar8 = (undefined4 *)(iVar4 + 0x4a34);
    puVar9 = (undefined4 *)((int)this + 0x2c);
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(**(int **)((int)local_a0 + 0x14) + 0x3c))((undefined4 *)((int)this + 0x2c));
    this = pvVar2;
    iVar4 = local_b0;
  }
  puVar10 = (uint *)(iVar4 + 0xac10);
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
      puVar8 = (undefined4 *)(iVar7 + 0x3d0 + (int)this);
      *puVar8 = *(undefined4 *)(local_b0 + 0x4a4c + iVar7);
      *(undefined4 *)((int)this + iVar7 + 0x3d4) = *(undefined4 *)(local_b0 + 0x4a50 + iVar7);
      *(undefined4 *)((int)this + iVar7 + 0x3d8) = *(undefined4 *)(local_b0 + 0x4a54 + iVar7);
      *(undefined4 *)((int)this + iVar7 + 0x3dc) = *(undefined4 *)(local_b0 + 0x4a58 + iVar7);
      (**(code **)(**(int **)((int)this + 0x14) + 0x58))(local_a0,puVar8);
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
LAB_100191a6:
  while( true ) {
    pbVar1 = (byte *)((int)&local_bc + ((int)uVar6 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
    iVar4 = uVar6 + local_b8;
    if (iVar4 == -1) break;
    local_a8 = iVar4 / 0x21;
    iVar4 = iVar4 % 0x21;
    iVar3 = local_a8 * 0x21 + iVar4;
    local_a4 = *(undefined4 **)(iVar7 + 0x350 + iVar3 * 4);
    *(undefined4 **)((int)this + iVar3 * 4 + 0x778) = local_a4;
    if ((((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 4)) || (iVar4 == 5)) {
      *(uint *)((int)this + 0xcc8) = *(uint *)((int)this + 0xcc8) | 1 << (local_a8 & 0x1f);
    }
    else {
      FUN_10017edd(this,local_a8,iVar4,(uint)local_a4);
    }
    uVar6 = 0;
    if (local_bc != 0) {
      for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_bc == 0) {
      do {
        local_b8 = local_b8 + 0x20;
        if (0x107 < local_b8) goto LAB_100191ba;
        local_bc = puVar10[local_b8 >> 5];
        uVar6 = 0;
        if (local_bc != 0) {
          for (; (local_bc >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_bc == 0);
    }
  }
  goto LAB_100191ba;
}

