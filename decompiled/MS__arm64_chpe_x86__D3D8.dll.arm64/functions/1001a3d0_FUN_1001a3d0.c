/*
 * FUN_1001a3d0 at 1001a3d0
 * undefined FUN_1001a3d0(void)
 * Address ranges: 1001a3d0-1001a85f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001a3d0(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  ulonglong uVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong extraout_x1;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *extraout_w8;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int local_a0;
  uint uStack_9c;
  int local_98;
  uint uStack_94;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  uStack_78 = *(undefined8 *)(param_1 + 0x30);
  local_80 = *(undefined8 *)(param_1 + 0x28);
  uVar16 = 0;
  uStack_88 = *(ulonglong *)(param_1 + 0x40);
  local_90 = *(undefined8 *)(param_1 + 0x38);
  iVar9 = *(int *)(param_1 + 0x1c);
  if ((iVar9 != 0) && (*(short *)(iVar9 + 0x30) != 0)) {
    iVar3 = **(int **)(iVar9 + 0x38);
    uStack_78 = *(undefined8 *)(iVar3 + 0x30);
    local_80 = *(undefined8 *)(iVar3 + 0x28);
    uStack_88 = *(ulonglong *)(iVar3 + 0x40);
    local_90 = *(undefined8 *)(iVar3 + 0x38);
  }
  FUN_1000d8d0(*(undefined4 *)(param_1 + 0x18),&local_a0);
  uVar8 = uStack_88;
  uVar18 = (uint)uStack_88;
  if (uStack_9c == 0) {
                    /* WARNING: Does not return */
    uVar16 = SoftwareBreakpoint(0xf004,0x1001a474);
    (*(code *)uVar16)();
  }
  uVar13 = 0;
  if (uStack_9c != 0) {
    uVar13 = (uVar18 * local_a0) / uStack_9c;
  }
  uVar19 = (uint)(uStack_88 >> 0x20);
  *(uint *)(param_1 + 0x54) = uVar13;
  if (uStack_94 == 0) {
                    /* WARNING: Does not return */
    uVar16 = SoftwareBreakpoint(0xf004,0x1001a494);
    (*(code *)uVar16)();
  }
  uVar13 = 0;
  if (uStack_94 != 0) {
    uVar13 = (uVar19 * local_98) / uStack_94;
  }
  uVar11 = (ulonglong)uVar13;
  *(uint *)(param_1 + 0x58) = uVar13;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar17 = 1;
  uVar13 = 6;
  if ((int)((ulonglong)local_80 >> 0x20) != 5) {
    uVar13 = 1;
  }
  if (iVar9 != 0) {
    uVar17 = (uint)*(ushort *)(iVar9 + 0x30);
  }
  piVar1 = (int *)(param_1 + 4);
  uVar10 = *(undefined4 *)(*piVar1 + 0x4c);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar10,extraout_x1 & 0xffffffff,uVar11 & 0xffffffff,uVar8 & 0xffffffff,
                          uVar19);
  if (iVar9 != 0) {
    (*pcVar7)();
    (*extraout_w11_00)(param_1);
    *(undefined1 *)(*piVar1 + 0xae) = 0;
    (*pcVar7)();
    (*extraout_w11_01)(iVar9);
    uVar15 = 0;
    puVar2 = (uint *)(*piVar1 + 0xb8);
    uVar4 = *(undefined4 *)(*piVar1 + 0x50);
    *puVar2 = *puVar2 | 1;
    local_50 = 0;
    local_48 = 0;
    local_44 = 1;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    do {
      uVar14 = 0;
      if (uVar17 != 0) {
        do {
          uVar5 = uVar19 >> (ulonglong)(uVar14 & 0x1f);
          if (uVar5 == 0) {
            uVar5 = 1;
          }
          uVar6 = uVar18 >> (ulonglong)(uVar14 & 0x1f);
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          (*(code *)PTR_FUN_10154270)(&uStack_60,0,0,uVar6,uVar5);
          (*pcVar7)();
          (*extraout_w11_02)(uVar10,uVar14,uVar15,uVar14,uVar15,iVar9,uVar4,&local_70);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar17);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar13);
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 == 0) {
      *(int *)(*piVar1 + 0x50) = iVar9;
    }
    else {
      *(int *)(iVar3 + 0x44) = iVar9;
      uVar18 = 0;
      if (*(uint *)(iVar3 + 100) != 0) {
        do {
          uVar13 = 0;
          if (*(ushort *)(iVar3 + 0x30) != 0) {
            do {
              piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 0x38) + (uVar13 + uVar18 * 0x10) * 4) + 4);
              puVar12 = (undefined4 *)(*piVar1 + 0x70);
              uVar10 = (*pcVar7)();
              (*extraout_w11_03)(uVar10,*extraout_w8,*puVar12,1);
              uVar13 = uVar13 + 1;
              *(int *)(*piVar1 + 0x50) = iVar9;
            } while (uVar13 < *(ushort *)(iVar3 + 0x30));
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)(iVar3 + 100));
      }
    }
    FUN_1000d110(*(undefined4 *)(param_1 + 0x18),param_1);
    (*pcVar7)();
    (*extraout_w11_04)(uVar4);
    uVar16 = 1;
  }
  return uVar16;
}

