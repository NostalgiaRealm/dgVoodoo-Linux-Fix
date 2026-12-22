/*
 * FUN_100497c0 at 100497c0
 * undefined FUN_100497c0(void)
 * Address ranges: 100497c0-10049bf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100497c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  short sVar5;
  code *pcVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  uint uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined1 auVar15 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  iVar1 = param_1 + 0x13c;
  FUN_100846f0(iVar1,0,0x30c);
  piVar2 = (int *)(param_1 + 0x138);
  uVar14 = 0;
  do {
    uVar3 = uVar14 + 1;
    iVar9 = param_1 + uVar14 * 0x104;
    *(undefined4 *)(iVar9 + 0x1e0) = *(undefined4 *)(*piVar2 + 0x3180);
    *(int *)(iVar9 + 0x1e4) =
         *(int *)(*piVar2 + 0x3180) + *(int *)(*piVar2 + 0x3184) * 0x1510 + 0x510;
    *(undefined4 *)(iVar9 + 0x13c) = *(undefined4 *)(*piVar2 + 0x3184);
    uVar14 = uVar3;
  } while (uVar3 < 3);
  uVar12 = FUN_10051b38(iVar1,param_2,0);
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  uVar12 = FUN_10051b38(param_1 + 0x240,param_2,0);
  if ((uVar12 & 1) == 0) goto LAB_10049bd0;
  bVar7 = *(int *)(*piVar2 + 0xcc) == 2;
  if (!bVar7) {
    param_3 = param_2;
  }
  uVar12 = FUN_10051b38(param_1 + 0x344,param_3,bVar7);
  if ((uVar12 & 1) != 0) {
    uVar12 = CONCAT44(0,DAT_100a97ac);
    puVar4 = (undefined8 *)(param_1 + 0x448);
    bVar7 = true;
    *(undefined8 *)(param_1 + 0x450) = 0;
    *puVar4 = 0;
    *(undefined8 *)(param_1 + 0x460) = 0;
    *(undefined8 *)(param_1 + 0x458) = 0;
    *(undefined8 *)(param_1 + 0x470) = 0;
    *(undefined8 *)(param_1 + 0x468) = 0;
    *(undefined8 *)(param_1 + 0x480) = 0;
    *(undefined8 *)(param_1 + 0x478) = 0;
    *(undefined8 *)(param_1 + 0x490) = 0;
    *(undefined8 *)(param_1 + 0x488) = 0;
    *(undefined8 *)(param_1 + 0x498) = 0;
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    uVar14 = 0;
    auVar15._8_4_ = &DAT_100a94c0;
    auVar15._0_8_ = uVar12;
    auVar15._12_4_ = 0;
    do {
      uVar13 = auVar15._0_8_;
      if (!bVar7) goto LAB_10049bb4;
      sVar5 = (&DAT_100a94c0)[uVar14];
      auVar15._8_2_ = sVar5;
      auVar15._0_8_ = uVar13;
      auVar15._10_6_ = 0;
      if (sVar5 != 0) {
        uVar8 = FUN_1005aff0(uVar12,sVar5,&DAT_100a1220);
        iVar9 = FUN_1005b050(uVar12,(&DAT_100a94c0)[uVar14],&DAT_100a1220);
        if (iVar9 != 0) {
          uVar10 = (*pcVar6)();
          iVar11 = (*extraout_w11)(uVar10,iVar9,uVar8,0);
          if (-1 < iVar11) {
            auVar15 = FUN_10083f80(iVar9);
            goto LAB_100499e4;
          }
        }
        auVar15 = FUN_10083f80(iVar9);
        bVar7 = false;
      }
LAB_100499e4:
      uVar14 = uVar14 + 1;
    } while (uVar14 < 0x17);
    if (bVar7) {
      auVar15 = FUN_1006db00(*(undefined4 *)(*piVar2 + 0x3180),*(undefined4 *)(*piVar2 + 0x3184),
                             DAT_100a97ac,3,&DAT_100a9528,&DAT_100a9510,param_1 + 0x4a4,
                             param_1 + 0x4b0);
      if ((auVar15._0_8_ & 1) == 0) goto LAB_10049bb4;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      local_80 = 0x300000015;
      uStack_78 = 0x300000003;
      local_70 = 0x100000000;
      uStack_68 = 8;
      uVar8 = (*pcVar6)();
      (*extraout_w11_00)(uVar8,&local_80,(undefined4 *)(param_1 + 0x4c0));
      local_98 = 0x200000040;
      uStack_90 = 0x1000000000001;
      local_88 = 0x1000000000;
      uVar12 = (ulonglong)(param_1 + 0x4bc);
      uVar8 = (*pcVar6)();
      iVar9 = (*extraout_w11_01)(uVar8,&local_98,0,uVar12 & 0xffffffff);
      if (-1 < iVar9) {
        FUN_1006efc8(*(undefined4 *)(*piVar2 + 0x3180),*(undefined4 *)(*piVar2 + 0x3184),1);
        DAT_100a97f8 = param_1;
        return 1;
      }
      uVar8 = (*pcVar6)();
      auVar15 = (*extraout_w11_02)(uVar8);
      *(undefined4 *)(param_1 + 0x4c0) = 0;
      auVar15 = FUN_1006da80(auVar15._0_8_,auVar15._8_8_,0x17,puVar4);
      FUN_1006dc90(auVar15._0_8_,auVar15._8_8_,3,param_1 + 0x4a4,param_1 + 0x4b0);
    }
    else {
LAB_10049bb4:
      FUN_1006da80(auVar15._0_8_,auVar15._8_8_,0x17,puVar4);
    }
    FUN_10052520(param_1 + 0x344);
  }
  FUN_10052520(param_1 + 0x240);
LAB_10049bd0:
  FUN_10052520(iVar1);
  return 0;
}

