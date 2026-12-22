/*
 * FUN_10019c00 at 10019c00
 * undefined FUN_10019c00(void)
 * Address ranges: 10019c00-1001a1df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10019c00(int param_1,undefined8 *param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  undefined8 uVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  ulonglong extraout_x1;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  uint uVar19;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70;
  uint local_6c;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  
  piVar1 = (int *)(param_1 + 4);
  iVar13 = *piVar1;
  if (iVar13 == 0) {
    return '\0';
  }
  uVar19 = *(uint *)(param_1 + 0x30) & 2;
  uVar17 = 3;
  if (uVar19 == 0) {
    uVar17 = 0;
  }
  if (*(int *)(param_1 + 0x2c) == 3) {
    uVar17 = 4;
    if (uVar19 == 0) {
      uVar17 = 1;
    }
  }
  else {
    uVar18 = 5;
    if (uVar19 == 0) {
      uVar18 = 2;
    }
    if (*(int *)(param_1 + 0x2c) == 5) {
      uVar17 = uVar18;
    }
  }
  uVar19 = *(uint *)(param_1 + 0x30) & 3;
  puVar2 = (uint *)(param_1 + 0x40);
  puVar3 = (uint *)(param_1 + 0x44);
  uVar7 = *puVar2;
  uVar8 = *puVar3;
  local_6c = (uint)(uVar19 != 0);
  puVar4 = (uint *)(param_1 + 0x58);
  puVar5 = (uint *)(param_1 + 0x54);
  *puVar5 = uVar7;
  *puVar4 = uVar8;
  if (uVar19 != 0) {
    FUN_1000d8d0(*(undefined4 *)(param_1 + 0x18),&local_80);
    if (param_2 != (undefined8 *)0x0) {
      uStack_78 = param_2[1];
      local_80 = *param_2;
    }
    if (local_80._4_4_ == 0) {
                    /* WARNING: Does not return */
      uVar11 = SoftwareBreakpoint(0xf004,0x10019cf0);
      (*(code *)uVar11)();
    }
    uVar9 = 0;
    if (local_80._4_4_ != 0) {
      uVar9 = (uVar7 * (int)(int *)local_80) / local_80._4_4_;
    }
    *puVar5 = uVar9;
    if (uStack_78._4_4_ == 0) {
                    /* WARNING: Does not return */
      uVar11 = SoftwareBreakpoint(0xf004,0x10019d0c);
      (*(code *)uVar11)();
    }
    uVar7 = 0;
    if (uStack_78._4_4_ != 0) {
      uVar7 = (uVar8 * (int)uStack_78) / uStack_78._4_4_;
    }
    *puVar4 = uVar7;
  }
  *(undefined4 *)(iVar13 + 0xb4) = 0;
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_70 = *piVar1;
  uVar18 = *(undefined4 *)(local_70 + 0x4c);
  piVar6 = (int *)(param_1 + 0x34);
  iVar13 = *piVar6;
  local_80._0_4_ = piVar6;
  if (iVar13 == 3) {
    FUN_1001b490(param_1);
    local_80._0_4_ = (int *)((uint)*(ushort *)(*piVar1 + 0xe) * *(int *)(*piVar1 + 0x10));
    iVar13 = FUN_1011e1a0((int *)local_80 + 9);
    uVar19 = iVar13 + 0x23U & 0xffffffe0;
    *(int *)(uVar19 - 4) = iVar13;
    *(uint *)(param_1 + 0x24) = uVar19;
    FUN_1011ec60(uVar19,0,(int *)local_80);
    cVar12 = *(uint *)(param_1 + 0x24) != 0;
    goto LAB_1001a0b0;
  }
  if (*(int *)(local_70 + 0x50) == 0) {
    if (iVar13 == 2) {
      uVar14 = 1;
    }
    else {
      uVar14 = 2;
      if (iVar13 != 1) {
        uVar14 = 0;
      }
    }
    if (uVar19 == 0) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar14 = (*extraout_w11_01)(uVar18,*puVar2,*puVar3,*extraout_w8,1,uVar17,uVar14);
      *(undefined4 *)(*piVar1 + 0x50) = uVar14;
    }
    else {
      local_90 = *(int *)(param_1 + 0x3c);
      if (local_90 == 0) {
        local_90 = 1;
      }
      if (*(int *)(DAT_1015cfec + 2000) != 0) {
        local_90 = *(int *)(DAT_1015cfec + 2000);
      }
      if (((*(char *)(DAT_1015cfec + 0x958) == '\0') &&
          (uVar15 = FUN_100341b0(*puVar2), (uVar15 & 1) != 0)) &&
         (uVar15 = FUN_100341b0(*puVar3), (uVar15 & 1) != 0)) {
        uVar19 = 0;
      }
      else {
        uVar19 = 1;
      }
      *(uint *)(local_70 + 0xb8) = *(uint *)(local_70 + 0xb8) & 0xfffffffe | uVar19;
      if ((*(uint *)(*piVar1 + 0xb8) & 1) == 0) {
        *puVar5 = *puVar2;
        *puVar4 = *puVar3;
        local_90 = *(int *)(param_1 + 0x3c);
        if (local_90 == 0) {
          local_90 = 1;
        }
      }
      puVar16 = (undefined4 *)(param_1 + 0x50);
      (*pcVar10)();
      iVar13 = (*extraout_w11)(uVar18,*puVar5,*puVar4,*puVar2,*puVar3,local_90,*puVar16,1,uVar17);
      *(int *)(*piVar1 + 0x50) = iVar13;
      if ((iVar13 != 0) && (*(int *)(param_1 + 0x20) != 0)) {
        uVar14 = (*pcVar10)();
        (*extraout_w11_00)(uVar14);
      }
    }
  }
  cVar12 = '\0';
  if (*(int *)(*piVar1 + 0x50) == 0) goto LAB_1001a0b0;
  FUN_1001b490(param_1);
  iVar13 = *piVar1;
  cVar12 = '\x01';
  if (((*(uint *)(iVar13 + 0xb8) >> 10 & 1) != 0) && (*(int *)local_80 != 1)) {
    if ((*(int *)local_80 == 0) && (*(int *)(*(int *)(param_1 + 0x18) + 0xb04) == 1)) {
      uVar15 = FUN_10037660(iVar13);
      if ((uVar15 & 1) != 0) goto LAB_10019f8c;
      iVar13 = *piVar1;
    }
    cVar12 = FUN_100394e8(iVar13);
  }
