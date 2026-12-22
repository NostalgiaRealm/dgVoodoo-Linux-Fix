/*
 * FUN_1003aba0 at 1003aba0
 * undefined FUN_1003aba0(void)
 * Address ranges: 1003aba0-1003b2f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003aba0(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *extraout_w8;
  longlong lVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *pcVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  code *local_f0;
  int local_ec;
  uint local_e8;
  int *local_e4;
  uint *local_e0;
  int iStack_dc;
  code *local_d8;
  undefined4 uStack_d4;
  uint *local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  int iStack_c4;
  undefined4 local_c0;
  int iStack_bc;
  undefined8 local_b8;
  int local_b0;
  int iStack_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  int iStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  int iStack_8c;
  undefined4 local_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [24];
  
  iVar7 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar7 == 0) {
    FUN_10001be0(0);
  }
  iVar7 = *(int *)(param_1 + 0x10c) * 0x230;
  if ((*(int *)(&DAT_100cd334 + iVar7) != 0) && (*(int *)(&DAT_100cd338 + iVar7) != 0)) {
    iVar7 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
    if (iVar7 == 0) {
      FUN_10001be0(0);
    }
    iVar7 = *(int *)(&DAT_100cd330 + *(int *)(param_1 + 0x10c) * 0x230);
    (*(code *)PTR_FUN_100c902c)();
    local_b8 = 0;
    puVar11 = (undefined4 *)(iVar7 + 0x60);
    puVar12 = (undefined4 *)(iVar7 + 0x5c);
    local_b0 = *(int *)(iVar7 + 0x1c) + -1;
    iStack_ac = *(int *)(iVar7 + 0x20) + -1;
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar8,0,0,*puVar12,*puVar11,&local_b8);
    local_84 = 0;
    *(undefined1 *)(iVar7 + 0x65) = 0;
    iVar20 = *(int *)(iVar7 + 4);
    local_88 = *(undefined4 *)(iVar7 + 0x6c);
    local_7c = FUN_1009aeb0(iVar20 + 4);
    local_78 = 0x200000002;
    uStack_70 = 0;
    local_c8 = *(undefined4 *)(iVar7 + 0x70);
    iStack_c4 = *(int *)(iVar7 + 0x1c);
    piVar19 = (int *)0x0;
    if (iVar7 != 0) {
      piVar19 = (int *)(iVar7 + 4);
    }
    local_c0 = *(undefined4 *)(iVar7 + 0x74);
    iStack_bc = *(int *)(iVar7 + 0x20);
    FUN_10006b78(*(undefined4 *)(iVar7 + 0x68),&local_88,iVar20,piVar19,0,0,0,0,iVar7 + 0x78);
    (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
    goto LAB_1003b2c0;
  }
  piVar19 = (int *)(param_1 + 0xe4);
  iVar20 = *piVar19;
  if (((iVar20 == 0) || ((*(uint *)(iVar20 + 0x1b8) >> 0xf & 1) == 0)) ||
     ((&DAT_100cd342)[iVar7] == '\0')) goto LAB_1003b2c0;
  local_e8 = 0;
  puVar18 = (uint *)(*(int *)(iVar20 + 4) + 200);
  if ((*puVar18 & 0x60) == 0) {
    piVar1 = (int *)(param_1 + 0xec);
    if (((*piVar1 != 0) && (iVar7 = (*(code *)PTR_FUN_100c920c)(&local_d0), iVar7 != 0)) &&
       ((uVar10 = FUN_1003e7f8(param_1 + -0x10), (uVar10 & 1) == 0 &&
        (iVar7 = (*(code *)PTR_FUN_100c9238)(*piVar1,5), iVar7 != 0)))) {
      iVar7 = (*(code *)PTR_FUN_100c9304)(CONCAT44(uStack_cc,local_d0));
      do {
        if ((iVar7 == 0) ||
           (uVar9 = (*(code *)PTR_FUN_100c9240)(iVar7,0xfffffff0),
           (uVar9 & 0xffff0000) != 0x50000000)) goto LAB_1003aea8;
        iVar7 = (*(code *)PTR_FUN_100c9228)(iVar7);
      } while (iVar7 != *piVar1);
      local_e8 = 1;
    }
  }
  else {
    (*(code *)PTR_FUN_100c9128)(&local_d8);
    lVar14 = *(longlong *)(iVar20 + 0x18);
    lVar3 = CONCAT44(uStack_d4,local_d8);
    (*(code *)PTR_FUN_100c912c)(&local_e0);
    local_e8 = (uint)((CONCAT44(iStack_dc,local_e0) / 0x3c + ((longlong)iStack_dc >> 0x1f)) -
                      ((longlong)iStack_dc >> 0x1f) < lVar3 - lVar14);
  }
LAB_1003aea8:
  pcVar15 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar7 = *(int *)(*piVar19 + 4);
  puVar21 = (uint *)(iVar7 + 0x34);
  if (((*puVar21 >> 5 & 1) == 0) && (*(char *)(iVar7 + 0xad) != '\0')) {
    local_a8 = 0;
    local_a0 = FUN_10007080(iVar7);
    pcVar15 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    puVar11 = (undefined4 *)(iVar7 + 0xa8);
    puVar12 = (undefined4 *)(iVar7 + 0xa4);
    iStack_9c = *(ushort *)(iVar7 + 0xe) - 1;
    puVar13 = (undefined4 *)(iVar7 + 0x70);
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar6 = (*extraout_w11_00)(uVar8,*extraout_w8,*puVar13,*puVar12,*puVar11,&local_a8);
    *(char *)(iVar7 + 0xad) = cVar6 == '\0';
    bVar5 = cVar6 != '\0';
  }
  else if ((*puVar21 & 1) == 0) {
    bVar5 = false;
  }
  else {
    if (*(int *)(iVar7 + 0x24) == 0) {
      cVar6 = *(char *)(iVar7 + 0x48);
      FUN_10007380(iVar7);
      (*pcVar15)();
      (*extraout_w11_04)(iVar7);
      if (*(char *)(iVar7 + 0x1f) == '\0') {
        if (cVar6 == '\0') {
          local_98 = 0;
          local_90 = FUN_10007080(iVar7);
          iStack_8c = *(ushort *)(iVar7 + 0xe) - 1;
          (*pcVar15)();
          (*extraout_w11_05)(iVar7,&local_98);
        }
        else {
          local_f0 = (code *)0x0;
          local_ec = 0;
          uVar8 = *(undefined4 *)(iVar7 + 0x20);
          (*pcVar15)();
          cVar6 = (*extraout_w11_06)(iVar7,&local_f0,&local_ec);
          if (cVar6 != '\0') {
            (*pcVar15)();
            (*extraout_w11_07)(iVar7,uVar8,local_f0);
            goto LAB_1003b210;
          }
        }
      }
      else {
LAB_1003b210:
        (*pcVar15)();
        (*extraout_w11_08)(iVar7);
      }
      iVar17 = 0;
      iVar20 = 0;
LAB_1003b234:
      FUN_10007290(iVar7,iVar20,iVar17);
    }
    else {
      local_f0 = (code *)(iVar7 + 0x24);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_01)(iVar7);
      pcVar4 = local_f0;
      iVar20 = 0;
      iVar17 = 0;
      if (*(uint *)(iVar7 + 0x2c) != 0) {
        local_f0 = pcVar15;
        local_d8 = pcVar15;
        uVar16 = 0x80;
        uVar9 = 0;
        local_ec = param_1;
        local_e4 = piVar19;
        local_e0 = puVar18;
        local_d0 = puVar21;
        do {
          if ((*(byte *)(*(int *)pcVar4 + uVar9) & uVar16) == 0) {
            if (iVar20 != iVar17) {
              FUN_10007518(iVar7,auStack_68,iVar20,iVar17);
              (*local_f0)();
              (*extraout_w11_02)(iVar7,auStack_68);
              FUN_10007290(iVar7,iVar20,iVar17);
              iVar20 = iVar17;
            }
            iVar20 = iVar20 + 1;
          }
          puVar21 = local_d0;
          pcVar15 = local_d8;
          puVar18 = local_e0;
          piVar19 = local_e4;
          param_1 = local_ec;
          iVar17 = iVar17 + 1;
          pbVar2 = (byte *)(*(int *)pcVar4 + uVar9);
          *pbVar2 = *pbVar2 & ~(byte)uVar16;
          bVar5 = uVar16 < 2;
          if (bVar5) {
            uVar9 = uVar9 + 1;
          }
          uVar16 = uVar16 >> 1;
          if (bVar5) {
            uVar16 = 0x80;
          }
        } while (uVar9 < *(uint *)(iVar7 + 0x2c));
        if (iVar20 != iVar17) {
          FUN_10007518(iVar7,auStack_58,iVar20,iVar17);
          (*pcVar15)();
          (*extraout_w11_03)(iVar7,auStack_58);
          goto LAB_1003b234;
        }
      }
    }
    *puVar21 = *puVar21 & 0xfffffffe;
    bVar5 = true;
  }
  if ((bVar5) || (local_e8 != 0)) {
    puVar11 = (undefined4 *)(param_1 + 0xec);
    uVar8 = (*pcVar15)();
    cVar6 = (*extraout_w11_09)(uVar8,*puVar11);
    if (cVar6 != '\0') {
      FUN_10057870(*piVar19,0,0,0);
      *puVar18 = *puVar18 & 0xffffffdf;
    }
  }
LAB_1003b2c0:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return;
}

