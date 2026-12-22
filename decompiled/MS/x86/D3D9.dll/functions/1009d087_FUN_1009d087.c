/*
 * FUN_1009d087 at 1009d087
 * undefined __fastcall FUN_1009d087(undefined4 * param_1)
 * Address ranges: 1009d087-1009d1ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d087(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint local_10;
  uint local_c;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1[4] + 0xdd0) >> 2) & 1);
  if ((*(char *)(param_1[6] + 0xac1d) != '\0') &&
     (puVar2 = *(undefined4 **)(param_1[6] + 0x4f98), puVar2 != (undefined4 *)0x0)) {
    FUN_1009eb2c(puVar2);
  }
  if ((*(char *)(param_1[6] + 0xac1c) != '\0') &&
     (puVar2 = *(undefined4 **)(param_1[6] + 0x4f94), puVar2 != (undefined4 *)0x0)) {
    FUN_1009cc8c(puVar2);
  }
  if (*(undefined4 **)(param_1[6] + 0x4f9c) != (undefined4 *)0x0) {
    FUN_1009e884(*(undefined4 **)(param_1[6] + 0x4f9c));
  }
  puVar6 = (uint *)(param_1[6] + 0xac50);
  local_10 = *puVar6;
  local_c = 0;
  while( true ) {
    uVar7 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_10 != 0) break;
    local_c = local_c + 0x20;
    if (4 < local_c) goto LAB_1009d17d;
    local_10 = puVar6[local_c >> 5];
  }
  pbVar4 = (byte *)((int)&local_10 + ((int)uVar7 >> 3));
  *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
  iVar1 = local_c + uVar7;
  uVar7 = local_c;
  while (local_c = uVar7, iVar1 != -1) {
    piVar3 = *(int **)(param_1[6] + 0x4fa0 + iVar1 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uVar5 = 0;
    if (local_10 != 0) {
      for (; (local_10 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_10 == 0) {
      do {
        uVar7 = uVar7 + 0x20;
        local_c = uVar7;
        if (4 < uVar7) goto LAB_1009d17d;
        local_10 = puVar6[uVar7 >> 5];
        uVar5 = 0;
        if (local_10 != 0) {
          for (; (local_10 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_10 == 0);
    }
    pbVar4 = (byte *)((int)&local_10 + ((int)uVar5 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar5 & 7));
    uVar7 = local_c;
    iVar1 = local_c + uVar5;
  }
LAB_1009d17d:
  this = (void *)param_1[4];
  uVar8 = 0;
  uVar7 = param_1[5];
  uVar5 = *(uint *)((int)this + 0x6794);
  if (uVar5 != 0) {
    do {
      if (*(undefined4 **)(*(int *)((int)this + 0x6790) + uVar8 * 4) == param_1) {
        if (uVar8 != 0xffffffff) {
          uVar8 = uVar8 + 1;
          if (uVar8 < uVar5) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0x6790) + -4 + uVar8 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x6790) + uVar8 * 4);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)((int)this + 0x6794));
          }
          *(int *)((int)this + 0x6794) = *(int *)((int)this + 0x6794) + -1;
        }
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  FUN_10004fc9(this,uVar7);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_100d8524;
    FUN_100d0aac(param_1);
  }
  FUN_10003f38(&local_5);
  return;
}

