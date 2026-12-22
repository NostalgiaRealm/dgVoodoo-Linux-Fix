/*
 * FUN_10093469 at 10093469
 * int __thiscall FUN_10093469(void * this, uint param_1)
 * Address ranges: 10093469-10093b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10093469(void *this,uint param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  char *pcVar16;
  uint *puVar17;
  bool bVar18;
  ushort in_FPUControlWord;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  uint *local_c;
  char *local_8;
  
  uVar12 = param_1;
  local_10 = this;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)((int)this + 0xdd0) >> 2) & 1);
  local_c = &local_18;
  local_8 = (char *)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_18 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_18 = (uint)in_FPUControlWord;
    local_8 = (char *)(in_FPUControlWord & 0xf0ff | 0x23f);
  }
  local_1c = FUN_10005278(this,uVar12);
  if (-1 < local_1c) {
    local_20 = 0;
    iVar4 = *(int *)(*(int *)((int)this + 0x3b4) + -4 + uVar12 * 4);
    puVar1 = (uint *)(iVar4 + 0xac24);
    local_24 = *puVar1;
    uVar12 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
      }
    }
    if (local_24 == 0) {
      local_20 = 0;
      do {
        local_20 = local_20 + 0x20;
        if (0xdf < local_20) goto LAB_100938e1;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      } while (local_24 == 0);
    }
LAB_10093526:
    pbVar8 = (byte *)((int)&local_24 + ((int)uVar12 >> 3));
    *pbVar8 = *pbVar8 & ~('\x01' << (uVar12 & 7));
    iVar11 = uVar12 + local_20;
    while (uVar9 = local_20, iVar11 != -1) {
      FUN_10092944(this,iVar11 / 0xe,iVar11 % 0xe,
                   *(uint *)(iVar4 + 0x4abc + ((iVar11 / 0xe) * 0xe + iVar11 % 0xe) * 4));
      uVar12 = 0;
      bVar18 = local_24 != 0;
      if (bVar18) {
        for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      while( true ) {
        if (bVar18) goto LAB_10093526;
        local_20 = uVar9 + 0x20;
        if (0xdf < local_20) break;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        bVar18 = local_24 != 0;
        uVar9 = local_20;
        if (bVar18) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      }
LAB_100938e1:
      iVar11 = -1;
    }
    puVar1 = (uint *)(iVar4 + 0xac40);
    local_20 = 0;
    local_24 = *puVar1;
    uVar12 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
      }
    }
    if (local_24 == 0) {
      local_20 = 0;
      do {
        local_20 = local_20 + 0x20;
        if (0x45 < local_20) goto LAB_10093936;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      } while (local_24 == 0);
    }
LAB_10093575:
    pbVar8 = (byte *)((int)&local_24 + ((int)uVar12 >> 3));
    *pbVar8 = *pbVar8 & ~('\x01' << (uVar12 & 7));
    iVar11 = uVar12 + local_20;
    while (uVar9 = local_20, iVar11 != -1) {
      FUN_10092944(this,iVar11 / 0xe + 0x100,iVar11 % 0xe,
                   *(uint *)(iVar4 + 0x4abc + ((iVar11 / 0xe) * 0xe + iVar11 % 0xe) * 4));
      uVar12 = 0;
      bVar18 = local_24 != 0;
      if (bVar18) {
        for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      while( true ) {
        if (bVar18) goto LAB_10093575;
        local_20 = uVar9 + 0x20;
        if (0x45 < local_20) break;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        bVar18 = local_24 != 0;
        uVar9 = local_20;
        if (bVar18) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      }
LAB_10093936:
      iVar11 = -1;
    }
    puVar1 = (uint *)(iVar4 + 0xac50);
    local_20 = 0;
    local_24 = *puVar1;
    uVar12 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
      }
    }
    if (local_24 == 0) {
      local_20 = 0;
      do {
        local_20 = local_20 + 0x20;
        if (4 < local_20) goto LAB_100939ad;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      } while (local_24 == 0);
    }
LAB_100935c4:
    pbVar8 = (byte *)((int)&local_24 + ((int)uVar12 >> 3));
    *pbVar8 = *pbVar8 & ~('\x01' << (uVar12 & 7));
    uVar12 = uVar12 + local_20;
    while (uVar9 = local_20, uVar12 != 0xffffffff) {
      puVar6 = *(uint **)(iVar4 + 0x4fa0 + uVar12 * 4);
      local_8 = (char *)0x0;
      local_c = (uint *)0x0;
      puVar10 = local_c;
      if ((puVar6 == (uint *)0x0) ||
         ((uVar7 = puVar6[6], puVar17 = puVar6, uVar7 != 3 &&
          ((puVar10 = puVar6, uVar7 == 4 || (puVar10 = local_c, uVar7 != 5)))))) {
        local_c = puVar10;
        puVar17 = (uint *)0x0;
      }
      FUN_100927db(this,uVar12,(int)puVar6,(int *)puVar17,(int *)local_c);
      uVar12 = 0;
      bVar18 = local_24 != 0;
      if (bVar18) {
        for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      while( true ) {
        if (bVar18) goto LAB_100935c4;
        local_20 = uVar9 + 0x20;
        if (4 < local_20) break;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        bVar18 = local_24 != 0;
        uVar9 = local_20;
        if (bVar18) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      }
LAB_100939ad:
      uVar12 = 0xffffffff;
    }
    puVar1 = (uint *)(iVar4 + 0xac4c);
    local_20 = 0;
    local_24 = *puVar1;
    uVar12 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
      }
    }
    if (local_24 == 0) {
      local_20 = 0;
      do {
        local_20 = local_20 + 0x20;
        if (0xf < local_20) goto LAB_100939ed;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      } while (local_24 == 0);
    }
LAB_10093613:
    pbVar8 = (byte *)((int)&local_24 + ((int)uVar12 >> 3));
    *pbVar8 = *pbVar8 & ~('\x01' << (uVar12 & 7));
    iVar11 = local_20 + uVar12;
    while (iVar11 != -1) {
      *(undefined4 *)((int)this + iVar11 * 4 + 0xc290) =
           *(undefined4 *)(iVar4 + 0x4f54 + iVar11 * 4);
      uVar12 = 0;
      bVar18 = local_24 != 0;
      if (bVar18) {
        for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      while( true ) {
        if (bVar18) goto LAB_10093613;
        local_20 = local_20 + 0x20;
        if (0xf < local_20) break;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        bVar18 = local_24 != 0;
        if (bVar18) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      }
LAB_100939ed:
      iVar11 = -1;
    }
    puVar1 = (uint *)(iVar4 + 0xaba8);
    local_20 = 0;
    local_24 = *puVar1;
    uVar12 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
      }
    }
    if (local_24 == 0) {
      local_20 = 0;
      do {
        local_20 = local_20 + 0x20;
        if (0xd1 < local_20) goto LAB_10093a31;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      } while (local_24 == 0);
    }
LAB_10093669:
    pbVar8 = (byte *)((int)&local_24 + ((int)uVar12 >> 3));
    *pbVar8 = *pbVar8 & ~('\x01' << (uVar12 & 7));
    iVar11 = uVar12 + local_20;
    while (uVar9 = local_20, iVar11 != -1) {
      FUN_1009268c(this,iVar11,*(float *)(iVar4 + 8 + iVar11 * 4));
      uVar12 = 0;
      bVar18 = local_24 != 0;
      if (bVar18) {
        for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      while( true ) {
        if (bVar18) goto LAB_10093669;
        local_20 = uVar9 + 0x20;
        if (0xd1 < local_20) break;
        local_24 = puVar1[local_20 >> 5];
        uVar12 = 0;
        bVar18 = local_24 != 0;
        uVar9 = local_20;
        if (bVar18) {
          for (; (local_24 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      }
LAB_10093a31:
      iVar11 = -1;
    }
    if (*(char *)(iVar4 + 0xac22) != '\0') {
      *(undefined4 *)((int)this + 0x6d80) = *(undefined4 *)(iVar4 + 0x4fb8);
      *(undefined4 *)((int)this + 0x6d84) = *(undefined4 *)(iVar4 + 0x4fbc);
      *(undefined4 *)((int)this + 0x6d88) = *(undefined4 *)(iVar4 + 0x4fc0);
      *(undefined4 *)((int)this + 0x6d8c) = *(undefined4 *)(iVar4 + 0x4fc4);
      *(undefined1 *)((int)local_10 + 0xc2f0) = 1;
      this = local_10;
    }
    if (*(char *)(iVar4 + 0xac21) != '\0') {
      FUN_10096190((int)this);
    }
    if (*(char *)(iVar4 + 0xac20) != '\0') {
      FUN_100961d1(this,*(int *)(iVar4 + 0x4f9c));
    }
    if (*(char *)(iVar4 + 0xac1d) != '\0') {
      pvVar5 = *(void **)(iVar4 + 0x4f98);
      local_10 = pvVar5;
      iVar11 = FUN_1009c445((void *)((int)this + 0x672c),(uint *)&local_10);
      FUN_10096c18(this,(int)pvVar5,iVar11);
    }
    iVar11 = 0;
    if (*(short *)(iVar4 + 0xa118) != -1) {
      local_10 = (void *)(iVar4 + 0x6118);
      do {
        uVar12 = (uint)*(ushort *)(iVar4 + 0xa118 + iVar11 * 4);
        local_c = *(uint **)((int)this + 0xc288);
        iVar13 = *(ushort *)(iVar4 + 0xa11a + iVar11 * 4) - uVar12;
        puVar14 = (undefined4 *)(uVar12 * 0x10 + (int)local_10);
        iVar15 = FUN_1009c445((void *)((int)this + 0x672c),(uint *)&local_c);
        FUN_1009658e(this,iVar15,uVar12,puVar14,iVar13);
        iVar11 = iVar11 + 1;
      } while (*(short *)(iVar4 + 0xa118 + iVar11 * 4) != -1);
    }
    iVar11 = 0;
    sVar2 = *(short *)(iVar4 + 0x526c);
    while (sVar2 != -1) {
      uVar12 = (uint)*(ushort *)(iVar4 + 0x526c + iVar11 * 4);
      local_10 = *(void **)((int)this + 0xc288);
      iVar13 = *(ushort *)(iVar4 + 0x526e + iVar11 * 4) - uVar12;
      puVar14 = (undefined4 *)(uVar12 * 0x10 + iVar4 + 0x5008);
      iVar15 = FUN_1009c445((void *)((int)this + 0x672c),(uint *)&local_10);
      FUN_100966d8(this,iVar15,uVar12,puVar14,iVar13);
      iVar11 = iVar11 + 1;
      sVar2 = *(short *)(iVar4 + 0x526c + iVar11 * 4);
    }
    iVar11 = 0;
    sVar2 = *(short *)(iVar4 + 0x5248);
    while (sVar2 != -1) {
      uVar12 = (uint)*(ushort *)(iVar4 + 0x5248 + iVar11 * 4);
      local_10 = *(void **)((int)this + 0xc288);
      iVar13 = *(ushort *)(iVar4 + 0x524a + iVar11 * 4) - uVar12;
      puVar14 = (undefined4 *)(iVar4 + 0x4fc8 + uVar12 * 4);
      iVar15 = FUN_1009c445((void *)((int)this + 0x672c),(uint *)&local_10);
      FUN_10096807(this,iVar15,uVar12,puVar14,iVar13);
      iVar11 = iVar11 + 1;
      sVar2 = *(short *)(iVar4 + 0x5248 + iVar11 * 4);
    }
    if (*(char *)(iVar4 + 0xac1c) != '\0') {
      pvVar5 = *(void **)(iVar4 + 0x4f94);
      local_10 = pvVar5;
      iVar11 = FUN_1009c2ef((void *)((int)this + 0x6764),(uint *)&local_10);
      FUN_1009620d(this,(int)pvVar5,iVar11);
    }
    local_8 = (char *)((int)this + 0x11);
    iVar11 = 0;
    sVar2 = *(short *)(iVar4 + 0xa91c);
    while (sVar2 != -1) {
      local_14 = (uint)*(ushort *)(iVar4 + 0xa91e + iVar11 * 4);
      uVar3 = *(ushort *)(iVar4 + 0xa91c + iVar11 * 4);
      if (*(char *)((int)this + 0x11) == '\0') {
        local_10 = *(void **)((int)this + 0xc284);
        local_c = (uint *)FUN_1009c2ef((void *)((int)this + 0x6764),(uint *)&local_10);
        uVar3 = *(ushort *)(iVar4 + 0xa91c + iVar11 * 4);
      }
      else {
        local_c = (uint *)0x0;
      }
      uVar12 = (uint)uVar3;
      FUN_100968fa(this,(int)local_c,uVar12,(undefined4 *)(uVar12 * 0x10 + iVar4 + 0x5318),
                   local_14 - uVar12);
      iVar11 = iVar11 + 1;
      sVar2 = *(short *)(iVar4 + 0xa91c + iVar11 * 4);
    }
    iVar11 = 0;
    if (*(short *)(iVar4 + 0x52b4) != -1) {
      local_c = (uint *)(iVar4 + 0x5148);
      pcVar16 = (char *)((int)this + 0x11);
      do {
        local_10 = (void *)(uint)*(ushort *)(iVar4 + 0x52b6 + iVar11 * 4);
        uVar3 = *(ushort *)(iVar4 + 0x52b4 + iVar11 * 4);
        if (*pcVar16 == '\0') {
          local_14 = *(uint *)((int)this + 0xc284);
          iVar13 = FUN_1009c2ef((void *)((int)this + 0x6764),&local_14);
          uVar3 = *(ushort *)(iVar4 + 0x52b4 + iVar11 * 4);
        }
        else {
          iVar13 = 0;
        }
        uVar12 = (uint)uVar3;
        FUN_10096a0d(this,iVar13,uVar12,local_c + uVar12 * 4,(int)local_10 - uVar12);
        iVar11 = iVar11 + 1;
        pcVar16 = local_8;
      } while (*(short *)(iVar4 + 0x52b4 + iVar11 * 4) != -1);
    }
    iVar11 = 0;
    sVar2 = *(short *)(iVar4 + 0x5290);
    while (sVar2 != -1) {
      uVar12 = (uint)*(ushort *)(iVar4 + 0x5290 + iVar11 * 4);
      local_14 = *(uint *)((int)this + 0xc284);
      iVar13 = *(ushort *)(iVar4 + 0x5292 + iVar11 * 4) - uVar12;
      puVar14 = (undefined4 *)(iVar4 + 0x5108 + uVar12 * 4);
      iVar15 = FUN_1009c2ef((void *)((int)this + 0x6764),&local_14);
      FUN_10096b21(this,iVar15,uVar12,puVar14,iVar13);
      iVar11 = iVar11 + 1;
      sVar2 = *(short *)(iVar4 + 0x5290 + iVar11 * 4);
    }
  }
  local_c = &local_18;
  FUN_10003f38((char *)((int)&param_1 + 3));
  return local_1c;
}

