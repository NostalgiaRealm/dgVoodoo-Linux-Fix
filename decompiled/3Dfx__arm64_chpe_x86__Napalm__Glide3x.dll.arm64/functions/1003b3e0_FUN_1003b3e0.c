/*
 * FUN_1003b3e0 at 1003b3e0
 * undefined FUN_1003b3e0(void)
 * Address ranges: 1003b3e0-1003bc27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003b3e0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint *local_b0;
  uint *local_ac;
  uint *local_a8;
  int local_a4;
  int local_a0;
  uint local_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  
  piVar6 = (int *)(param_1 + 0x3018);
  uStack_48 = 0x80000000800;
  local_50 = 0x80000000800;
  uVar21 = 0;
  iVar18 = *(int *)(*piVar6 + 0x3688);
  puVar1 = (uint *)(iVar18 + 0x368);
  uVar14 = *puVar1;
  piVar2 = (int *)(iVar18 + 0x360);
  local_a4 = param_2;
  local_a0 = param_3;
  if (uVar14 == 0) {
LAB_1003b494:
    puVar3 = (uint *)(iVar18 + 0x364);
    uVar17 = *puVar3;
    if (uVar14 == uVar17) {
      iVar18 = uVar17 << 6;
      if ((uVar17 & 0x7fffffff) >> 0x1a != 0) {
        iVar18 = -1;
      }
      iVar18 = FUN_1008d240(iVar18);
      if (iVar18 != 0) {
        uVar14 = 0;
        if (*puVar3 != 0) {
          do {
            puVar7 = (undefined8 *)(*piVar2 + uVar14 * 0x20);
            puVar8 = (undefined8 *)(iVar18 + uVar14 * 0x20);
            uVar14 = uVar14 + 1;
            uVar24 = *puVar7;
            uVar23 = puVar7[3];
            uVar22 = puVar7[2];
            puVar8[1] = puVar7[1];
            *puVar8 = uVar24;
            puVar8[3] = uVar23;
            puVar8[2] = uVar22;
          } while (uVar14 < *puVar3);
        }
        FUN_1008d260(*piVar2);
        *piVar2 = iVar18;
        *puVar3 = *puVar3 << 1;
      }
    }
    for (uVar14 = *puVar1; uVar21 < uVar14; uVar14 = uVar14 - 1) {
      puVar7 = (undefined8 *)(*piVar2 + uVar14 * 0x20);
      puVar7[1] = puVar7[-3];
      *puVar7 = puVar7[-4];
      puVar7[3] = puVar7[-1];
      puVar7[2] = puVar7[-2];
    }
    FUN_1003c2e8(piVar2,uVar21,0x80000000800,&local_50);
    *puVar1 = *puVar1 + 1;
  }
  else {
    uVar17 = 0;
    uVar16 = uVar14;
    do {
      uVar21 = uVar16 + uVar17 >> 1;
      uVar19 = *(ulonglong *)(*piVar2 + uVar21 * 0x20);
      uVar12 = uVar21;
      if (uVar19 < 0x80000000801) {
        if (0x800000007ff < uVar19) break;
        uVar17 = uVar21 + 1;
        uVar21 = uVar17;
        uVar12 = uVar16;
      }
      uVar16 = uVar12;
    } while (uVar16 != uVar17);
    if ((uVar21 == uVar14) || (*(longlong *)(*piVar2 + uVar21 * 0x20) != 0x80000000800))
    goto LAB_1003b494;
  }
  puVar1 = *(uint **)(*piVar2 + uVar21 * 0x20 + 0x18);
  if (puVar1 == (uint *)0x0) {
    return;
  }
  uVar21 = 0;
  iVar18 = *(int *)(*piVar6 + 0x3688);
  puVar3 = (uint *)(iVar18 + 0x37c);
  uVar14 = *puVar3;
  puVar4 = (uint *)(iVar18 + 0x374);
  if (uVar14 == 0) {
LAB_1003b608:
    puVar5 = (uint *)(iVar18 + 0x378);
    uVar17 = *puVar5;
    local_b0 = puVar1;
    if (uVar14 == uVar17) {
      iVar18 = uVar17 << 5;
      if ((uVar17 & 0x7fffffff) >> 0x1b != 0) {
        iVar18 = -1;
      }
      uVar14 = FUN_1008d240(iVar18);
      if (uVar14 != 0) {
        uVar17 = 0;
        if (*puVar5 != 0) {
          do {
            puVar7 = (undefined8 *)(*puVar4 + uVar17 * 0x10);
            puVar8 = (undefined8 *)(uVar14 + uVar17 * 0x10);
            uVar17 = uVar17 + 1;
            uVar22 = *puVar7;
            puVar8[1] = puVar7[1];
            *puVar8 = uVar22;
          } while (uVar17 < *puVar5);
        }
        local_ac = puVar4;
        local_a8 = puVar5;
        FUN_1008d260(*puVar4);
        *local_ac = uVar14;
        *local_a8 = *local_a8 << 1;
      }
    }
    for (uVar14 = *puVar3; uVar21 < uVar14; uVar14 = uVar14 - 1) {
      puVar7 = (undefined8 *)(*puVar4 + uVar14 * 0x10);
      puVar7[1] = puVar7[-1];
      *puVar7 = puVar7[-2];
    }
    FUN_1003c220(puVar4,uVar21,puVar1,&local_b0);
    *puVar3 = *puVar3 + 1;
  }
  else {
    uVar17 = 0;
    uVar16 = uVar14;
    do {
      uVar21 = uVar16 + uVar17 >> 1;
      uVar19 = *(ulonglong *)(*puVar4 + uVar21 * 0x10);
      uVar12 = uVar21;
      if (uVar19 <= (ulonglong)(longlong)(int)puVar1) {
        if ((ulonglong)(longlong)(int)puVar1 <= uVar19) break;
        uVar17 = uVar21 + 1;
        uVar21 = uVar17;
        uVar12 = uVar16;
      }
      uVar16 = uVar12;
    } while (uVar16 != uVar17);
    if ((uVar21 == uVar14) || (*(longlong *)(*puVar4 + uVar21 * 0x10) != (longlong)(int)puVar1))
    goto LAB_1003b608;
  }
  puVar1 = *(uint **)(*puVar4 + uVar21 * 0x10 + 0xc);
  local_b0 = puVar1;
  if (*(uint **)(param_1 + 0x30a4) != puVar1) {
    FUN_10078408(*(undefined4 *)(*piVar6 + 0x3680),*(undefined4 *)(*piVar6 + 0x3684),
                 *(int *)(param_1 + 0xc) + 0x10,1,&local_b0);
    *(uint **)(param_1 + 0x30a4) = puVar1;
  }
  iVar18 = *(int *)(param_1 + 8);
  uVar21 = 0;
  uVar14 = 8;
  if (*(int *)(iVar18 + 0x94) != 1) {
    uVar14 = 0;
  }
  local_90 = *(uint *)(&DAT_100a9ed0 + (uVar14 | (uint)(*(int *)(iVar18 + 0x90) == 1) << 2));
  iStack_88 = 3;
  iStack_8c = iStack_88;
  if (*(int *)(iVar18 + 0x88) == 0) {
    iStack_8c = 1;
  }
  uStack_84 = 3;
  uStack_80 = 0;
  local_60 = 0x7f7fffff;
  local_74 = 0;
  uStack_70 = 0;
  bVar13 = *(int *)(iVar18 + 0x8c) == 0;
  if (bVar13) {
    iStack_88 = 1;
  }
  uStack_6c = 0;
  uStack_68 = 0;
  local_7c = 1;
  uStack_78 = 8;
  uStack_64 = 0;
  iVar11 = *(int *)(*piVar6 + 0x3688);
  uVar19 = 0xe0d800;
  if (bVar13) {
    uVar19 = 0xe0c800;
  }
  uVar20 = 0x300;
  if (*(int *)(iVar18 + 0x88) == 0) {
    uVar20 = 0x100;
  }
  puVar1 = (uint *)(iVar11 + 0x390);
  uVar14 = *puVar1;
  uVar19 = (uVar19 | uVar20 | (ulonglong)local_90) + 0x3f3ffffe8000000;
  puVar3 = (uint *)(iVar11 + 0x388);
  if (uVar14 != 0) {
    uVar17 = 0;
    uVar16 = uVar14;
    do {
      uVar21 = uVar16 + uVar17 >> 1;
      uVar20 = *(ulonglong *)(*puVar3 + uVar21 * 0x40);
      uVar12 = uVar21;
      if (uVar20 <= uVar19) {
        if (uVar19 <= uVar20) break;
        uVar17 = uVar21 + 1;
        uVar21 = uVar17;
        uVar12 = uVar16;
      }
      uVar16 = uVar12;
    } while (uVar16 != uVar17);
    if (uVar21 != uVar14) {
      iVar18 = uVar21 * 0x40;
      puVar9 = (ulonglong *)(iVar18 + *puVar3);
      if (*puVar9 == uVar19) {
        if (((((local_90 != (uint)puVar9[1]) || (iStack_8c != *(int *)((int)puVar9 + 0xc))) ||
             (iStack_88 != (int)puVar9[2])) ||
            (((*(int *)((int)puVar9 + 0x14) != 3 || (*(int *)((int)puVar9 + 0x1c) != 1)) ||
             (((int)puVar9[4] != 8 || (((int)puVar9[3] != 0 || (*(int *)((int)puVar9 + 0x24) != 0)))
              ))))) ||
           (((int)puVar9[5] != 0 ||
            ((((*(int *)((int)puVar9 + 0x2c) != 0 || ((int)puVar9[6] != 0)) ||
              ((int)puVar9[7] != 0x7f7fffff)) || (*(int *)((int)puVar9 + 0x34) != 0)))))) {
          FUN_100773f0(*(undefined4 *)(iVar11 + 0x394),*(undefined4 *)(iVar11 + 0x398),
                       *(undefined4 *)((int)puVar9 + 0x3c));
          *(ulonglong *)(iVar18 + *puVar3) = uVar19;
          iVar10 = iVar18 + *puVar3;
          *(ulonglong *)(iVar10 + 0x10) = CONCAT44(uStack_84,iStack_88);
          *(ulonglong *)(iVar10 + 8) = CONCAT44(iStack_8c,local_90);
          *(ulonglong *)(iVar10 + 0x20) = CONCAT44(local_74,uStack_78);
          *(ulonglong *)(iVar10 + 0x18) = CONCAT44(local_7c,uStack_80);
          *(ulonglong *)(iVar10 + 0x30) = CONCAT44(uStack_64,uStack_68);
          *(ulonglong *)(iVar10 + 0x28) = CONCAT44(uStack_6c,uStack_70);
          *(undefined4 *)(iVar10 + 0x38) = local_60;
          uVar15 = FUN_10077738(*(undefined4 *)(iVar11 + 0x394),*(undefined4 *)(iVar11 + 0x398),
                                &local_90);
          *(undefined4 *)(iVar18 + *puVar3 + 0x3c) = uVar15;
        }
        goto LAB_1003baf0;
      }
    }
  }
  local_b0 = (uint *)(iVar11 + 0x38c);
  uVar17 = *local_b0;
  if (uVar14 == uVar17) {
    iVar18 = uVar17 << 7;
    if ((uVar17 & 0x7fffffff) >> 0x19 != 0) {
      iVar18 = -1;
    }
    uVar14 = FUN_1008d240(iVar18);
    if (uVar14 != 0) {
      uVar17 = 0;
      local_ac = local_b0;
      if (*local_b0 != 0) {
        do {
          puVar7 = (undefined8 *)(*puVar3 + uVar17 * 0x40);
          puVar8 = (undefined8 *)(uVar14 + uVar17 * 0x40);
          uVar17 = uVar17 + 1;
          uVar24 = *puVar7;
          uVar23 = puVar7[3];
          uVar22 = puVar7[2];
          puVar8[1] = puVar7[1];
          *puVar8 = uVar24;
          puVar8[3] = uVar23;
          puVar8[2] = uVar22;
          uVar24 = puVar7[4];
          uVar23 = puVar7[7];
          uVar22 = puVar7[6];
          puVar8[5] = puVar7[5];
          puVar8[4] = uVar24;
          puVar8[7] = uVar23;
          puVar8[6] = uVar22;
        } while (uVar17 < *local_b0);
      }
      local_b0 = puVar3;
      local_a8 = puVar3;
      FUN_1008d260(*puVar3);
      *local_b0 = uVar14;
      *local_ac = *local_ac << 1;
    }
  }
  for (uVar14 = *puVar1; uVar21 < uVar14; uVar14 = uVar14 - 1) {
    puVar7 = (undefined8 *)(*puVar3 + uVar14 * 0x40);
    puVar7[1] = puVar7[-7];
    *puVar7 = puVar7[-8];
    puVar7[3] = puVar7[-5];
    puVar7[2] = puVar7[-6];
    puVar7[5] = puVar7[-3];
    puVar7[4] = puVar7[-4];
    puVar7[7] = puVar7[-1];
    puVar7[6] = puVar7[-2];
  }
  iVar18 = uVar21 * 0x40;
  *(ulonglong *)(iVar18 + *puVar3) = uVar19;
  iVar10 = iVar18 + *puVar3;
  *(ulonglong *)(iVar10 + 0x10) = CONCAT44(uStack_84,iStack_88);
  *(ulonglong *)(iVar10 + 8) = CONCAT44(iStack_8c,local_90);
  *(ulonglong *)(iVar10 + 0x20) = CONCAT44(local_74,uStack_78);
  *(ulonglong *)(iVar10 + 0x18) = CONCAT44(local_7c,uStack_80);
  *(ulonglong *)(iVar10 + 0x30) = CONCAT44(uStack_64,uStack_68);
  *(ulonglong *)(iVar10 + 0x28) = CONCAT44(uStack_6c,uStack_70);
  *(undefined4 *)(iVar10 + 0x38) = local_60;
  uVar15 = FUN_10077738(*(undefined4 *)(iVar11 + 0x394),*(undefined4 *)(iVar11 + 0x398),&local_90);
  *(undefined4 *)(iVar18 + *puVar3 + 0x3c) = uVar15;
  *puVar1 = *puVar1 + 1;
LAB_1003baf0:
  puVar1 = *(uint **)(iVar18 + *puVar3 + 0x3c);
  local_b0 = puVar1;
  if (*(uint **)(param_1 + 0x30a8) != puVar1) {
    FUN_10078388(*(undefined4 *)(*piVar6 + 0x3680),*(undefined4 *)(*piVar6 + 0x3684),
                 *(undefined4 *)(param_1 + 0xc));
    *(uint **)(param_1 + 0x30a8) = puVar1;
  }
  piVar2 = (int *)(param_1 + 0x30ac);
  iVar18 = *(int *)(param_1 + local_a4 * 4 + 0x3060);
  if (*piVar2 != iVar18) {
    *piVar2 = iVar18;
    FUN_10078408(*(undefined4 *)(*piVar6 + 0x3680),*(undefined4 *)(*piVar6 + 0x3684),
                 *(int *)(param_1 + 0xc) + 0x14,1,piVar2);
  }
  piVar2 = (int *)(param_1 + 0x30b0);
  iVar18 = *(int *)(param_1 + local_a0 * 4 + 0x3060);
  if (*piVar2 != iVar18) {
    *piVar2 = iVar18;
    FUN_10078408(*(undefined4 *)(*(int *)(param_1 + 0x3018) + 0x3680),
                 *(undefined4 *)(*(int *)(param_1 + 0x3018) + 0x3684),*(int *)(param_1 + 0xc) + 0x18
                 ,1,piVar2);
  }
  return;
}

