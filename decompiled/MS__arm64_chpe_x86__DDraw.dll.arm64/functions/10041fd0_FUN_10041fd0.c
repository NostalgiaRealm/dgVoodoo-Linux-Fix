/*
 * FUN_10041fd0 at 10041fd0
 * undefined FUN_10041fd0(void)
 * Address ranges: 10041fd0-100423bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10041fd0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int iVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_140 [4];
  undefined4 *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  undefined1 auStack_130 [16];
  int local_120;
  int iStack_11c;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_60 [32];
  
  FUN_1003c948(auStack_140);
  FUN_100b7c10(auStack_130);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x11c);
  if ((((&DAT_100cd344)[*piVar1 * 0x230] == '\0') ||
      (iVar11 = -0x7789ff1f, (*(uint *)(param_1 + 0x104) >> 4 & 1) != 0)) &&
     (iVar11 = 0, *(char *)(param_1 + 0x109) == '\0')) {
    if (*(uint *)(param_1 + 300) != 0) {
      uVar10 = 0;
      do {
        if (iVar11 < 0) goto LAB_10042388;
        iVar7 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x128) + iVar7) + 4) + 0xb0) != 0) {
          iVar11 = -0x7789ff60;
        }
      } while (uVar10 < *(uint *)(param_1 + 300));
      if (iVar11 < 0) goto LAB_10042388;
    }
    if (*(int *)(param_1 + 0xfc) != 0) {
      iVar11 = -0x7fffbffb;
      auVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      cVar4 = (*extraout_w11)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_ & 0xffffffff);
      if (cVar4 != '\0') {
        uVar6 = (*pcVar2)();
        (*extraout_w11_00)(uVar6,*(int *)(param_1 + 0xfc),1,1);
        iVar7 = param_1 + 0x10;
        uVar5 = FUN_10005eb8(iVar7);
        FUN_10006040(iVar7,1,uVar5);
        (*pcVar2)();
        iVar7 = (*extraout_w11_01)(iVar7);
        if (iVar7 != 0) {
          (*(code *)PTR_FUN_100c928c)(iVar7,0x20,0,0);
        }
        iVar7 = *piVar1;
        uVar6 = *(undefined4 *)(param_1 + 0x120);
        local_134 = &DAT_100cd150 + iVar7 * 0x8c;
        local_138 = &DAT_100cd150 + iVar7 * 0x8c;
        local_13c = &DAT_100cd150;
        uVar8 = (*pcVar2)();
        (*extraout_w11_02)(uVar8,&local_120,uVar6);
        if ((local_120 != 0) && (iStack_11c != 0)) {
          FUN_10003b18(&local_120,iVar7);
          puVar9 = (undefined8 *)(local_13c + iVar7 * 0x8c + 0x66);
          puVar9[1] = uStack_78;
          *puVar9 = local_80;
          puVar9[2] = local_70;
          puVar9 = (undefined8 *)(local_13c + iVar7 * 0x8c + 0x5f);
          puVar9[1] = uStack_118;
          *puVar9 = CONCAT44(iStack_11c,local_120);
          puVar9[2] = local_110;
          *(undefined4 *)(puVar9 + 3) = 0x1c;
          if (*(int *)(DAT_100cd0c0 + 0x7fe) != 0) {
            local_138[100] = *(int *)(DAT_100cd0c0 + 0x7fe);
          }
          uVar8 = (*pcVar2)();
          puVar9 = (undefined8 *)(*extraout_w11_03)(uVar8,&local_80,uVar6);
          puVar3 = local_13c;
          uVar12 = *puVar9;
          *(undefined8 *)(local_138 + 0x72) = puVar9[1];
          *(undefined8 *)(local_138 + 0x70) = uVar12;
          local_f0 = 0;
          *(undefined8 *)(local_13c + iVar7 * 0x8c + 0x74) = puVar9[2];
          local_a0 = 0;
          uStack_d8 = 0;
          local_e0 = 0;
          uStack_c8 = 0;
          uStack_d0 = 0;
          (&DAT_100cd342)[iVar7 * 0x230] = 0;
          iVar11 = *piVar1;
          local_100 = 0x7c;
          uStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          local_90 = 0;
          local_88 = 0;
          uVar10 = local_13c[iVar11 * 0x8c + 99];
          uStack_f8 = CONCAT44(local_13c[iVar11 * 0x8c + 0x5f],local_13c[iVar11 * 0x8c + 0x60]);
          uStack_98 = 0x8200;
          local_e8 = (ulonglong)uVar10;
          uVar6 = FUN_10054828(param_1,local_13c[iVar11 * 0x8c + 100]);
          puVar9 = (undefined8 *)FUN_1003de18(param_1,auStack_60,uVar6);
          uStack_b0 = puVar9[1];
          uStack_b8 = *puVar9;
          local_a0 = puVar9[3];
          uStack_a8 = puVar9[2];
          uVar6 = 0x4100f;
          local_f0 = CONCAT44(local_f0._4_4_,
                              (uint)(puVar3[iVar11 * 0x8c + 100] * puVar3[iVar11 * 0x8c + 0x5f]) >>
                              3);
          if (uVar10 == 0) {
            uVar6 = 0x100f;
          }
          local_100 = CONCAT44(uVar6,(undefined4)local_100);
          iVar11 = iVar11 * 0xa4;
          *(undefined8 *)(&DAT_100cac68 + iVar11) = uStack_f8;
          *(undefined8 *)(&DAT_100cac60 + iVar11) = local_100;
          *(ulonglong *)(&DAT_100cac78 + iVar11) = local_e8;
          *(undefined8 *)(&DAT_100cac70 + iVar11) = local_f0;
          *(undefined8 *)(iVar11 + 0x100cac88) = uStack_d8;
          *(undefined8 *)(&DAT_100cac80 + iVar11) = local_e0;
          *(undefined8 *)(iVar11 + 0x100cac98) = uStack_c8;
          *(undefined8 *)(&DAT_100cac90 + iVar11) = uStack_d0;
          *(undefined8 *)(&DAT_100caca8 + iVar11) = uStack_b8;
          *(undefined8 *)(&DAT_100caca0 + iVar11) = local_c0;
          *(undefined8 *)(&DAT_100cacb8 + iVar11) = uStack_a8;
          *(undefined8 *)(&DAT_100cacb0 + iVar11) = uStack_b0;
          *(undefined8 *)(&DAT_100cacc8 + iVar11) = uStack_98;
          *(undefined8 *)(&DAT_100cacc0 + iVar11) = local_a0;
          *(undefined8 *)(&DAT_100cacd0 + iVar11) = local_90;
          *(undefined4 *)(&DAT_100cacd8 + iVar11) = local_88;
          FUN_10041d10(param_1);
          iVar11 = 0;
        }
      }
    }
  }
LAB_10042388:
  FUN_100b7b60(auStack_130);
  FUN_1003c9c0(auStack_140);
  return iVar11;
}

