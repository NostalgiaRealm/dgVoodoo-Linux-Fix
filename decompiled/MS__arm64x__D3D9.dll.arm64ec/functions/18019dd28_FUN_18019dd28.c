/*
 * FUN_18019dd28 at 18019dd28
 * undefined FUN_18019dd28(void)
 * Address ranges: 18019dd28-18019dee7;18019df08-18019e017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18019dd28(longlong param_1,ulonglong param_2,int param_3,longlong param_4,int param_5,
             int *param_6)

{
  uint uVar1;
  byte bVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar11;
  uint uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  ulonglong extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  uint extraout_w12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined *local_78;
  uint local_70;
  int local_6c;
  uint local_68;
  int iStack_64;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  int local_48;
  
  uVar14 = param_2 & 0xffffffff;
  uVar13 = (uint)param_2;
  if (*(char *)(param_1 + 0x169) == '\0') {
    uVar7 = FUN_18019a890(param_1,uVar14,param_3,param_4,param_5,param_6);
    return uVar7;
  }
  FUN_1801fb1d8(*(undefined8 *)(param_1 + -0x90),param_2,param_1 + -0xe0);
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar8 = (*extraout_x11)(param_1 + -0xe0);
  if ((lVar8 != 0) && (uVar9 = FUN_180199148(param_1 + -0xe0), (uVar9 & 1) != 0)) {
    (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_00)(param_1 + -0xe0,uVar14,param_3);
    uVar10 = (*(code *)puVar3)(0x18021e000,*(undefined8 *)(*(longlong *)(param_1 + -0x88) + 8),
                               extraout_x1,uVar13 + *(int *)(param_1 + -0xa4) * param_3);
    iVar5 = (*extraout_x11_01)(uVar10,*(undefined8 *)(param_1 + -0x28));
    if (-1 < iVar5) {
      uVar15 = *(uint *)(param_1 + -0xb4);
      uVar12 = (uint)(byte)(&DAT_180226c98)[uVar15];
      uVar1 = *(uint *)(&DAT_1802270b0 + (ulonglong)uVar15 * 4);
      if (uVar1 == 0x18) {
        uVar1 = 0x20;
      }
      uVar11 = uVar1 >> 3;
      if (uVar1 < 8) {
        uVar11 = *(uint *)(&DAT_180226bc0 + (ulonglong)uVar15 * 4);
      }
      uVar6 = FUN_1801bac20(param_1 + -0xe0,*(undefined4 *)(param_1 + -0xbc),uVar14,uVar11);
      uVar15 = uVar6;
      if (extraout_w12 < 8) {
        bVar2 = (&DAT_180226c68)[extraout_x11_02 & 0xffffffff];
        if (bVar2 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18019de74);
          (*pcVar4)();
        }
        uVar15 = 0;
        if (bVar2 != 0) {
          uVar15 = uVar6 / bVar2;
        }
      }
      uVar6 = param_6[1];
      if (uVar6 <= (uint)param_6[3]) {
        local_78 = puVar3;
        local_60 = local_50;
        if (uVar6 == param_6[3]) {
          uVar15 = param_6[2];
        }
        uVar1 = *param_6 * uVar11;
        local_68 = uVar13;
        iStack_64 = param_3;
        lStack_58 = param_1;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(local_50 + (ulonglong)uVar1 + (ulonglong)(uVar6 * local_48),
                            param_4 + (ulonglong)uVar1 + (ulonglong)(uVar6 * param_5),
                            (uVar15 - *param_6) * uVar11);
      }
      uVar10 = (*(code *)puVar3)(0x18021e000,*(undefined8 *)(*(longlong *)(param_1 + -0x88) + 8),
                                 uVar6,uVar13 + *(int *)(param_1 + -0xa4) * param_3);
      uVar10 = (*extraout_x11_03)(uVar10,*(undefined8 *)(param_1 + -0x28));
      uVar15 = param_6[1];
      if (uVar1 < 8) {
        uVar15 = uVar15 * uVar12;
      }
      local_78 = (undefined *)((ulonglong)uVar15 << 0x20);
      local_70 = *(uint *)(param_1 + -0xbc) >> (ulonglong)(uVar13 & 0x1f);
      if (local_70 == 0) {
        local_70 = 1;
      }
      local_6c = param_6[3] + 1;
      if (uVar1 < 8) {
        local_6c = uVar12 + param_6[3] * uVar12;
      }
      (*(code *)puVar3)(0x18021e000,uVar10,uVar13 + *(int *)(param_1 + -0xa4) * param_3);
      (*extraout_x11_04)(param_1 + -0xe0,extraout_x1_00,&local_78);
      uVar7 = 1;
      goto LAB_18019dfcc;
    }
  }
  uVar7 = 0;
LAB_18019dfcc:
  thunk_FUN_18021cdec(*(longlong *)(param_1 + -0x90) + 0x620);
  return uVar7;
}

