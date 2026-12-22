/*
 * FUN_100047f8 at 100047f8
 * int __thiscall FUN_100047f8(void * this, uint param_1)
 * Address ranges: 100047f8-10004a6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100047f8(void *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint local_10;
  uint local_c;
  void *local_8;
  
  local_8 = this;
  iVar5 = FUN_10015193(this,param_1);
  pvVar8 = local_8;
  if (iVar5 < 0) {
    return iVar5;
  }
  iVar2 = *(int *)(*(int *)((int)local_8 + 0x210) + -4 + param_1 * 4);
  local_c = 0;
  puVar1 = (uint *)(iVar2 + 0x9390);
  local_10 = *puVar1;
  while( true ) {
    uVar11 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    if (local_10 != 0) break;
    local_c = local_c + 0x20;
    if (7 < local_c) goto LAB_100048cf;
    local_10 = puVar1[local_c >> 5];
  }
  pbVar4 = (byte *)((int)&local_10 + ((int)uVar11 >> 3));
  *pbVar4 = *pbVar4 & ~('\x01' << (uVar11 & 7));
  iVar6 = uVar11 + local_c;
  while (uVar11 = local_c, iVar6 != -1) {
    piVar3 = *(int **)((int)pvVar8 + iVar6 * 4 + 0xf94);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
      pvVar8 = local_8;
    }
    piVar3 = *(int **)(iVar2 + 0x49b4 + iVar6 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
      pvVar8 = local_8;
    }
    *(undefined4 *)(iVar2 + 0x49b4 + iVar6 * 4) = *(undefined4 *)((int)pvVar8 + iVar6 * 4 + 0xf94);
    uVar9 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
      }
    }
    if (local_10 == 0) {
      do {
        uVar11 = uVar11 + 0x20;
        local_c = uVar11;
        if (7 < uVar11) goto LAB_100048cf;
        local_10 = puVar1[uVar11 >> 5];
        uVar9 = 0;
        if (local_10 != 0) {
          for (; (local_10 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
          }
        }
      } while (local_10 == 0);
    }
    pbVar4 = (byte *)((int)&local_10 + ((int)uVar9 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar9 & 7));
    iVar6 = local_c + uVar9;
  }
LAB_100048cf:
  puVar1 = (uint *)(iVar2 + 0x939c);
  local_10 = *puVar1;
  local_c = 0;
  while( true ) {
    uVar11 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    if (local_10 != 0) goto LAB_10004976;
    local_c = local_c + 0x20;
    if (0xf < local_c) break;
    local_10 = puVar1[local_c >> 5];
  }
LAB_1000498b:
  if (*(char *)(iVar2 + 0x93a2) != '\0') {
    if (*(int **)((int)pvVar8 + 0x57b8) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar8 + 0x57b8) + 4))();
      pvVar8 = local_8;
    }
    if (*(int **)(iVar2 + 0x926c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x926c) + 8))();
      pvVar8 = local_8;
    }
    *(undefined4 *)(iVar2 + 0x926c) = *(undefined4 *)((int)pvVar8 + 0x57b8);
  }
  iVar6 = 0;
  if (*(short *)(iVar2 + 0x8a54) != -1) {
    do {
      uVar11 = (uint)*(ushort *)(iVar2 + 0x8a54 + iVar6 * 4);
      iVar7 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      puVar10 = (undefined4 *)((uVar11 + 0x122) * 0x10 + (int)pvVar8);
      puVar12 = (undefined4 *)(uVar11 * 0x10 + iVar2 + 0x4a54);
      for (iVar7 = (*(ushort *)(iVar2 + 0x8a56 + iVar7) - uVar11) * 4; iVar7 != 0;
          iVar7 = iVar7 + -1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
    } while (*(short *)(iVar2 + 0x8a54 + iVar6 * 4) != -1);
  }
  iVar6 = 0;
  if (*(short *)(iVar2 + 0x9258) == -1) {
    return iVar5;
  }
  do {
    uVar11 = (uint)*(ushort *)(iVar2 + 0x9258 + iVar6 * 4);
    iVar7 = iVar6 * 4;
    iVar6 = iVar6 + 1;
    puVar10 = (undefined4 *)((uVar11 + 0x533) * 0x10 + (int)pvVar8);
    puVar12 = (undefined4 *)(uVar11 * 0x10 + iVar2 + 0x49d4);
    for (iVar7 = (*(ushort *)(iVar2 + 0x925a + iVar7) - uVar11) * 4; iVar7 != 0; iVar7 = iVar7 + -1)
    {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
  } while (*(short *)(iVar2 + 0x9258 + iVar6 * 4) != -1);
  return iVar5;
LAB_10004976:
  while( true ) {
    pbVar4 = (byte *)((int)&local_10 + ((int)uVar11 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar11 & 7));
    uVar9 = local_c;
    iVar6 = local_c + uVar11;
    if (iVar6 == -1) break;
    piVar3 = *(int **)((int)pvVar8 + iVar6 * 4 + 0x57bc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
      pvVar8 = local_8;
    }
    piVar3 = *(int **)(iVar2 + 0x9270 + iVar6 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))();
      pvVar8 = local_8;
    }
    *(undefined4 *)(iVar2 + 0x9270 + iVar6 * 4) = *(undefined4 *)((int)pvVar8 + iVar6 * 4 + 0x57bc);
    *(undefined4 *)(iVar2 + 0x92f0 + iVar6 * 4) = *(undefined4 *)((int)pvVar8 + iVar6 * 4 + 0x57fc);
    *(undefined4 *)(iVar2 + 0x92b0 + iVar6 * 4) = *(undefined4 *)((int)pvVar8 + iVar6 * 4 + 0x583c);
    uVar11 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    if (local_10 == 0) {
      do {
        uVar9 = uVar9 + 0x20;
        local_c = uVar9;
        if (0xf < uVar9) goto LAB_1000498b;
        local_10 = puVar1[uVar9 >> 5];
        uVar11 = 0;
        if (local_10 != 0) {
          for (; (local_10 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
      } while (local_10 == 0);
    }
  }
  goto LAB_1000498b;
}

