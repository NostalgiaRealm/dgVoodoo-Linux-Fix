/*
 * FUN_100069fd at 100069fd
 * undefined __thiscall FUN_100069fd(void * this, uint param_1)
 * Address ranges: 100069fd-10006b42
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100069fd(void *this,uint param_1)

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
  iVar2 = *(int *)(*(int *)((int)this + 0x3b4) + param_1 * 4);
  puVar1 = (uint *)(iVar2 + 0xac0c);
  local_c = *puVar1;
  while( true ) {
    uVar7 = 0;
    if (local_c != 0) {
      for (; (local_c >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_c != 0) break;
    local_8 = local_8 + 0x20;
    if (0xf < local_8) goto LAB_10006a97;
    local_c = puVar1[local_8 >> 5];
  }
  pbVar4 = (byte *)((int)&local_c + ((int)uVar7 >> 3));
  *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
  iVar5 = uVar7 + local_8;
  uVar7 = local_8;
  while (iVar5 != -1) {
    piVar3 = *(int **)(iVar2 + 0x52d8 + iVar5 * 4);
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
        if (0xf < uVar7) goto LAB_10006a97;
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
LAB_10006a97:
  puVar1 = (uint *)(iVar2 + 0xac18);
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
    if (0xf < local_8) goto LAB_10006b1a;
    local_c = puVar1[local_8 >> 5];
  }
  pbVar4 = (byte *)((int)&local_c + ((int)uVar7 >> 3));
  *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
  iVar5 = uVar7 + local_8;
  uVar7 = local_8;
  while (local_8 = uVar7, iVar5 != -1) {
    piVar3 = *(int **)(iVar2 + 0xaae4 + iVar5 * 4);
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
        if (0xf < uVar7) goto LAB_10006b1a;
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
LAB_10006b1a:
  if ((*(char *)(iVar2 + 0xac1e) != '\0') && (*(int **)(iVar2 + 0xaae0) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar2 + 0xaae0) + 8))();
  }
  FUN_10018822(this,param_1);
  return;
}

