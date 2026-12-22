/*
 * FUN_1001f330 at 1001f330
 * undefined FUN_1001f330(void)
 * Address ranges: 1001f330-1001f943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1001f330(int param_1,undefined8 *param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined8 uVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong extraout_x1;
  undefined4 *puVar18;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  undefined4 uVar19;
  uint uVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_80;
  int *local_7c;
  uint *local_78;
  int *local_74;
  uint local_70;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  
  piVar1 = (int *)(param_1 + 4);
  iVar13 = *piVar1;
  if (iVar13 == 0) {
    return '\0';
  }
  uVar16 = FUN_10020f20(param_1);
  local_78 = (uint *)(param_1 + 0x30);
  puVar2 = (uint *)(param_1 + 0x40);
  puVar3 = (uint *)(param_1 + 0x44);
  uVar6 = *puVar2;
  uVar7 = *puVar3;
  puVar4 = (uint *)(param_1 + 0x58);
  uVar20 = *local_78 & 3;
  local_70 = (uint)(uVar20 != 0);
  puVar5 = (uint *)(param_1 + 0x54);
  uVar12 = (undefined4)uVar16;
  *puVar5 = uVar6;
  *puVar4 = uVar7;
  uVar17 = uVar16;
  if (uVar20 != 0) {
    uVar17 = FUN_1000e820(*(undefined4 *)(param_1 + 0x18),&local_90);
    if (param_2 != (undefined8 *)0x0) {
      uStack_88 = param_2[1];
      local_90 = *param_2;
    }
    if (local_90._4_4_ == 0) {
                    /* WARNING: Does not return */
      uVar10 = SoftwareBreakpoint(0xf004,0x1001f3e0);
      (*(code *)uVar10)();
    }
    uVar8 = 0;
    if (local_90._4_4_ != 0) {
      uVar8 = (uVar6 * (int)local_90) / local_90._4_4_;
    }
    *puVar5 = uVar8;
    if (uStack_88._4_4_ == 0) {
                    /* WARNING: Does not return */
      uVar10 = SoftwareBreakpoint(0xf004,0x1001f3fc);
      (*(code *)uVar10)();
    }
    uVar6 = 0;
    if (uStack_88._4_4_ != 0) {
      uVar6 = (uVar7 * (int)uStack_88) / uStack_88._4_4_;
    }
    *puVar4 = uVar6;
  }
  local_74 = (int *)(param_1 + 0x28);
  if (((*local_74 - 0x14U < 6) || (*local_74 == 0x20)) && (*(int *)(param_1 + 0x34) != 1)) {
    uVar19 = 0xffffffff;
  }
  else {
    uVar19 = 0;
  }
  *(undefined4 *)(iVar13 + 0xb4) = uVar19;
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_80 = *piVar1;
  iVar13 = *(int *)(param_1 + 0x34);
  uVar19 = *(undefined4 *)(local_80 + 0x4c);
  if (iVar13 == 3) {
    FUN_10020e60(param_1);
    iVar13 = (uint)*(ushort *)(*piVar1 + 0xe) * *(int *)(*piVar1 + 0x10);
    iVar15 = FUN_10156160(iVar13 + 0x24);
    uVar20 = iVar15 + 0x23U & 0xffffffe0;
    *(int *)(uVar20 - 4) = iVar15;
    *(uint *)(param_1 + 0x24) = uVar20;
    FUN_10156570(uVar20,0,iVar13);
    cVar11 = *(uint *)(param_1 + 0x24) != 0;
    goto LAB_1001f80c;
  }
  if (*(int *)(local_80 + 0x50) == 0) {
    if (iVar13 == 2) {
      uVar14 = 1;
    }
    else {
      uVar14 = 2;
      if (iVar13 != 1) {
        uVar14 = 0;
      }
    }
    if (uVar20 == 0) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar14 = (*extraout_w11_01)(uVar19,*puVar2,*puVar3,*extraout_w8,1,uVar16 & 0xffffffff,uVar14);
      *(undefined4 *)(*piVar1 + 0x50) = uVar14;
    }
    else {
      local_7c = (int *)(param_1 + 0x38);
      local_a0 = FUN_10005128(uVar17,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0xdf0),
                              *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xdc8),*local_7c,
                              *(undefined4 *)(param_1 + 0x3c));
      if (((*(char *)(DAT_10195ad0 + 0x958) == '\0') &&
          (uVar17 = FUN_1003d820(*puVar2), (uVar17 & 1) != 0)) &&
         (uVar17 = FUN_1003d820(*puVar3), (uVar17 & 1) != 0)) {
        uVar20 = 0;
      }
      else {
        uVar20 = 1;
      }
      *(uint *)(local_80 + 0xb8) = *(uint *)(local_80 + 0xb8) & 0xfffffffe | uVar20;
      if ((*(uint *)(*piVar1 + 0xb8) & 1) == 0) {
        *puVar5 = *puVar2;
        *puVar4 = *puVar3;
        local_a0 = *local_7c;
        if (local_a0 == 0) {
          local_a0 = 1;
        }
      }
      puVar18 = (undefined4 *)(param_1 + 0x50);
      (*pcVar9)();
      iVar13 = (*extraout_w11)(uVar19,*puVar5,*puVar4,*puVar2,*puVar3,local_a0,*puVar18,1,uVar12);
      *(int *)(*piVar1 + 0x50) = iVar13;
      if ((iVar13 != 0) && (*(int *)(param_1 + 0x20) != 0)) {
        uVar14 = (*pcVar9)();
        (*extraout_w11_00)(uVar14);
      }
    }
  }
  cVar11 = '\0';
  if (*(int *)(*piVar1 + 0x50) == 0) goto LAB_1001f80c;
  FUN_10020e60(param_1);
  iVar13 = *piVar1;
  cVar11 = '\x01';
  if (((*(uint *)(iVar13 + 0xb8) >> 10 & 1) != 0) &&
     (iVar15 = *(int *)(param_1 + 0x34), iVar15 != 1)) {
    if ((iVar15 == 0) && (*(int *)(*(int *)(param_1 + 0x18) + 0xdc8) == 1)) {
      uVar17 = FUN_10040c40(iVar13);
      if ((uVar17 & 1) != 0) goto LAB_1001f6c4;
      iVar13 = *piVar1;
    }
    cVar11 = FUN_10042b88(iVar13);
  }
