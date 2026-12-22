/*
 * FUN_10005278 at 10005278
 * int __thiscall FUN_10005278(void * this, uint param_1)
 * Address ranges: 10005278-1000554c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10005278(void *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_c = FUN_10019088(this,param_1);
  if (local_c < 0) {
    return local_c;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x3b4) + -4 + param_1 * 4);
  local_10 = 0;
  puVar1 = (uint *)(iVar2 + 0xac18);
  local_14 = *puVar1;
  while( true ) {
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 != 0) goto LAB_10005314;
    local_10 = local_10 + 0x20;
    if (0xf < local_10) break;
    local_14 = puVar1[local_10 >> 5];
  }
LAB_10005324:
  if (*(char *)(iVar2 + 0xac1e) != '\0') {
    FUN_10006942(this,*(int **)(iVar2 + 0xaae0));
  }
  puVar1 = (uint *)(iVar2 + 0xac0c);
  local_14 = *puVar1;
  local_10 = 0;
  while( true ) {
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 != 0) goto LAB_10005519;
    local_10 = local_10 + 0x20;
    if (0xf < local_10) break;
    local_14 = puVar1[local_10 >> 5];
  }
LAB_1000552d:
  if (*(char *)(iVar2 + 0xac1f) != '\0') {
    FUN_10006b43(this,*(int *)(iVar2 + 0xaba4));
  }
  return local_c;
LAB_10005314:
  while( true ) {
    pbVar4 = (byte *)((int)&local_14 + ((int)uVar6 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    uVar10 = local_10;
    uVar6 = uVar6 + local_10;
    if (uVar6 == 0xffffffff) break;
    FUN_100067b2(this,uVar6,*(int **)(iVar2 + 0xaae4 + uVar6 * 4),
                 *(int *)(iVar2 + 0xab24 + uVar6 * 4),*(int *)(iVar2 + 0xab64 + uVar6 * 4));
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 == 0) {
      do {
        uVar10 = uVar10 + 0x20;
        local_10 = uVar10;
        if (0xf < uVar10) goto LAB_10005324;
        local_14 = puVar1[uVar10 >> 5];
        uVar6 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_14 == 0);
    }
  }
  goto LAB_10005324;
LAB_10005519:
  while( true ) {
    pbVar4 = (byte *)((int)&local_14 + ((int)uVar6 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    uVar10 = local_10 + uVar6;
    if (uVar10 == 0xffffffff) break;
    local_8 = *(int *)(iVar2 + 0x52d8 + uVar10 * 4);
    param_1 = 0;
    if (local_8 == 0) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x6c))(uVar10,0,0,0,0,0,0);
    }
    else if (local_8 != *(int *)((int)this + uVar10 * 4 + 0x1258)) {
      iVar9 = *(int *)(local_8 + 0x18);
      if (iVar9 == 3) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x6c))
                  (uVar10,0,*(undefined4 *)(local_8 + 0x44),0,0,0,0);
        param_1 = *(uint *)(local_8 + 0x58);
      }
      else if (iVar9 == 4) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x6c))
                  (uVar10,0,*(undefined4 *)(local_8 + 0x94),0,0,0,0);
        param_1 = *(uint *)(local_8 + 0xa8);
      }
      else if (iVar9 == 5) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x6c))
                  (uVar10,0,*(undefined4 *)(local_8 + 0x44),0,0,0,0);
        param_1 = *(uint *)(local_8 + 0x58);
      }
    }
    piVar3 = *(int **)(iVar2 + 0x52d8 + uVar10 * 4);
    piVar7 = *(int **)((int)this + uVar10 * 4 + 0x1258);
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
        iVar9 = *(int *)(iVar2 + 0x52d8 + uVar10 * 4);
        *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) | 1 << (uVar10 & 0x1f);
      }
      iVar9 = *(int *)((int)this + uVar10 * 4 + 0x1258);
      if (iVar9 != 0) {
        *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) & ~(1 << (uVar10 & 0x1f));
        (**(code **)(**(int **)((int)this + uVar10 * 4 + 0x1258) + 8))();
      }
      piVar7 = *(int **)(iVar2 + 0x52d8 + uVar10 * 4);
      *(int **)((int)this + uVar10 * 4 + 0x1258) = piVar7;
    }
    *(uint *)((int)this + 0xcc8) =
         *(uint *)((int)this + 0xcc8) |
         (uint)((piVar7 != (int *)0x0) != (bool)*(char *)(uVar10 + 0xc78 + (int)this)) <<
         ((byte)uVar10 & 0x1f);
    *(bool *)(uVar10 + 0xc78 + (int)this) = piVar7 != (int *)0x0;
    if ((*(int *)((int)this + uVar10 * 4 + 0x1258) == 0) || ((param_1 != 0x28 && (param_1 != 0x29)))
       ) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      uVar6 = *(uint *)((int)this + 0x667c) | 1 << (uVar10 & 0x1f);
      uVar8 = *(uint *)((int)this + 0x6678) | 1 << (uVar10 & 0x1f);
    }
    else {
      uVar6 = *(uint *)((int)this + 0x667c) & ~(1 << (uVar10 & 0x1f));
      uVar8 = *(uint *)((int)this + 0x6678) & ~(1 << (uVar10 & 0x1f));
    }
    *(uint *)((int)this + 0x6678) = uVar8;
    *(uint *)((int)this + 0x667c) = uVar6;
    iVar9 = *(int *)((int)this + uVar10 * 4 + 0x1258);
    if ((iVar9 == 0) || (*(char *)(iVar9 + 0x32) == '\0')) {
      iVar9 = 0;
    }
    else {
      iVar9 = 1;
    }
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    *(uint *)((int)this + 0xccc) =
         iVar9 << ((byte)uVar10 & 0x1f) | *(uint *)((int)this + 0xccc) & ~(1 << (uVar10 & 0x1f));
    if (local_14 == 0) {
      do {
        local_10 = local_10 + 0x20;
        if (0xf < local_10) goto LAB_1000552d;
        local_14 = puVar1[local_10 >> 5];
        uVar6 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_14 == 0);
    }
  }
  goto LAB_1000552d;
}

