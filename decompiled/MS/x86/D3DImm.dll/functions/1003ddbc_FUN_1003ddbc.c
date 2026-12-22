/*
 * FUN_1003ddbc at 1003ddbc
 * undefined __thiscall FUN_1003ddbc(void * this, uint param_1)
 * Address ranges: 1003ddbc-1003de6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ddbc(void *this,uint param_1)

{
  uint *puVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  local_8 = *(int *)(*(int *)((int)this + 0x214) + param_1 * 4);
  puVar1 = (uint *)(local_8 + 0xa50);
  local_10 = *puVar1;
  while( true ) {
    uVar7 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_10 != 0) break;
    local_c = local_c + 0x20;
    if (7 < local_c) goto LAB_1003de61;
    local_10 = puVar1[local_c >> 5];
  }
  pbVar3 = (byte *)((int)&local_10 + ((int)uVar7 >> 3));
  *pbVar3 = *pbVar3 & ~('\x01' << (uVar7 & 7));
  iVar4 = local_8;
  iVar5 = uVar7 + local_c;
  uVar7 = local_c;
  while (local_c = uVar7, iVar5 != -1) {
    piVar2 = *(int **)(iVar4 + 0x9fc + iVar5 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    uVar6 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_10 == 0) {
      do {
        uVar7 = uVar7 + 0x20;
        local_c = uVar7;
        if (7 < uVar7) goto LAB_1003de61;
        local_10 = puVar1[uVar7 >> 5];
        uVar6 = 0;
        if (local_10 != 0) {
          for (; (local_10 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_10 == 0);
    }
    pbVar3 = (byte *)((int)&local_10 + ((int)uVar6 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
    uVar7 = local_c;
    iVar5 = uVar6 + local_c;
  }
LAB_1003de61:
  FUN_100068fc(this,param_1);
  return;
}

