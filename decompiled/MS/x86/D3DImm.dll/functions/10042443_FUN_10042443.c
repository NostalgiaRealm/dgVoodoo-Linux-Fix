/*
 * FUN_10042443 at 10042443
 * int __thiscall FUN_10042443(void * this, uint param_1)
 * Address ranges: 10042443-10042711
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10042443(void *this,uint param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  ushort in_FPUControlWord;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  void *local_14;
  uint *local_10;
  int local_c;
  uint local_8;
  
  local_14 = this;
  BVar6 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar6 == 0) {
    FUN_1003c823();
  }
  local_10 = &local_1c;
  local_1c = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_1c = (uint)in_FPUControlWord;
  }
  local_20 = FUN_10007189(this,param_1);
  if (-1 < local_20) {
    local_24 = 0;
    iVar9 = *(int *)(*(int *)((int)this + 0x214) + -4 + param_1 * 4);
    local_c = iVar9;
    puVar1 = (uint *)(iVar9 + 0xa1c);
    local_28 = *puVar1;
    uVar11 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    if (local_28 == 0) {
      local_24 = 0;
      do {
        local_24 = local_24 + 0x20;
        if (0x98 < local_24) {
          iVar7 = -1;
          goto LAB_10042555;
        }
        local_28 = puVar1[local_24 >> 5];
        uVar11 = 0;
        if (local_28 != 0) {
          for (; (local_28 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
      } while (local_28 == 0);
    }
    pbVar5 = (byte *)((int)&local_28 + ((int)uVar11 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar11 & 7));
    iVar7 = uVar11 + local_24;
LAB_10042555:
    iVar12 = local_c;
    uVar11 = local_24;
    if (iVar7 != -1) {
      FUN_1003e72a(this,iVar7,*(uint *)(iVar9 + 8 + iVar7 * 4));
      uVar8 = 0;
      if (local_28 != 0) {
        for (; (local_28 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      if (local_28 == 0) {
        do {
          uVar11 = uVar11 + 0x20;
          local_24 = uVar11;
          if (0x98 < uVar11) {
            iVar7 = -1;
            iVar9 = local_c;
            goto LAB_10042555;
          }
          local_28 = puVar1[uVar11 >> 5];
          uVar8 = 0;
          if (local_28 != 0) {
            for (; (local_28 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
        } while (local_28 == 0);
      }
      pbVar5 = (byte *)((int)&local_28 + ((int)uVar8 >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar8 & 7));
      iVar7 = uVar8 + local_24;
      iVar9 = local_c;
      goto LAB_10042555;
    }
    local_24 = 0;
    puVar1 = (uint *)(local_c + 0xa50);
    local_28 = *puVar1;
    uVar11 = 0;
    if (local_28 != 0) {
      for (; (local_28 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    if (local_28 == 0) {
      param_1 = 0;
      do {
        param_1 = param_1 + 0x20;
        local_24 = param_1;
        if (7 < param_1) goto LAB_100425ae;
        local_28 = puVar1[param_1 >> 5];
        uVar11 = 0;
        if (local_28 != 0) {
          for (; (local_28 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
      } while (local_28 == 0);
    }
    pbVar5 = (byte *)((int)&local_28 + ((int)uVar11 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar11 & 7));
    uVar11 = local_24 + uVar11;
LAB_100426d8:
    while (param_1 = local_24, uVar11 != 0xffffffff) {
      piVar2 = *(int **)(iVar12 + 0x9dc + uVar11 * 4);
      local_8 = uVar11;
      if (piVar2 == (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x74))(uVar11,0,0,0,0,0,0);
      }
      else {
        iVar9 = (**(code **)(*piVar2 + 0x38))();
        if ((*(uint *)(iVar9 + 4) & 0x10000) == 0) {
LAB_100425d9:
          local_10 = (uint *)((uint)local_10 & 0xffffff00);
        }
        else {
          local_10 = (uint *)CONCAT31(local_10._1_3_,1);
          if ((*(byte *)(iVar9 + 0x4c) & 4) != 0) goto LAB_100425d9;
        }
        piVar2 = *(int **)(iVar12 + 0x9dc + uVar11 * 4);
        uVar3 = *(undefined4 *)(iVar9 + 0x40);
        local_18 = piVar2[1];
        uVar4 = *(undefined4 *)(local_18 + 0x50);
        iVar9 = **(int **)((int)local_14 + 0x14);
        uVar10 = (**(code **)(*piVar2 + 0x3c))(local_10,0);
        uVar11 = local_8;
        this = local_14;
        (**(code **)(iVar9 + 0x74))(local_8,*(undefined4 *)(local_18 + 0x6c),uVar4,uVar3,uVar10);
        iVar12 = local_c;
      }
      piVar2 = *(int **)(iVar12 + 0x9fc + uVar11 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      piVar2 = *(int **)((int)this + uVar11 * 4 + 0x14f4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      iVar9 = *(int *)(iVar12 + 0x9dc + uVar11 * 4);
      *(int *)((int)this + uVar11 * 4 + 0x14d4) = iVar9;
      *(undefined4 *)((int)this + uVar11 * 4 + 0x14f4) =
           *(undefined4 *)(iVar12 + 0x9fc + uVar11 * 4);
      *(uint *)((int)this + 0x934) =
           *(uint *)((int)this + 0x934) |
           (uint)((iVar9 != 0) != (bool)*(char *)(uVar11 + 0x8f4 + (int)this)) <<
           ((byte)uVar11 & 0x1f);
      *(bool *)(uVar11 + 0x8f4 + (int)this) = iVar9 != 0;
      uVar8 = 0;
      bVar13 = local_28 != 0;
      if (bVar13) {
        for (; (local_28 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      *(uint *)((int)this + 0x938) = *(uint *)((int)this + 0x938) | 1 << (uVar11 & 0x1f);
      while (!bVar13) {
        param_1 = param_1 + 0x20;
        local_24 = param_1;
        if (7 < param_1) goto LAB_100425ae;
        local_28 = puVar1[param_1 >> 5];
        uVar8 = 0;
        bVar13 = local_28 != 0;
        if (bVar13) {
          for (; (local_28 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
      }
      pbVar5 = (byte *)((int)&local_28 + ((int)uVar8 >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar8 & 7));
      uVar11 = local_24 + uVar8;
    }
    local_8 = 0xffffffff;
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return local_20;
LAB_100425ae:
  uVar11 = 0xffffffff;
  local_24 = param_1;
  goto LAB_100426d8;
}

