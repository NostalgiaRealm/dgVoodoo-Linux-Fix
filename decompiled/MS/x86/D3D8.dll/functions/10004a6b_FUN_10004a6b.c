/*
 * FUN_10004a6b at 10004a6b
 * int __thiscall FUN_10004a6b(void * this, uint param_1)
 * Address ranges: 10004a6b-10004d3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10004a6b(void *this,uint param_1)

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
  
  local_c = FUN_10014d8c(this,param_1);
  if (local_c < 0) {
    return local_c;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x210) + -4 + param_1 * 4);
  local_10 = 0;
  puVar1 = (uint *)(iVar2 + 0x939c);
  local_14 = *puVar1;
  while( true ) {
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 != 0) goto LAB_10004b07;
    local_10 = local_10 + 0x20;
    if (0xf < local_10) break;
    local_14 = puVar1[local_10 >> 5];
  }
LAB_10004b17:
  if (*(char *)(iVar2 + 0x93a2) != '\0') {
    FUN_10006010(this,*(int **)(iVar2 + 0x926c));
  }
  puVar1 = (uint *)(iVar2 + 0x9390);
  local_14 = *puVar1;
  local_10 = 0;
  while( true ) {
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 != 0) goto LAB_10004d0c;
    local_10 = local_10 + 0x20;
    if (7 < local_10) break;
    local_14 = puVar1[local_10 >> 5];
  }
LAB_10004d20:
  if (*(char *)(iVar2 + 0x93a3) != '\0') {
    FUN_10006211(this,*(int *)(iVar2 + 0x9330));
  }
  return local_c;
LAB_10004b07:
  while( true ) {
    pbVar4 = (byte *)((int)&local_14 + ((int)uVar6 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    uVar10 = local_10;
    uVar6 = uVar6 + local_10;
    if (uVar6 == 0xffffffff) break;
    FUN_10005e80(this,uVar6,*(int **)(iVar2 + 0x9270 + uVar6 * 4),
                 *(int *)(iVar2 + 0x92b0 + uVar6 * 4),*(int *)(iVar2 + 0x92f0 + uVar6 * 4));
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 == 0) {
      do {
        uVar10 = uVar10 + 0x20;
        local_10 = uVar10;
        if (0xf < uVar10) goto LAB_10004b17;
        local_14 = puVar1[uVar10 >> 5];
        uVar6 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_14 == 0);
    }
  }
  goto LAB_10004b17;
LAB_10004d0c:
  while( true ) {
    pbVar4 = (byte *)((int)&local_14 + ((int)uVar6 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    uVar10 = local_10 + uVar6;
    if (uVar10 == 0xffffffff) break;
    local_8 = *(int *)(iVar2 + 0x49b4 + uVar10 * 4);
    param_1 = 0;
    if (local_8 == 0) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x6c))(uVar10,0,0,0,0,0,0);
    }
    else if (local_8 != *(int *)((int)this + uVar10 * 4 + 0xf94)) {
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
    piVar3 = *(int **)(iVar2 + 0x49b4 + uVar10 * 4);
    piVar7 = *(int **)((int)this + uVar10 * 4 + 0xf94);
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
        iVar9 = *(int *)(iVar2 + 0x49b4 + uVar10 * 4);
        *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) | 1 << (uVar10 & 0x1f);
      }
      iVar9 = *(int *)((int)this + uVar10 * 4 + 0xf94);
      if (iVar9 != 0) {
        *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) & ~(1 << (uVar10 & 0x1f));
        (**(code **)(**(int **)((int)this + uVar10 * 4 + 0xf94) + 8))();
      }
      piVar7 = *(int **)(iVar2 + 0x49b4 + uVar10 * 4);
      *(int **)((int)this + uVar10 * 4 + 0xf94) = piVar7;
    }
    *(uint *)((int)this + 0xa04) =
         *(uint *)((int)this + 0xa04) |
         (uint)((piVar7 != (int *)0x0) != (bool)*(char *)(uVar10 + 0x9c4 + (int)this)) <<
         ((byte)uVar10 & 0x1f);
    *(bool *)(uVar10 + 0x9c4 + (int)this) = piVar7 != (int *)0x0;
    if ((*(int *)((int)this + uVar10 * 4 + 0xf94) == 0) || ((param_1 != 0x28 && (param_1 != 0x29))))
    {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      uVar6 = *(uint *)((int)this + 0x58a8) | 1 << (uVar10 & 0x1f);
      uVar8 = *(uint *)((int)this + 0x58a4) | 1 << (uVar10 & 0x1f);
    }
    else {
      uVar6 = *(uint *)((int)this + 0x58a8) & ~(1 << (uVar10 & 0x1f));
      uVar8 = *(uint *)((int)this + 0x58a4) & ~(1 << (uVar10 & 0x1f));
    }
    *(uint *)((int)this + 0x58a4) = uVar8;
    *(uint *)((int)this + 0x58a8) = uVar6;
    iVar9 = *(int *)((int)this + uVar10 * 4 + 0xf94);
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
    *(uint *)((int)this + 0xa08) =
         iVar9 << ((byte)uVar10 & 0x1f) | *(uint *)((int)this + 0xa08) & ~(1 << (uVar10 & 0x1f));
    if (local_14 == 0) {
      do {
        local_10 = local_10 + 0x20;
        if (7 < local_10) goto LAB_10004d20;
        local_14 = puVar1[local_10 >> 5];
        uVar6 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_14 == 0);
    }
  }
  goto LAB_10004d20;
}