LAB_1001f6c4:
  if (((((*local_78 >> 10 & 1) == 0) || (*(int *)(param_1 + 0x48) == 0)) &&
      (*(int *)(*piVar1 + 0x18) == 0)) && (*local_74 != 0x51)) {
    puVar18 = (undefined4 *)(*piVar1 + 0x50);
    (*pcVar9)();
    (*extraout_w11_02)(0,0,uVar19,extraout_x1 & 0xffffffff,*extraout_w8_00,*puVar18,0);
  }
  iVar13 = *piVar1;
  if (*(char *)(iVar13 + 0x48) != '\0') {
    *(undefined8 *)(iVar13 + 0x38) = 0x300000102;
    *(undefined8 *)(iVar13 + 0x40) = 0x400000102;
  }
LAB_1001f80c:
  if (cVar11 != '\0') {
    local_50 = (uint)local_50._3_1_ << 0x18;
    local_58 = *(int *)(param_1 + 0x38);
    uVar10 = *(undefined8 *)puVar2;
    if (local_58 == 0) {
      local_58 = 1;
    }
    local_50._0_2_ =
         CONCAT11((*(int *)(param_1 + 0x50) - 0x24U & 0xfffffffa) == 0,(undefined1)local_70);
    iVar13 = *(int *)(param_1 + 4);
    *(undefined8 *)(iVar13 + 0x6c) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(iVar13 + 100) = uVar10;
    *(ulonglong *)(iVar13 + 0x74) = CONCAT44(uVar12,local_58);
    *(int *)(iVar13 + 0x7c) = local_50;
    uStack_54 = uVar12;
    (*pcVar9)();
    (*extraout_w11_03)(uVar19,&local_90,*extraout_w8_01);
    iVar13 = *piVar1;
    *(uint *)(iVar13 + 0x80) = (uint)*(byte *)(iVar13 + 0x1e) << 3;
    *(int *)(iVar13 + 0x84) = (int)local_90;
    *(uint *)(iVar13 + 0x88) = local_90._4_4_;
    *(int *)(iVar13 + 0x8c) = (int)uStack_88;
    *(int *)(*piVar1 + 0xbc) = *(int *)(*piVar1 + 0xbc) + 1;
  }
  return cVar11;
}