LAB_10019f8c:
  if (*(int *)(*piVar1 + 0x18) == 0) {
    puVar16 = (undefined4 *)(*piVar1 + 0x50);
    (*pcVar10)();
    (*extraout_w11_02)(0,0,uVar18,extraout_x1 & 0xffffffff,*extraout_w8_00,*puVar16,0);
  }
  iVar13 = *piVar1;
  if (*(char *)(iVar13 + 0x48) != '\0') {
    *(undefined8 *)(iVar13 + 0x38) = 0x300000102;
    *(undefined8 *)(iVar13 + 0x40) = 0x400000102;
  }
LAB_1001a0b0:
  if (cVar12 != '\0') {
    local_50 = (uint)local_50._3_1_ << 0x18;
    local_58 = *(int *)(param_1 + 0x3c);
    uVar11 = *(undefined8 *)puVar2;
    if (local_58 == 0) {
      local_58 = 1;
    }
    local_50._0_2_ = CONCAT11(*(int *)(param_1 + 0x50) - 0x19U < 2,(undefined1)local_6c);
    iVar13 = *(int *)(param_1 + 4);
    *(undefined8 *)(iVar13 + 0x6c) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(iVar13 + 100) = uVar11;
    *(ulonglong *)(iVar13 + 0x74) = CONCAT44(uVar17,local_58);
    *(int *)(iVar13 + 0x7c) = local_50;
    uStack_54 = uVar17;
    (*pcVar10)();
    (*extraout_w11_03)(uVar18,&local_80,*extraout_w8_01);
    iVar13 = *piVar1;
    *(uint *)(iVar13 + 0x80) = (uint)*(byte *)(iVar13 + 0x1e) << 3;
    *(int **)(iVar13 + 0x84) = (int *)local_80;
    *(uint *)(iVar13 + 0x88) = local_80._4_4_;
    *(int *)(iVar13 + 0x8c) = (int)uStack_78;
    *(int *)(*piVar1 + 0xbc) = *(int *)(*piVar1 + 0xbc) + 1;
  }
  return cVar12;
}

