/*
 * FUN_18020b010 at 18020b010
 * undefined FUN_18020b010(void)
 * Address ranges: 18020b010-18020b20b;18020b21c-18020b2af;18020b2c0-18020b3df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18020b010(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  code *pcVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  param_4[1] = 0;
  *param_4 = 0;
  param_4[3] = 0;
  param_4[2] = 0;
  puVar10 = __hybrid_os_arm64x_dispatch_icall;
  lVar18 = param_1[2];
  local_b0 = param_2;
  if (*(int *)(lVar18 + (ulonglong)*(uint *)(param_1 + 4) * 0x30 + 0x18) + 1U <=
      *(uint *)(param_1 + 5)) goto LAB_18020b36c;
  uVar6 = *(uint *)(param_1 + 3);
  uVar1 = *(uint *)(param_1 + 4) + 1;
  if (uVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0xf004,0x18020b078);
    (*pcVar11)();
  }
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar1 / uVar6;
  }
  uVar1 = uVar1 - uVar7 * uVar6;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar13 = (*extraout_x11)();
  if (*(ulonglong *)(lVar18 + (ulonglong)uVar1 * 0x30 + 0x28) <= uVar13) {
    *(uint *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1[2] + (ulonglong)uVar1 * 0x30 + 0x18) = 0;
    goto LAB_18020b36c;
  }
  local_f0 = *(undefined4 *)((longlong)param_1 + 0x24);
  uStack_ec = (undefined4)param_1[5];
  local_e8 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uVar14 = (*(code *)puVar10)(0x18021e000);
  iVar12 = (*extraout_x11_00)(uVar14,&local_f0,&DAT_180232898,&local_e0);
  if (iVar12 < 0) goto LAB_18020b334;
  local_a8 = 3;
  uStack_a0 = 0;
  local_80[0] = 1;
  local_98 = 0;
  local_78 = 0;
  local_50 = 0;
  local_70 = (ulonglong)
             ((int)param_1[5] *
             ((*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x14) & 1) << 2 | 8))
  ;
  uStack_68 = 0x1000100000001;
  local_60 = 0x100000000;
  uStack_58 = 0x100000000;
  uVar13 = FUN_1802058b0(*param_1,(ulonglong)*(uint *)(param_1 + 1),&local_a8,0,local_80,0x400,0);
  if ((uVar13 & 1) != 0) {
    local_90 = 0;
    uStack_88 = 0;
    uVar14 = (*(code *)puVar10)(0x18021e000);
    (*extraout_x11_01)(uVar14,0,&local_90,&uStack_d0);
    iVar12 = (int)param_1[3];
    iVar5 = *(int *)((longlong)param_1 + 0x1c);
    if (iVar12 == 0) {
      if (iVar12 != iVar5) {
        uVar1 = *(uint *)(param_1 + 3);
        goto LAB_18020b2c8;
      }
      uVar1 = iVar5 << 1;
      if (iVar5 == 0) {
        uVar1 = 0x10;
      }
      lVar18 = CONCAT44(0,uVar1) * 0x30;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = CONCAT44(0,uVar1);
      if (SUB168(auVar9 * ZEXT816(0x30),8) != 0) {
        lVar18 = -1;
      }
      lVar18 = FUN_18021c090(lVar18);
      if (lVar18 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar18,param_1[2],(ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30)
        ;
      }
    }
    else {
      if (iVar12 != iVar5) {
        uVar1 = (int)param_1[4] + 1;
        uVar13 = (ulonglong)*(uint *)(param_1 + 3);
        while (uVar1 < (uint)uVar13) {
          uVar17 = (ulonglong)((uint)uVar13 - 1);
          puVar3 = (undefined8 *)(param_1[2] + uVar13 * 0x30);
          puVar2 = (undefined8 *)(param_1[2] + uVar17 * 0x30);
          uVar14 = *puVar2;
          uVar20 = puVar2[3];
          uVar19 = puVar2[2];
          puVar3[1] = puVar2[1];
          *puVar3 = uVar14;
          puVar3[3] = uVar20;
          puVar3[2] = uVar19;
          uVar14 = puVar2[4];
          puVar3[5] = puVar2[5];
          puVar3[4] = uVar14;
          uVar13 = uVar17;
        }
LAB_18020b2c8:
        puVar3 = (undefined8 *)(param_1[2] + (ulonglong)uVar1 * 0x30);
        puVar3[1] = uStack_d8;
        *puVar3 = local_e0;
        puVar3[3] = uStack_c8;
        puVar3[2] = uStack_d0;
        puVar3[5] = uStack_b8;
        puVar3[4] = local_c0;
        *(int *)(param_1 + 3) = (int)param_1[3] + 1;
        *(int *)(param_1 + 4) = (int)param_1[4] + 1;
LAB_18020b36c:
        lVar16 = param_1[2];
        lVar15 = (ulonglong)*(uint *)(param_1 + 4) * 0x30;
        lVar18 = lVar15 + 0x18;
        lVar4 = lVar15 + lVar16;
        *param_4 = *(undefined8 *)(lVar15 + lVar16);
        param_4[1] = *(undefined8 *)(lVar4 + 8);
        *(undefined4 *)(param_4 + 2) = *(undefined4 *)(lVar18 + lVar16);
        param_4[3] = *(longlong *)(lVar4 + 0x10) + (ulonglong)*(uint *)(lVar18 + lVar16) * 8;
        *(int *)(lVar18 + lVar16) = *(int *)(lVar18 + lVar16) + 1;
        *(undefined8 *)(lVar4 + 0x20) = local_b0;
        *(undefined8 *)(lVar4 + 0x28) = param_3;
        return 1;
      }
      uVar1 = iVar5 << 1;
      if (iVar5 == 0) {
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
        thunk_FUN_180101c48(lVar18,param_1[2],(ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30)
        ;
      }
    }
    (*(code *)puVar10)(0x18021e000);
    (*extraout_x11_02)();
  }
  (*(code *)puVar10)(0x18021e000);
  (*extraout_x11_03)();
LAB_18020b334:
  FUN_1801e59d8(s__dgVoodoo__D3D12_Core__FATAL_ERR_180232710,s_a_query_ring_buffer_180232880);
  thunk_FUN_18021ce00();
  return 0;
}

