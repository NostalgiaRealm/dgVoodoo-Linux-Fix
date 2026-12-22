/*
 * FUN_100060cb at 100060cb
 * undefined __thiscall FUN_100060cb(void * this, uint param_1)
 * Address ranges: 100060cb-10006210
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100060cb(void *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(*(int *)((int)this + 0x210) + param_1 * 4);
  puVar1 = (uint *)(iVar2 + 0x9390);
  local_c = *puVar1;
  while( true ) {
    uVar7 = 0;
    if (local_c != 0) {
      for (; (local_c >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_c != 0) break;
    local_8 = local_8 + 0x20;
    if (7 < local_8) goto LAB_10006165;
    local_c = puVar1[local_8 >> 5];
  }
  pbVar4 = (byte *)((int)&local_c + ((int)uVar7 >> 3));
  *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
  iVar5 = uVar7 + local_8;
  uVar7 = local_8;
  while (iVar5 != -1) {
    piVar3 = *(int **)(iVar2 + 0x49b4 + iVar5 * 4);
    local_8 = uVar7;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uVar6 = 0;
    if (local_c != 0) {
      for (; (local_c >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_c == 0) {
      do {
        uVar7 = uVar7 + 0x20;
        local_8 = uVar7;
        if (7 < uVar7) goto LAB_10006165;
        local_c = puVar1[uVar7 >> 5];
        uVar6 = 0;
        if (local_c != 0) {
          for (; (local_c >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_c == 0);
    }
    pbVar4 = (byte *)((int)&local_c + ((int)uVar6 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    uVar7 = local_8;
    iVar5 = uVar6 + local_8;
  }
LAB_10006165:
  puVar1 = (uint *)(iVar2 + 0x939c);
  local_c = *puVar1;
  local_8 = 0;
  while( true ) {
    uVar7 = 0;
    if (local_c != 0) {
      for (; (local_c >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_c != 0) break;
    local_8 = local_8 + 0x20;
    if (0xf < local_8) goto LAB_100061e8;
    local_c = puVar1[local_8 >> 5];
  }
  pbVar4 = (byte *)((int)&local_c + ((int)uVar7 >> 3));
  *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
  iVar5 = uVar7 + local_8;
  uVar7 = local_8;
  while (local_8 = uVar7, iVar5 != -1) {
    piVar3 = *(int **)(iVar2 + 0x9270 + iVar5 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))();
    }
    uVar6 = 0;
    if (local_c != 0) {
      for (; (local_c >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_c == 0) {
      do {
        uVar7 = uVar7 + 0x20;
        local_8 = uVar7;
        if (0xf < uVar7) goto LAB_100061e8;
        local_c = puVar1[uVar7 >> 5];
        uVar6 = 0;
        if (local_c != 0) {
          for (; (local_c >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_c == 0);
    }
    pbVar4 = (byte *)((int)&local_c + ((int)uVar6 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    uVar7 = local_8;
    iVar5 = uVar6 + local_8;
  }
LAB_100061e8:
  if ((*(char *)(iVar2 + 0x93a2) != '\0') && (*(int **)(iVar2 + 0x926c) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar2 + 0x926c) + 8))();
  }
  FUN_100144df(this,param_1);
  return;
}

