/*
 * FUN_1000758c at 1000758c
 * undefined4 __thiscall FUN_1000758c(void * this, uint param_1)
 * Address ranges: 1000758c-100078eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000758c(void *this,uint param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  void *local_14;
  void *local_10;
  uint local_c;
  void *local_8;
  
  uVar6 = 0x88760835;
  local_8 = this;
  if ((((*(char *)((int)this + 0x224) != '\0') || (uVar6 = 0x88760834, param_1 == 0)) ||
      (*(uint *)((int)this + 0x218) < param_1)) ||
     (iVar1 = *(int *)(*(int *)((int)this + 0x214) + -4 + param_1 * 4), iVar1 == 0)) {
    return uVar6;
  }
  puVar8 = (uint *)(iVar1 + 0xa1c);
  local_28 = *puVar8;
  local_24 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_28 != 0) break;
    local_24 = local_24 + 0x20;
    if (0x98 < local_24) goto LAB_10007658;
    local_28 = puVar8[local_24 >> 5];
  }
  pbVar2 = (byte *)((int)&local_28 + ((int)uVar5 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
  iVar3 = uVar5 + local_24;
  while (iVar3 != -1) {
    *(undefined4 *)(iVar1 + 8 + iVar3 * 4) = *(undefined4 *)((int)this + iVar3 * 4 + 0x290);
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_28 == 0) {
      do {
        local_24 = local_24 + 0x20;
        if (0x98 < local_24) goto LAB_10007658;
        local_28 = puVar8[local_24 >> 5];
        uVar5 = 0;
        if (local_28 != 0) {
          for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_28 == 0);
    }
    pbVar2 = (byte *)((int)&local_28 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = local_24 + uVar5;
  }
LAB_10007658:
  puVar8 = (uint *)(iVar1 + 0xa30);
  local_28 = *puVar8;
  local_24 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_28 != 0) goto LAB_100076cb;
    local_24 = local_24 + 0x20;
    if (199 < local_24) break;
    local_28 = puVar8[local_24 >> 5];
  }
LAB_100076db:
  puVar8 = (uint *)(iVar1 + 0xa4c);
  local_28 = *puVar8;
  local_24 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_28 != 0) break;
    local_24 = local_24 + 0x20;
    if (0xd < local_24) goto LAB_10007763;
    local_28 = puVar8[local_24 >> 5];
  }
  pbVar2 = (byte *)((int)&local_28 + ((int)uVar5 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
  iVar3 = local_24 + uVar5;
  while (iVar3 != -1) {
    puVar9 = (undefined4 *)(*(int *)((int)this + 0x9cc) + iVar3 * 0x40);
    puVar10 = (undefined4 *)(iVar1 + 0x58c + iVar3 * 0x40);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_28 == 0) {
      do {
        local_24 = local_24 + 0x20;
        if (0xd < local_24) goto LAB_10007763;
        local_28 = puVar8[local_24 >> 5];
        uVar5 = 0;
        if (local_28 != 0) {
          for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_28 == 0);
    }
    pbVar2 = (byte *)((int)&local_28 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = uVar5 + local_24;
  }
LAB_10007763:
  if (*(char *)(iVar1 + 0xa59) != '\0') {
    puVar9 = (undefined4 *)((int)this + 0x104);
    puVar10 = (undefined4 *)(iVar1 + 0x90c);
    for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  local_c = 0;
  if (*(int *)(iVar1 + 0x9d4) != 0) {
    local_10 = (void *)((int)this + 0x14c);
    local_14 = (void *)((int)this + 0x178);
    do {
      uVar5 = local_c;
      iVar3 = local_c * 0x80;
      puVar8 = (uint *)(*(int *)(iVar1 + 0x9d0) + 8 + iVar3);
      if (puVar8 != (uint *)0x0) {
        local_20 = (undefined4 *)(*(int *)(iVar1 + 0x9d0) + 0xc + iVar3);
        param_1 = *puVar8;
        local_1c = (undefined4 *)FUN_10008332(local_10,&param_1);
        if (local_1c != (undefined4 *)0x0) {
          uVar4 = FUN_10008278(local_14,(int *)&param_1);
          iVar7 = *(int *)(iVar1 + 0x9d0);
          *(bool *)(iVar7 + 0x78 + iVar3) = uVar4 != 0xffffffff;
          if (*(char *)(iVar7 + 0x79 + iVar3) != '\0') {
            puVar9 = local_1c;
            for (iVar3 = 0x1b; uVar5 = local_c, iVar3 != 0; iVar3 = iVar3 + -1) {
              *local_20 = *puVar9;
              puVar9 = puVar9 + 1;
              local_20 = local_20 + 1;
            }
          }
        }
      }
      local_c = uVar5 + 1;
    } while (uVar5 + 1 < *(uint *)(iVar1 + 0x9d4));
  }
  if (*(char *)(iVar1 + 0xa58) != '\0') {
    puVar9 = (undefined4 *)((int)local_8 + 0x2c);
    puVar10 = (undefined4 *)(iVar1 + 0x954);
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  puVar8 = (uint *)(iVar1 + 0xa54);
  local_28 = *puVar8;
  local_24 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_28 != 0) break;
    local_24 = local_24 + 0x20;
    if (5 < local_24) {
      return 0;
    }
    local_28 = puVar8[local_24 >> 5];
  }
  pbVar2 = (byte *)((int)&local_28 + ((int)uVar5 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
  iVar3 = local_24 + uVar5;
  do {
    if (iVar3 == -1) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x96c + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x230);
    *(undefined4 *)(iVar1 + 0x970 + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x234);
    *(undefined4 *)(iVar1 + 0x974 + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x238);
    *(undefined4 *)(iVar1 + 0x978 + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x23c);
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_28 == 0) {
      do {
        local_24 = local_24 + 0x20;
        if (5 < local_24) {
          return 0;
        }
        local_28 = puVar8[local_24 >> 5];
        uVar5 = 0;
        if (local_28 != 0) {
          for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_28 == 0);
    }
    pbVar2 = (byte *)((int)&local_28 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = local_24 + uVar5;
  } while( true );
LAB_100076cb:
  while( true ) {
    pbVar2 = (byte *)((int)&local_28 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = uVar5 + local_24;
    if (iVar3 == -1) break;
    iVar3 = (iVar3 / 0x19) * 0x19 + iVar3 % 0x19;
    *(undefined4 *)(iVar1 + 0x26c + iVar3 * 4) = *(undefined4 *)((int)local_8 + iVar3 * 4 + 0x4f4);
    uVar5 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    this = local_8;
    if (local_28 == 0) {
      do {
        local_24 = local_24 + 0x20;
        if (199 < local_24) goto LAB_100076db;
        local_28 = puVar8[local_24 >> 5];
        uVar5 = 0;
        if (local_28 != 0) {
          for (; (local_28 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_28 == 0);
    }
  }
  goto LAB_100076db;
}

