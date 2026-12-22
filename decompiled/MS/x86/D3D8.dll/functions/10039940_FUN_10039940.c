/*
 * FUN_10039940 at 10039940
 * undefined4 __thiscall FUN_10039940(void * this, uint * param_1)
 * Address ranges: 10039940-10039c16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10039940(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  SIZE_T SVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined8 uVar19;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar19 = FUN_1009c67a((int *)param_1);
  uVar8 = 0;
  uVar1 = *(uint *)((int)this + 8);
  local_1c = 0;
  local_18 = (uint)uVar19;
  local_14 = (uint)((ulonglong)uVar19 >> 0x20);
  if (uVar1 != 0) {
    uVar15 = uVar1;
    do {
      uVar14 = uVar15 + uVar8 >> 1;
      uVar2 = *(uint *)(*(int *)this + uVar14 * 0x158);
      uVar3 = *(uint *)(*(int *)this + 4 + uVar14 * 0x158);
      if (uVar3 < local_14) {
LAB_100399b6:
        uVar8 = uVar14 + 1;
        uVar14 = uVar15;
        local_1c = uVar8;
      }
      else {
        local_1c = uVar14;
        if ((uVar3 == local_14) && (uVar2 <= local_18)) {
          if ((uVar3 <= local_14) && ((uVar3 < local_14 || (uVar2 < local_18)))) goto LAB_100399b6;
          break;
        }
      }
      uVar15 = uVar14;
    } while (uVar14 != uVar8);
  }
  iVar9 = local_1c * 0x158;
  if (((local_1c == uVar1) || (puVar10 = (uint *)(iVar9 + *(int *)this), *puVar10 != local_18)) ||
     (puVar10[1] != local_14)) {
    if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
      lVar4 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x158;
      SVar5 = (SIZE_T)lVar4;
      if ((int)((ulonglong)lVar4 >> 0x20) != 0) {
        SVar5 = 0xffffffff;
      }
      iVar6 = FUN_100ae389(SVar5);
      if (iVar6 != 0) {
        uVar8 = 0;
        if (*(int *)((int)this + 4) != 0) {
          do {
            iVar7 = uVar8 * 0x158;
            uVar8 = uVar8 + 1;
            puVar16 = (undefined4 *)(*(int *)this + iVar7);
            puVar17 = (undefined4 *)(iVar7 + iVar6);
            for (iVar13 = 0x56; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar17 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar17 = puVar17 + 1;
            }
          } while (uVar8 < *(uint *)((int)this + 4));
        }
        thunk_FUN_100ae36c(*(LPVOID *)this);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
        *(int *)this = iVar6;
      }
    }
    uVar8 = *(uint *)((int)this + 8);
    while (local_1c < uVar8) {
      iVar6 = uVar8 * 0x158;
      uVar8 = uVar8 - 1;
      puVar17 = (undefined4 *)(iVar6 + *(int *)this);
      puVar16 = puVar17 + -0x56;
      for (iVar6 = 0x56; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar17 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar17 = puVar17 + 1;
      }
    }
    iVar6 = *(int *)this;
    *(uint *)(iVar9 + iVar6) = local_18;
    *(uint *)(iVar9 + 4 + iVar6) = local_14;
    puVar10 = param_1;
    puVar12 = (uint *)(*(int *)this + iVar9 + 8);
    for (iVar6 = 0x52; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    puVar10 = (uint *)FUN_100ae355(0x148);
    if (puVar10 != (uint *)0x0) {
      puVar12 = puVar10;
      for (iVar6 = 0x52; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = *param_1;
        param_1 = param_1 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    *(uint **)(iVar9 + 0x150 + *(int *)this) = puVar10;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    return *(undefined4 *)(iVar9 + 0x150 + *(int *)this);
  }
  if ((*param_1 == puVar10[2]) && (param_1[1] == puVar10[3])) {
    puVar12 = puVar10 + 4;
    puVar11 = param_1 + 2;
    uVar8 = 0x24;
    do {
      if (*puVar11 != *puVar12) goto LAB_10039ae4;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
      bVar18 = 3 < uVar8;
      uVar8 = uVar8 - 4;
    } while (bVar18);
    uVar8 = 0x24;
    puVar11 = puVar10 + 0xe;
    puVar12 = param_1 + 0xc;
    do {
      if (*puVar12 != *puVar11) goto LAB_10039ae4;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
      bVar18 = 3 < uVar8;
      uVar8 = uVar8 - 4;
    } while (bVar18);
    uVar8 = 0x24;
    puVar11 = puVar10 + 0x18;
    puVar12 = param_1 + 0x16;
    do {
      if (*puVar12 != *puVar11) goto LAB_10039ae4;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
      bVar18 = 3 < uVar8;
      uVar8 = uVar8 - 4;
    } while (bVar18);
    uVar8 = 0x24;
    puVar10 = puVar10 + 0x22;
    puVar12 = param_1 + 0x20;
    do {
      if (*puVar12 != *puVar10) {
        bVar18 = (byte)*puVar12 < (byte)*puVar10;
        if ((((byte)*puVar12 == (byte)*puVar10) &&
            (bVar18 = *(byte *)((int)puVar12 + 1) < *(byte *)((int)puVar10 + 1),
            *(byte *)((int)puVar12 + 1) == *(byte *)((int)puVar10 + 1))) &&
           ((bVar18 = *(byte *)((int)puVar12 + 2) < *(byte *)((int)puVar10 + 2),
            *(byte *)((int)puVar12 + 2) == *(byte *)((int)puVar10 + 2) &&
            (bVar18 = *(byte *)((int)puVar12 + 3) < *(byte *)((int)puVar10 + 3),
            *(byte *)((int)puVar12 + 3) == *(byte *)((int)puVar10 + 3))))) {
          uVar8 = 0;
        }
        else {
          uVar8 = -(uint)bVar18 | 1;
        }
        goto LAB_10039adc;
      }
      puVar12 = puVar12 + 1;
      puVar10 = puVar10 + 1;
      bVar18 = 3 < uVar8;
      uVar8 = uVar8 - 4;
    } while (bVar18);
    uVar8 = 0;
LAB_10039adc:
    if (uVar8 == 0) goto LAB_10039b03;
  }
LAB_10039ae4:
  FUN_10039eb0(this,local_1c);
  FUN_1003a100(this,local_1c,local_18,local_14,param_1);
LAB_10039b03:
  return *(undefined4 *)(iVar9 + 0x150 + *(int *)this);
}

