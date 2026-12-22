/*
 * FUN_10058238 at 10058238
 * undefined FUN_10058238(void)
 * Address ranges: 10058238-10058607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058238(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  code *extraout_w11;
  ulonglong uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int local_b0;
  undefined4 uStack_ac;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong uStack_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  FUN_10052350(param_1);
  iVar3 = 0;
  if (param_4 != 0) {
    iVar3 = param_4 + -0x18;
  }
  if ((*(uint *)(param_1 + 0x5948) >> 2 & 1) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = (ulonglong)*(uint *)(param_1 + 0x5944);
  }
  piVar5 = (int *)&DAT_0000000c;
  if (param_4 != 0) {
    piVar5 = (int *)(param_4 + -0xc);
  }
  iVar10 = *piVar5;
  uVar4 = *(uint *)(iVar10 + 8);
  if (uVar4 == 0) {
LAB_10058324:
    puVar11 = (ulonglong *)0x0;
  }
  else {
    uVar13 = 0;
    uVar14 = uVar4;
    do {
      uVar15 = uVar14 + uVar13 >> 1;
      uVar16 = *(ulonglong *)(*(int *)(iVar10 + 4) + uVar15 * 0x68);
      uVar9 = uVar15;
      if (uVar16 <= uVar12) {
        if (uVar12 <= uVar16) break;
        uVar13 = uVar15 + 1;
        uVar15 = uVar13;
        uVar9 = uVar14;
      }
      uVar14 = uVar9;
    } while (uVar14 != uVar13);
    if ((uVar15 == uVar4) ||
       (puVar6 = (ulonglong *)(*(int *)(iVar10 + 4) + uVar15 * 0x68), puVar11 = puVar6 + 2,
       *puVar6 != uVar12)) goto LAB_10058324;
  }
  if (puVar11 == (ulonglong *)0x0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar3,&local_a0,uVar12);
    piVar5 = (int *)*piVar5;
    uVar13 = 0;
    puVar1 = (uint *)(piVar5 + 2);
    uVar4 = *puVar1;
    if (uVar4 != 0) {
      uVar14 = 0;
      uVar15 = uVar4;
      do {
        uVar13 = uVar15 + uVar14 >> 1;
        uVar16 = *(ulonglong *)(piVar5[1] + uVar13 * 0x68);
        uVar9 = uVar13;
        if (uVar16 <= uVar12) {
          if (uVar12 <= uVar16) break;
          uVar14 = uVar13 + 1;
          uVar13 = uVar14;
          uVar9 = uVar15;
        }
        uVar15 = uVar9;
      } while (uVar15 != uVar14);
      if ((uVar13 != uVar4) &&
         (puVar11 = (ulonglong *)(piVar5[1] + uVar13 * 0x68), *puVar11 == uVar12)) {
        puVar11[3] = uStack_98;
        puVar11[2] = local_a0;
        puVar11[5] = uStack_88;
        puVar11[4] = uStack_90;
        puVar11[7] = uStack_78;
        puVar11[6] = local_80;
        puVar11[9] = uStack_68;
        puVar11[8] = uStack_70;
        puVar11[0xb] = uStack_58;
        puVar11[10] = local_60;
        puVar11[0xc] = local_50;
        goto LAB_1005857c;
      }
    }
    piVar17 = piVar5 + 1;
    puVar2 = (uint *)(piVar5 + 3);
    uVar14 = *puVar2;
    if (uVar14 == uVar4) {
      uVar4 = 0x10;
      if (uVar14 != 0) {
        uVar4 = uVar14 << 1;
      }
      iVar10 = 0x680;
      if (uVar14 != 0) {
        iVar10 = uVar14 * 0xd0;
      }
      iVar10 = FUN_1011e290(iVar10);
      if (iVar10 != 0) {
        uVar14 = 0;
        if (*puVar1 != 0) {
          do {
            puVar7 = (undefined8 *)(piVar5[1] + uVar14 * 0x68);
            puVar8 = (undefined8 *)(iVar10 + uVar14 * 0x68);
            uVar14 = uVar14 + 1;
            uVar20 = *puVar7;
            uVar19 = puVar7[3];
            uVar18 = puVar7[2];
            puVar8[1] = puVar7[1];
            *puVar8 = uVar20;
            puVar8[3] = uVar19;
            puVar8[2] = uVar18;
            uVar20 = puVar7[4];
            uVar19 = puVar7[7];
            uVar18 = puVar7[6];
            puVar8[5] = puVar7[5];
            puVar8[4] = uVar20;
            puVar8[7] = uVar19;
            puVar8[6] = uVar18;
            uVar20 = puVar7[8];
            uVar19 = puVar7[0xb];
            uVar18 = puVar7[10];
            puVar8[9] = puVar7[9];
            puVar8[8] = uVar20;
            puVar8[0xb] = uVar19;
            puVar8[10] = uVar18;
            puVar8[0xc] = puVar7[0xc];
          } while (uVar14 < (uint)piVar5[2]);
        }
        FUN_1011e2b0(*piVar5);
        *piVar5 = iVar10;
        piVar5[1] = iVar10;
        *puVar2 = uVar4;
      }
    }
    uVar4 = *puVar1;
    if (*puVar2 != uVar4) {
      for (; uVar13 < uVar4; uVar4 = uVar4 - 1) {
        puVar7 = (undefined8 *)(*piVar17 + uVar4 * 0x68);
        puVar7[1] = puVar7[-0xc];
        *puVar7 = puVar7[-0xd];
        puVar7[3] = puVar7[-10];
        puVar7[2] = puVar7[-0xb];
        puVar7[5] = puVar7[-8];
        puVar7[4] = puVar7[-9];
        puVar7[7] = puVar7[-6];
        puVar7[6] = puVar7[-7];
        puVar7[9] = puVar7[-4];
        puVar7[8] = puVar7[-5];
        puVar7[0xb] = puVar7[-2];
        puVar7[10] = puVar7[-3];
        puVar7[0xc] = puVar7[-1];
      }
      *puVar1 = *puVar1 + 1;
      *(ulonglong *)(*piVar17 + uVar13 * 0x68 + 8) = uVar12;
      iVar10 = *piVar17 + uVar13 * 0x68;
      *(ulonglong *)(iVar10 + 0x18) = uStack_98;
      *(ulonglong *)(iVar10 + 0x10) = local_a0;
      *(ulonglong *)(iVar10 + 0x28) = uStack_88;
      *(ulonglong *)(iVar10 + 0x20) = uStack_90;
      *(ulonglong *)(iVar10 + 0x38) = uStack_78;
      *(ulonglong *)(iVar10 + 0x30) = local_80;
      *(ulonglong *)(iVar10 + 0x48) = uStack_68;
      *(ulonglong *)(iVar10 + 0x40) = uStack_70;
      *(ulonglong *)(iVar10 + 0x58) = uStack_58;
      *(ulonglong *)(iVar10 + 0x50) = local_60;
      *(ulonglong *)(iVar10 + 0x60) = local_50;
      *(ulonglong *)(*piVar17 + uVar13 * 0x68) = uVar12;
    }
  }
LAB_1005857c:
  uStack_ac = *(undefined4 *)(param_3 + 0x10);
  local_b0 = iVar3;
  FUN_1006db38(param_1,param_2,param_3,0,&local_b0,param_5,param_6,param_7,param_8);
  return;
}

