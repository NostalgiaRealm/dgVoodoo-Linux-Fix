/*
 * FUN_18020aca0 at 18020aca0
 * undefined FUN_18020aca0(void)
 * Address ranges: 18020aca0-18020ae13;18020ae24-18020aeb7;18020aec8-18020af4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18020aca0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 in_x7;
  longlong lVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68 [2];
  undefined8 local_60;
  ulonglong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  local_c8 = 0;
  local_d0 = *(undefined4 *)((longlong)param_1 + 0x24);
  uStack_cc = (undefined4)param_1[5];
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar8 = (*extraout_x11)(uVar9,&local_d0,&DAT_180232898,&local_c0);
  if (-1 < iVar8) {
    local_90 = 3;
    uStack_88 = 0;
    local_68[0] = 1;
    local_80 = 0;
    local_60 = 0;
    local_38 = 0;
    local_58 = (ulonglong)
               ((int)param_1[5] *
               ((*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x14) & 1) << 2 | 8
               ));
    uStack_50 = 0x1000100000001;
    local_48 = 0x100000000;
    uStack_40 = 0x100000000;
    uVar10 = FUN_1802058b0(*param_1,(ulonglong)*(uint *)(param_1 + 1),&local_90,0,local_68,0x400,0,
                           in_x7,&uStack_b8);
    if ((uVar10 & 1) != 0) {
      local_78 = 0;
      uStack_70 = 0;
      uVar9 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_00)(uVar9,0,&local_78,&uStack_b0);
      iVar8 = (int)param_1[3];
      iVar3 = *(int *)((longlong)param_1 + 0x1c);
      if (iVar8 == 0) {
        if (iVar8 != iVar3) {
          uVar4 = *(uint *)(param_1 + 3);
          goto LAB_18020aed0;
        }
        uVar4 = iVar3 << 1;
        if (iVar3 == 0) {
          uVar4 = 0x10;
        }
        lVar11 = CONCAT44(0,uVar4) * 0x30;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = CONCAT44(0,uVar4);
        if (SUB168(auVar6 * ZEXT816(0x30),8) != 0) {
          lVar11 = -1;
        }
        lVar11 = FUN_18021c090(lVar11);
        if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar11,param_1[2],
                              (ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
        }
      }
      else {
        if (iVar8 != iVar3) {
          uVar4 = (int)param_1[4] + 1;
          uVar10 = (ulonglong)*(uint *)(param_1 + 3);
          while (uVar4 < (uint)uVar10) {
            uVar12 = (ulonglong)((uint)uVar10 - 1);
            puVar2 = (undefined8 *)(param_1[2] + uVar10 * 0x30);
            puVar1 = (undefined8 *)(param_1[2] + uVar12 * 0x30);
            uVar9 = *puVar1;
            uVar14 = puVar1[3];
            uVar13 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar9;
            puVar2[3] = uVar14;
            puVar2[2] = uVar13;
            uVar9 = puVar1[4];
            puVar2[5] = puVar1[5];
            puVar2[4] = uVar9;
            uVar10 = uVar12;
          }
LAB_18020aed0:
          puVar2 = (undefined8 *)(param_1[2] + (ulonglong)uVar4 * 0x30);
          puVar2[1] = uStack_b8;
          *puVar2 = local_c0;
          puVar2[3] = uStack_a8;
          puVar2[2] = uStack_b0;
          puVar2[5] = uStack_98;
          puVar2[4] = local_a0;
          *(int *)(param_1 + 3) = (int)param_1[3] + 1;
          return 1;
        }
        uVar4 = iVar3 << 1;
        if (iVar3 == 0) {
          uVar4 = 0x10;
        }
        lVar11 = CONCAT44(0,uVar4) * 0x30;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = CONCAT44(0,uVar4);
        if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
          lVar11 = -1;
        }
        lVar11 = FUN_18021c090(lVar11);
        if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar11,param_1[2],
                              (ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
        }
      }
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_01)();
    }
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_02)();
  }
  return 0;
}

