/*
 * FUN_1802157c8 at 1802157c8
 * undefined FUN_1802157c8(void)
 * Address ranges: 1802157c8-180215b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1802157c8(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  ulonglong uVar11;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  uVar14 = 0;
  uVar1 = ((ulonglong)*(uint *)(param_2 + 2) |
          param_2[1] + (longlong)*(int *)((longlong)param_2 + 0x14) << 0x20) + *param_2;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  uVar9 = 0;
  if (uVar4 != 0) {
    uVar10 = uVar4;
    do {
      uVar5 = uVar10 + uVar9 >> 1;
      uVar14 = (ulonglong)uVar5;
      uVar12 = *(ulonglong *)(*param_1 + uVar14 * 0x28);
      if (uVar12 <= uVar1) {
        if (uVar1 <= uVar12) break;
        uVar9 = uVar5 + 1;
        uVar14 = (ulonglong)uVar9;
        uVar5 = uVar10;
      }
      uVar10 = uVar5;
    } while (uVar10 != uVar9);
  }
  if (((uint)uVar14 == uVar4) ||
     (lVar13 = *param_1, *(ulonglong *)(lVar13 + uVar14 * 0x28) != uVar1)) {
    if (uVar4 == *(uint *)(param_1 + 1)) {
      uVar12 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar13 = uVar12 * 0x28;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar12;
      if (SUB168(auVar6 * ZEXT816(0x28),8) != 0) {
        lVar13 = -1;
      }
      lVar13 = FUN_18021c090(lVar13);
      if (lVar13 != 0) {
        uVar12 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar9 = (int)uVar12 + 1;
            puVar2 = (undefined8 *)(*param_1 + uVar12 * 0x28);
            puVar3 = (undefined8 *)(lVar13 + uVar12 * 0x28);
            uVar15 = *puVar2;
            uVar18 = puVar2[3];
            uVar17 = puVar2[2];
            puVar3[1] = puVar2[1];
            *puVar3 = uVar15;
            puVar3[3] = uVar18;
            puVar3[2] = uVar17;
            puVar3[4] = puVar2[4];
            uVar12 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(param_1 + 1));
        }
        FUN_18021c0c0(*param_1);
        *param_1 = lVar13;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar12 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar14 < (uint)uVar12) {
      uVar11 = (ulonglong)((uint)uVar12 - 1);
      puVar2 = (undefined8 *)(*param_1 + uVar12 * 0x28);
      puVar3 = (undefined8 *)(*param_1 + uVar11 * 0x28);
      uVar15 = *puVar3;
      uVar18 = puVar3[3];
      uVar17 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar15;
      puVar2[3] = uVar18;
      puVar2[2] = uVar17;
      puVar2[4] = puVar3[4];
      uVar12 = uVar11;
    }
    *(ulonglong *)(*param_1 + uVar14 * 0x28) = uVar1;
    lVar16 = *param_2;
    lVar13 = *param_1 + uVar14 * 0x28;
    *(longlong *)(lVar13 + 0x10) = param_2[1];
    *(longlong *)(lVar13 + 8) = lVar16;
    *(longlong *)(lVar13 + 0x18) = param_2[2];
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    local_78 = *param_2;
    if (param_2[1] == 0) {
      local_70 = 0;
    }
    else {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      local_70 = (*extraout_x11_03)();
    }
    if (param_2[1] == 0) {
      local_68 = 0;
    }
    else {
      (*(code *)puVar7)(0x18021e000);
      local_68 = (*extraout_x11_04)();
    }
    local_60 = (undefined4)param_2[2];
    local_48 = *(undefined4 *)((longlong)param_2 + 0x14);
    local_58 = 0;
    uStack_50 = 0;
    local_80 = 0;
    uVar15 = (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_05)(uVar15,&local_78,&DAT_180232160,&local_80);
    *(undefined8 *)(*param_1 + uVar14 * 0x28 + 0x20) = local_80;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  else {
    iVar8 = FUN_18021ccb0(param_2,lVar13 + uVar14 * 0x28 + 8,0x18);
    if (iVar8 != 0) {
      uVar15 = *(undefined8 *)(lVar13 + uVar14 * 0x28 + 0x20);
      FUN_180205f78(param_1[2],uVar15,0,1);
      puVar7 = __hybrid_os_arm64x_dispatch_icall;
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar15);
      *(ulonglong *)(*param_1 + uVar14 * 0x28) = uVar1;
      lVar16 = *param_2;
      lVar13 = *param_1 + uVar14 * 0x28;
      *(longlong *)(lVar13 + 0x10) = param_2[1];
      *(longlong *)(lVar13 + 8) = lVar16;
      *(longlong *)(lVar13 + 0x18) = param_2[2];
      local_78 = *param_2;
      if (param_2[1] == 0) {
        local_70 = 0;
      }
      else {
        (*(code *)puVar7)(0x18021e000);
        local_70 = (*extraout_x11_00)();
      }
      if (param_2[1] == 0) {
        local_68 = 0;
      }
      else {
        (*(code *)puVar7)(0x18021e000);
        local_68 = (*extraout_x11_01)();
      }
      local_60 = (undefined4)param_2[2];
      local_48 = *(undefined4 *)((longlong)param_2 + 0x14);
      local_58 = 0;
      uStack_50 = 0;
      local_80 = 0;
      uVar15 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_02)(uVar15,&local_78,&DAT_180232160,&local_80);
      *(undefined8 *)(*param_1 + uVar14 * 0x28 + 0x20) = local_80;
    }
  }
  return *(undefined8 *)(*param_1 + uVar14 * 0x28 + 0x20);
}

