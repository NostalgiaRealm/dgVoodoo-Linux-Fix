/*
 * FUN_180209e88 at 180209e88
 * undefined FUN_180209e88(void)
 * Address ranges: 180209e88-18020a037;18020a048-18020a0db;18020a0ec-18020a203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180209e88(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong *param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  code *pcVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  longlong lVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  param_5[1] = 0;
  *param_5 = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  puVar9 = __hybrid_os_arm64x_dispatch_icall;
  lVar18 = *(longlong *)(param_1 + 0x18);
  if ((uint)(*(int *)(lVar18 + (ulonglong)*(uint *)(param_1 + 0x28) * 0x30 + 0x18) + param_2) <=
      *(uint *)(param_1 + 0x34)) goto LAB_18020a17c;
  uVar5 = *(uint *)(param_1 + 0x20);
  uVar1 = *(uint *)(param_1 + 0x28) + 1;
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x180209eec);
    (*pcVar10)();
  }
  uVar6 = 0;
  if (uVar5 != 0) {
    uVar6 = uVar1 / uVar5;
  }
  uVar1 = uVar1 - uVar6 * uVar5;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar12 = (*extraout_x11)();
  if (*(ulonglong *)(lVar18 + (ulonglong)uVar1 * 0x30 + 0x28) <= uVar12) {
    *(uint *)(param_1 + 0x28) = uVar1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar1 * 0x30 + 0x18) = 0;
    goto LAB_18020a17c;
  }
  local_88 = *(undefined4 *)(param_1 + 0x2c);
  local_80 = *(undefined4 *)(param_1 + 0x30);
  uStack_84 = *(undefined4 *)(param_1 + 0x34);
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_7c = 0;
  uStack_48 = 0;
  local_50 = 0;
  uVar13 = (*(code *)puVar9)(0x18021e000);
  iVar11 = (*extraout_x11_00)(uVar13,&local_88,&DAT_1802326c8,&local_60);
  if (iVar11 < 0) goto LAB_18020a144;
  uVar13 = (*(code *)puVar9)(0x18021e000);
  puVar14 = (undefined8 *)(*extraout_x11_01)(uVar13,auStack_90);
  local_70 = *puVar14;
  uVar13 = (*(code *)puVar9)(0x18021e000);
  puVar14 = (undefined8 *)(*extraout_x11_02)(uVar13,auStack_90);
  uStack_68 = *puVar14;
  iVar11 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar11 == 0) {
    if (iVar11 != iVar4) {
      uVar1 = *(uint *)(param_1 + 0x20);
      goto LAB_18020a0f4;
    }
    uVar1 = iVar4 << 1;
    if (iVar4 == 0) {
      uVar1 = 0x10;
    }
    lVar18 = CONCAT44(0,uVar1) * 0x30;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = CONCAT44(0,uVar1);
    if (SUB168(auVar8 * ZEXT816(0x30),8) != 0) {
      lVar18 = -1;
    }
    lVar18 = FUN_18021c090(lVar18);
    if (lVar18 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar18,*(undefined8 *)(param_1 + 0x18),
                          (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
    }
  }
  else {
    if (iVar11 != iVar4) {
      uVar1 = *(int *)(param_1 + 0x28) + 1;
      uVar12 = (ulonglong)*(uint *)(param_1 + 0x20);
      while (uVar1 < (uint)uVar12) {
        uVar15 = (ulonglong)((uint)uVar12 - 1);
        puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar12 * 0x30);
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x30);
        uVar13 = *puVar2;
        uVar20 = puVar2[3];
        uVar19 = puVar2[2];
        puVar14[1] = puVar2[1];
        *puVar14 = uVar13;
        puVar14[3] = uVar20;
        puVar14[2] = uVar19;
        uVar13 = puVar2[4];
        puVar14[5] = puVar2[5];
        puVar14[4] = uVar13;
        uVar12 = uVar15;
      }
LAB_18020a0f4:
      puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar1 * 0x30);
      puVar14[1] = uStack_68;
      *puVar14 = local_70;
      puVar14[3] = uStack_58;
      puVar14[2] = local_60;
      puVar14[5] = uStack_48;
      puVar14[4] = local_50;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
LAB_18020a17c:
      lVar17 = *(longlong *)(param_1 + 0x18);
      lVar16 = (ulonglong)*(uint *)(param_1 + 0x28) * 0x30;
      lVar18 = lVar16 + 0x18;
      plVar3 = (longlong *)(lVar16 + lVar17);
      *param_5 = *plVar3 + (ulonglong)(uint)(*(int *)(lVar18 + lVar17) * *(int *)(param_1 + 0x38));
      param_5[1] = plVar3[1] +
                   (ulonglong)(uint)(*(int *)(lVar18 + lVar17) * *(int *)(param_1 + 0x38));
      param_5[2] = plVar3[2];
      *(undefined4 *)(param_5 + 3) = *(undefined4 *)(param_1 + 0x38);
      *(int *)(lVar18 + lVar17) = *(int *)(lVar18 + lVar17) + param_2;
      plVar3[4] = param_3;
      plVar3[5] = param_4;
      return 1;
    }
    uVar1 = iVar4 << 1;
    if (iVar4 == 0) {
      uVar1 = 0x10;
    }
    lVar18 = CONCAT44(0,uVar1) * 0x30;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = CONCAT44(0,uVar1);
    if (SUB168(auVar7 * ZEXT816(0x30),8) != 0) {
      lVar18 = -1;
    }
    lVar18 = FUN_18021c090(lVar18);
    if (lVar18 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar18,*(undefined8 *)(param_1 + 0x18),
                          (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
    }
  }
  (*(code *)puVar9)(0x18021e000);
  (*extraout_x11_03)();
LAB_18020a144:
  FUN_1801e59d8(s__dgVoodoo__D3D12_Core__FATAL_ERR_180232710,
                s_a_resource_descriptor_ring_buffe_180232848);
  thunk_FUN_18021ce00();
  return 0;
}

