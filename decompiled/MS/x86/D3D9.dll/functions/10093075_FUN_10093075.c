/*
 * FUN_10093075 at 10093075
 * int __thiscall FUN_10093075(void * this, uint param_1, int param_2)
 * Address ranges: 10093075-10093468
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10093075(void *this,uint param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  short sVar3;
  byte *pbVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  ushort in_FPUControlWord;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  void *local_8;
  
  iVar6 = param_2;
  local_8 = this;
  FUN_10003eef((void *)((int)&param_2 + 3),(byte)(*(uint *)((int)this + 0xdd0) >> 2) & 1);
  local_10 = &local_14;
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_c = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  local_10 = (uint *)FUN_10004ffb(this,param_1);
  if (-1 < (int)local_10) {
    puVar2 = (uint *)(iVar6 + 0xac24);
    local_18 = 0;
    local_1c = *puVar2;
    uVar8 = 0;
    if (local_1c != 0) {
      for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    if (local_1c == 0) {
      local_18 = 0;
      do {
        local_18 = local_18 + 0x20;
        if (0xdf < local_18) goto LAB_10093315;
        local_1c = puVar2[local_18 >> 5];
        uVar8 = 0;
        if (local_1c != 0) {
          for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
      } while (local_1c == 0);
    }
LAB_1009312c:
    pbVar4 = (byte *)((int)&local_1c + ((int)uVar8 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar8 & 7));
    iVar7 = uVar8 + local_18;
    while (iVar7 != -1) {
      iVar7 = (iVar7 / 0xe) * 0xe + iVar7 % 0xe;
      *(undefined4 *)(iVar6 + 0x4abc + iVar7 * 4) = *(undefined4 *)((int)this + iVar7 * 4 + 0x68e8);
      uVar8 = 0;
      bVar12 = local_1c != 0;
      if (bVar12) {
        for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      while( true ) {
        if (bVar12) goto LAB_1009312c;
        local_18 = local_18 + 0x20;
        if (0xdf < local_18) break;
        local_1c = puVar2[local_18 >> 5];
        uVar8 = 0;
        bVar12 = local_1c != 0;
        if (bVar12) {
          for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
      }
LAB_10093315:
      iVar7 = -1;
    }
    puVar2 = (uint *)(iVar6 + 0xac4c);
    local_18 = 0;
    local_1c = *puVar2;
    uVar8 = 0;
    if (local_1c != 0) {
      for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    if (local_1c == 0) {
      local_18 = 0;
      do {
        local_18 = local_18 + 0x20;
        if (0xf < local_18) goto LAB_10093355;
        local_1c = puVar2[local_18 >> 5];
        uVar8 = 0;
        if (local_1c != 0) {
          for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
      } while (local_1c == 0);
    }
LAB_1009317b:
    pbVar4 = (byte *)((int)&local_1c + ((int)uVar8 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar8 & 7));
    iVar7 = local_18 + uVar8;
    while (iVar7 != -1) {
      *(undefined4 *)(iVar6 + 0x4f54 + iVar7 * 4) = *(undefined4 *)((int)this + iVar7 * 4 + 0xc290);
      uVar8 = 0;
      bVar12 = local_1c != 0;
      if (bVar12) {
        for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      while( true ) {
        if (bVar12) goto LAB_1009317b;
        local_18 = local_18 + 0x20;
        if (0xf < local_18) break;
        local_1c = puVar2[local_18 >> 5];
        uVar8 = 0;
        bVar12 = local_1c != 0;
        if (bVar12) {
          for (; (local_1c >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
      }
LAB_10093355:
      iVar7 = -1;
    }
    if (*(char *)(iVar6 + 0xac22) != '\0') {
      *(undefined4 *)(iVar6 + 0x4fb8) = *(undefined4 *)((int)this + 0x6d80);
      *(undefined4 *)(iVar6 + 0x4fbc) = *(undefined4 *)((int)this + 0x6d84);
      *(undefined4 *)(iVar6 + 0x4fc0) = *(undefined4 *)((int)this + 0x6d88);
      *(undefined4 *)(iVar6 + 0x4fc4) = *(undefined4 *)((int)this + 0x6d8c);
      this = local_8;
    }
    if (*(char *)(iVar6 + 0xac21) != '\0') {
      *(undefined4 *)(iVar6 + 0x4fb4) = *(undefined4 *)((int)this + 0xc2d0);
    }
    if (*(char *)(iVar6 + 0xac20) != '\0') {
      if (*(int *)((int)this + 0xc28c) != 0) {
        LOCK();
        piVar1 = (int *)(*(int *)((int)this + 0xc28c) + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
      if (*(undefined4 **)(iVar6 + 0x4f9c) != (undefined4 *)0x0) {
        FUN_1009e884(*(undefined4 **)(iVar6 + 0x4f9c));
      }
      *(undefined4 *)(iVar6 + 0x4f9c) = *(undefined4 *)((int)this + 0xc28c);
    }
    if (*(char *)(iVar6 + 0xac1d) != '\0') {
      if (*(int *)((int)this + 0xc288) != 0) {
        LOCK();
        piVar1 = (int *)(*(int *)((int)this + 0xc288) + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
      if (*(undefined4 **)(iVar6 + 0x4f98) != (undefined4 *)0x0) {
        FUN_1009eb2c(*(undefined4 **)(iVar6 + 0x4f98));
      }
      *(undefined4 *)(iVar6 + 0x4f98) = *(undefined4 *)((int)this + 0xc288);
    }
    pvVar5 = local_8;
    iVar7 = 0;
    sVar3 = *(short *)(iVar6 + 0x5248);
    while (sVar3 != -1) {
      uVar8 = (uint)*(ushort *)(iVar6 + 0x5248 + iVar7 * 4);
      iVar9 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      puVar10 = (undefined4 *)((int)this + uVar8 * 4 + 0x67a8);
      puVar11 = (undefined4 *)(iVar6 + (uVar8 + 0x13f2) * 4);
      for (iVar9 = *(ushort *)(iVar6 + 0x524a + iVar9) - uVar8; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      this = local_8;
      sVar3 = *(short *)(iVar6 + 0x5248 + iVar7 * 4);
    }
    param_1 = 0;
    sVar3 = *(short *)(iVar6 + 0x526c);
    while (sVar3 != -1) {
      uVar8 = (uint)*(ushort *)(iVar6 + 0x526c + param_1 * 4);
      iVar9 = uVar8 * 0x10;
      puVar10 = (undefined4 *)((int)local_8 + iVar9 + 0x67e8);
      puVar11 = (undefined4 *)(iVar6 + 0x5008 + iVar9);
      for (iVar7 = (*(ushort *)(iVar6 + 0x526e + param_1 * 4) - uVar8) * 4; iVar7 != 0;
          iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      param_1 = param_1 + 1;
      sVar3 = *(short *)(iVar6 + 0x526c + param_1 * 4);
    }
    if (*(char *)(iVar6 + 0xac1c) != '\0') {
      if (*(int *)((int)local_8 + 0xc284) != 0) {
        LOCK();
        piVar1 = (int *)(*(int *)((int)local_8 + 0xc284) + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
      if (*(undefined4 **)(iVar6 + 0x4f94) != (undefined4 *)0x0) {
        FUN_1009cc8c(*(undefined4 **)(iVar6 + 0x4f94));
      }
      *(undefined4 *)(iVar6 + 0x4f94) = *(undefined4 *)((int)pvVar5 + 0xc284);
    }
    iVar7 = 0;
    sVar3 = *(short *)(iVar6 + 0x5290);
    while (sVar3 != -1) {
      uVar8 = (uint)*(ushort *)(iVar6 + 0x5290 + iVar7 * 4);
      puVar10 = (undefined4 *)((int)pvVar5 + uVar8 * 4 + 0x6828);
      puVar11 = (undefined4 *)(iVar6 + 0x5108 + uVar8 * 4);
      for (iVar9 = *(ushort *)(iVar6 + 0x5292 + iVar7 * 4) - uVar8; iVar9 != 0; iVar9 = iVar9 + -1)
      {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      iVar7 = iVar7 + 1;
      pvVar5 = local_8;
      sVar3 = *(short *)(iVar6 + 0x5290 + iVar7 * 4);
    }
    param_1 = 0;
    sVar3 = *(short *)(iVar6 + 0x52b4);
    while (sVar3 != -1) {
      uVar8 = (uint)*(ushort *)(iVar6 + 0x52b4 + param_1 * 4);
      iVar9 = uVar8 * 0x10;
      puVar10 = (undefined4 *)((int)local_8 + iVar9 + 0x6868);
      puVar11 = (undefined4 *)(iVar6 + 0x5148 + iVar9);
      for (iVar7 = (*(ushort *)(iVar6 + 0x52b6 + param_1 * 4) - uVar8) * 4; iVar7 != 0;
          iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      param_1 = param_1 + 1;
      sVar3 = *(short *)(iVar6 + 0x52b4 + param_1 * 4);
    }
    (**(code **)(**(int **)((int)local_8 + 0x14) + 0x78))(iVar6,*(undefined4 *)(iVar6 + 4));
  }
  FUN_10003f38((char *)((int)&param_2 + 3));
  return (int)local_10;
}

