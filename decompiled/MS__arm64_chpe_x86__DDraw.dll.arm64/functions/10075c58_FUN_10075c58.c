/*
 * FUN_10075c58 at 10075c58
 * undefined FUN_10075c58(void)
 * Address ranges: 10075c58-10075f63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10075c58(int param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  int local_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  param_1 = param_1 + param_2 * 0x1510;
  piVar1 = (int *)(param_1 + 0x8ac);
  iVar10 = FUN_10090be8(piVar1,param_5);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar2 = (int *)(param_1 + 0x594);
  iVar7 = *piVar2;
  if (iVar7 == iVar10) {
    return;
  }
  if (iVar7 == 0) goto LAB_10075f08;
  uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar11,&local_80);
  puVar3 = (uint *)(param_1 + 0x8b4);
  uVar18 = 0;
  uVar14 = *puVar3;
  uVar19 = ((ulonglong)
            (uStack_7c |
            (uStack_78 | (uStack_74 | (local_6c - 1U | (iStack_68 + -1) * 0x10) << 3) << 3) << 3) &
           0xffffff) << 8 | (ulonglong)local_80;
  if (uVar14 == 0) {
LAB_10075d84:
    puVar4 = (uint *)(param_1 + 0x8b0);
    uVar15 = *puVar4;
    if (uVar14 == uVar15) {
      iVar16 = uVar15 << 7;
      if ((uVar15 & 0x7fffffff) >> 0x19 != 0) {
        iVar16 = -1;
      }
      iVar16 = FUN_1009ed10(iVar16);
      if (iVar16 != 0) {
        uVar14 = 0;
        if (*puVar4 != 0) {
          do {
            puVar5 = (undefined8 *)(*piVar1 + uVar14 * 0x40);
            puVar6 = (undefined8 *)(iVar16 + uVar14 * 0x40);
            uVar14 = uVar14 + 1;
            uVar22 = *puVar5;
            uVar21 = puVar5[3];
            uVar20 = puVar5[2];
            puVar6[1] = puVar5[1];
            *puVar6 = uVar22;
            puVar6[3] = uVar21;
            puVar6[2] = uVar20;
            uVar22 = puVar5[4];
            uVar21 = puVar5[7];
            uVar20 = puVar5[6];
            puVar6[5] = puVar5[5];
            puVar6[4] = uVar22;
            puVar6[7] = uVar21;
            puVar6[6] = uVar20;
          } while (uVar14 < *puVar4);
        }
        FUN_1009ed30(*piVar1);
        *piVar1 = iVar16;
        *puVar4 = *puVar4 << 1;
      }
    }
    for (uVar14 = *puVar3; uVar18 < uVar14; uVar14 = uVar14 - 1) {
      puVar5 = (undefined8 *)(*piVar1 + uVar14 * 0x40);
      puVar5[1] = puVar5[-7];
      *puVar5 = puVar5[-8];
      puVar5[3] = puVar5[-5];
      puVar5[2] = puVar5[-6];
      puVar5[5] = puVar5[-3];
      puVar5[4] = puVar5[-4];
      puVar5[7] = puVar5[-1];
      puVar5[6] = puVar5[-2];
    }
    iVar16 = uVar18 * 0x40;
    *(ulonglong *)(iVar16 + *piVar1) = uVar19;
    iVar12 = iVar16 + *piVar1;
    *(ulonglong *)(iVar12 + 0x10) = CONCAT44(uStack_74,uStack_78);
    *(ulonglong *)(iVar12 + 8) = CONCAT44(uStack_7c,local_80);
    *(ulonglong *)(iVar12 + 0x20) = CONCAT44(uStack_64,iStack_68);
    *(ulonglong *)(iVar12 + 0x18) = CONCAT44(local_6c,uStack_70);
    *(undefined8 *)(iVar12 + 0x30) = uStack_58;
    *(undefined8 *)(iVar12 + 0x28) = local_60;
    *(undefined4 *)(iVar12 + 0x38) = local_50;
    iVar12 = FUN_1009ec20(0x2d0);
    if (iVar12 != 0) {
      FUN_1009f030(iVar12,0,0x2d0);
    }
    *(int *)(iVar16 + *piVar1 + 0x3c) = iVar12;
    *puVar3 = *puVar3 + 1;
  }
  else {
    uVar15 = 0;
    uVar13 = uVar14;
    do {
      uVar18 = uVar13 + uVar15 >> 1;
      uVar17 = *(ulonglong *)(*piVar1 + uVar18 * 0x40);
      uVar9 = uVar18;
      if (uVar17 <= uVar19) {
        if (uVar19 <= uVar17) break;
        uVar15 = uVar18 + 1;
        uVar18 = uVar15;
        uVar9 = uVar13;
      }
      uVar13 = uVar9;
    } while (uVar13 != uVar15);
    if ((uVar18 == uVar14) || (iVar16 = uVar18 * 0x40, *(ulonglong *)(iVar16 + *piVar1) != uVar19))
    goto LAB_10075d84;
  }
  iVar16 = *(int *)(iVar16 + *piVar1 + 0x3c);
  if (iVar16 != 0) {
    uVar14 = 0;
    do {
      iVar12 = iVar16 + uVar14 * 0x24;
      if (*(int *)(iVar12 + 0x1c) == iVar7) {
        *(undefined1 *)(iVar12 + 0x20) = 0;
        break;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 0x14);
  }
LAB_10075f08:
  uVar19 = ZEXT48(piVar2);
  *piVar2 = iVar10;
  uVar11 = (*pcVar8)();
  (*extraout_w11_00)(uVar11,0,1,uVar19 & 0xffffffff);
  return;
}

