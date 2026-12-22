/*
 * FUN_10023ee0 at 10023ee0
 * undefined FUN_10023ee0(void)
 * Address ranges: 10023ee0-1002433f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10023ee0(int param_1,ushort *param_2)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  uint uVar13;
  undefined1 uVar14;
  int iVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  uint *local_90;
  ushort *local_8c;
  int *local_88;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  int *local_78;
  uint *local_74;
  uint *local_70;
  ushort *local_6c;
  uint *local_68;
  int local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  undefined8 local_50;
  uint local_48;
  uint uStack_44;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_88 = (int *)(param_1 + 0x58);
  iVar12 = *local_88;
  uVar19 = 0;
  if ((((iVar12 - 0x46U < 0xb) && ((0x6abU >> (ulonglong)(iVar12 - 0x46U & 0x1f) & 1) != 0)) ||
      (iVar12 == 0x36314644 || iVar12 == 0x5a544e49)) || (bVar3 = false, iVar12 == 0x34324644)) {
    bVar3 = true;
  }
  local_84 = (uint *)(param_1 + 0x18);
  puVar1 = (uint *)(param_1 + 0x60);
  iVar12 = 4;
  if (*local_84 == 5) {
    iVar12 = 5;
  }
  iVar15 = 1;
  if (*local_84 == 5) {
    iVar15 = 2;
  }
  if (bVar3) {
    iVar15 = iVar12;
  }
  local_8c = param_2;
  if (*puVar1 != 3) {
    local_90 = (uint *)(uint)*(ushort *)(param_1 + 0x30);
    uVar5 = FUN_10023da8(param_1,&local_90);
    if ((*(uint *)(param_1 + 0x54) & 3) == 0) {
      uVar6 = (*pcVar2)();
      uVar5 = (*extraout_w11_00)(uVar6,*(uint *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50),
                                 *extraout_w8_00,local_90,iVar15,uVar5);
    }
    else {
      FUN_1000e820(local_8c,&local_60);
      uVar16 = *(uint *)(param_1 + 0x4c);
      uVar9 = (ulonglong)uVar16;
      uVar17 = *(uint *)(param_1 + 0x50);
      uVar10 = (ulonglong)uVar17;
      if (*(char *)(DAT_10195ad0 + 0x958) == '\0') {
        uVar11 = 1;
        uVar7 = uVar9;
        uVar8 = uVar10;
      }
      else {
        if (uStack_5c == 0) {
                    /* WARNING: Does not return */
          uVar19 = SoftwareBreakpoint(0xf004,0x10024000);
          (*(code *)uVar19)();
        }
        uVar13 = 0;
        if (uStack_5c != 0) {
          uVar13 = (uVar16 * local_60) / uStack_5c;
        }
        if (uStack_54 == 0) {
                    /* WARNING: Does not return */
          uVar19 = SoftwareBreakpoint(0xf004,0x10024014);
          (*(code *)uVar19)();
        }
        uVar16 = 0;
        if (uStack_54 != 0) {
          uVar16 = (uVar17 * local_58) / uStack_54;
        }
        uVar17 = uVar16;
        if ((iVar15 == 2 || iVar15 == 5) && (uVar17 = uVar13, uVar16 < uVar13)) {
          uVar13 = uVar16;
          uVar17 = uVar16;
        }
        uVar16 = *(uint *)(DAT_10195ad0 + 2000);
        uVar19 = 1;
        if (uVar16 == 0) {
          uVar16 = 1;
        }
        uVar11 = (ulonglong)uVar16;
        uVar7 = (ulonglong)uVar13;
        uVar8 = (ulonglong)uVar17;
      }
      auVar20 = (*pcVar2)(*(undefined4 *)(param_1 + 0x40),uVar7,uVar8,uVar9,uVar10,uVar11);
      uVar5 = (*extraout_w11)(auVar20._0_8_ & 0xffffffff,auVar20._8_8_ & 0xffffffff,
                              uVar8 & 0xffffffff,uVar9 & 0xffffffff,uVar10 & 0xffffffff,
                              uVar11 & 0xffffffff,*extraout_w8,local_90,iVar15);
    }
    *(undefined4 *)(param_1 + 0x44) = uVar5;
  }
  if ((*(int *)(param_1 + 0x44) != 0) || (bVar3 = false, *puVar1 == 3)) {
    uVar16 = *(uint *)(param_1 + 0x54) & 0x200;
    if ((uVar16 == 0) && (*puVar1 == 0)) {
      uVar14 = 0;
    }
    else {
      uVar14 = 1;
    }
    *(undefined1 *)(param_1 + 0x6c) = uVar14;
    if ((uVar16 == 0) && (*puVar1 == 0)) {
      uVar18 = 0;
    }
    else {
      uVar18 = 1;
    }
    uVar16 = 0;
    if (*(uint *)(param_1 + 100) == 0) {
      uVar17 = 0;
      uVar13 = 0;
    }
    else {
      local_8c = (ushort *)(param_1 + 0x30);
      local_90 = (uint *)(param_1 + 0x54);
      local_6c = local_8c;
      local_68 = (uint *)(param_1 + 100);
      uVar16 = 0;
      do {
        uVar17 = 0;
        if (*local_8c != 0) {
          local_80 = (uint *)(param_1 + 0x4c);
          local_7c = (uint *)(param_1 + 0x50);
          local_78 = local_88;
          local_74 = local_84;
          local_70 = local_90;
          do {
            local_50 = 0;
            local_48 = *local_80 >> (ulonglong)(uVar17 & 0x1f);
            uStack_44 = *local_7c >> (ulonglong)(uVar17 & 0x1f);
            local_60 = *local_78;
            uStack_5c = *local_74;
            local_58 = *local_70;
            uStack_54 = *puVar1;
            if (local_48 == 0) {
              local_48 = 1;
            }
            if (uStack_44 == 0) {
              uStack_44 = 1;
            }
            (*pcVar2)();
            cVar4 = (*extraout_w11_01)(param_1,uVar16,uVar17,&local_60,uVar18,uVar19);
          } while ((cVar4 != '\0') && (uVar17 = uVar17 + 1, uVar17 < *local_6c));
        }
        uVar16 = uVar16 + 1;
        uVar13 = *local_68;
      } while (uVar16 < uVar13);
    }
    bVar3 = uVar16 == uVar13;
    if (uVar16 != uVar13) {
      iVar12 = uVar16 + 1;
      while (iVar12 != 0) {
        iVar12 = iVar12 + -1;
        while (uVar17 != 0) {
          uVar17 = uVar17 - 1;
          (*pcVar2)();
          (*extraout_w11_02)(param_1,iVar12,uVar17);
        }
        uVar17 = (uint)*(ushort *)(param_1 + 0x30);
      }
      uVar5 = (*pcVar2)();
      (*extraout_w11_03)(uVar5);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  return bVar3;
}

