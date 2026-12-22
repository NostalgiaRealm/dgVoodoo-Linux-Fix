/*
 * FUN_10004ffb at 10004ffb
 * int __thiscall FUN_10004ffb(void * this, uint param_1)
 * Address ranges: 10004ffb-10005277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10004ffb(void *this,uint param_1)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_14;
  uint local_10;
  int local_c;
  void *local_8;
  
  local_8 = this;
  local_c = FUN_1001948f(this,param_1);
  pvVar9 = local_8;
  if (local_c < 0) {
    return local_c;
  }
  iVar3 = *(int *)(*(int *)((int)local_8 + 0x3b4) + -4 + param_1 * 4);
  local_10 = 0;
  puVar1 = (uint *)(iVar3 + 0xac0c);
  local_14 = *puVar1;
  while( true ) {
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 != 0) break;
    local_10 = local_10 + 0x20;
    if (0xf < local_10) goto LAB_100050d4;
    local_14 = puVar1[local_10 >> 5];
  }
  pbVar5 = (byte *)((int)&local_14 + ((int)uVar6 >> 3));
  *pbVar5 = *pbVar5 & ~('\x01' << (uVar6 & 7));
  iVar7 = uVar6 + local_10;
  while (uVar6 = local_10, iVar7 != -1) {
    piVar4 = *(int **)((int)pvVar9 + iVar7 * 4 + 0x1258);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      pvVar9 = local_8;
    }
    piVar4 = *(int **)(iVar3 + 0x52d8 + iVar7 * 4);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
      pvVar9 = local_8;
    }
    *(undefined4 *)(iVar3 + 0x52d8 + iVar7 * 4) = *(undefined4 *)((int)pvVar9 + iVar7 * 4 + 0x1258);
    uVar11 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    if (local_14 == 0) {
      do {
        uVar6 = uVar6 + 0x20;
        local_10 = uVar6;
        if (0xf < uVar6) goto LAB_100050d4;
        local_14 = puVar1[uVar6 >> 5];
        uVar11 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
      } while (local_14 == 0);
    }
    pbVar5 = (byte *)((int)&local_14 + ((int)uVar11 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar11 & 7));
    iVar7 = local_10 + uVar11;
  }
LAB_100050d4:
  puVar1 = (uint *)(iVar3 + 0xac18);
  local_14 = *puVar1;
  local_10 = 0;
  while( true ) {
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 != 0) goto LAB_1000517b;
    local_10 = local_10 + 0x20;
    if (0xf < local_10) break;
    local_14 = puVar1[local_10 >> 5];
  }
LAB_10005190:
  if (*(char *)(iVar3 + 0xac1e) != '\0') {
    if (*(int **)((int)pvVar9 + 0x658c) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar9 + 0x658c) + 4))();
      pvVar9 = local_8;
    }
    if (*(int **)(iVar3 + 0xaae0) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0xaae0) + 8))();
      pvVar9 = local_8;
    }
    *(undefined4 *)(iVar3 + 0xaae0) = *(undefined4 *)((int)pvVar9 + 0x658c);
  }
  iVar7 = 0;
  sVar2 = *(short *)(iVar3 + 0xa118);
  while (sVar2 != -1) {
    uVar6 = (uint)*(ushort *)(iVar3 + 0xa118 + iVar7 * 4);
    iVar10 = uVar6 * 0x10;
    puVar12 = (undefined4 *)((int)local_8 + iVar10 + 0x12ac);
    puVar13 = (undefined4 *)(iVar3 + 0x6118 + iVar10);
    for (iVar8 = (*(ushort *)(iVar3 + 0xa11a + iVar7 * 4) - uVar6) * 4; iVar8 != 0;
        iVar8 = iVar8 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    iVar7 = iVar7 + 1;
    sVar2 = *(short *)(iVar3 + 0xa118 + iVar7 * 4);
  }
  iVar7 = 0;
  sVar2 = *(short *)(iVar3 + 0xa91c);
  while (sVar2 != -1) {
    uVar6 = (uint)*(ushort *)(iVar3 + 0xa91c + iVar7 * 4);
    iVar10 = uVar6 * 0x10;
    puVar12 = (undefined4 *)((int)local_8 + iVar10 + 0x52ac);
    puVar13 = (undefined4 *)(iVar3 + 0x5318 + iVar10);
    for (iVar8 = (*(ushort *)(iVar3 + 0xa91e + iVar7 * 4) - uVar6) * 4; iVar8 != 0;
        iVar8 = iVar8 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    iVar7 = iVar7 + 1;
    sVar2 = *(short *)(iVar3 + 0xa91c + iVar7 * 4);
  }
  return local_c;
LAB_1000517b:
  while( true ) {
    pbVar5 = (byte *)((int)&local_14 + ((int)uVar6 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar6 & 7));
    uVar11 = local_10;
    iVar7 = local_10 + uVar6;
    if (iVar7 == -1) break;
    piVar4 = *(int **)((int)pvVar9 + iVar7 * 4 + 26000);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
      pvVar9 = local_8;
    }
    piVar4 = *(int **)(iVar3 + 0xaae4 + iVar7 * 4);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc))();
      pvVar9 = local_8;
    }
    *(undefined4 *)(iVar3 + 0xaae4 + iVar7 * 4) = *(undefined4 *)((int)pvVar9 + iVar7 * 4 + 26000);
    *(undefined4 *)(iVar3 + 0xab64 + iVar7 * 4) = *(undefined4 *)((int)pvVar9 + iVar7 * 4 + 0x65d0);
    *(undefined4 *)(iVar3 + 0xab24 + iVar7 * 4) = *(undefined4 *)((int)pvVar9 + iVar7 * 4 + 0x6610);
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 == 0) {
      do {
        uVar11 = uVar11 + 0x20;
        local_10 = uVar11;
        if (0xf < uVar11) goto LAB_10005190;
        local_14 = puVar1[uVar11 >> 5];
        uVar6 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_14 == 0);
    }
  }
  goto LAB_10005190;
}

