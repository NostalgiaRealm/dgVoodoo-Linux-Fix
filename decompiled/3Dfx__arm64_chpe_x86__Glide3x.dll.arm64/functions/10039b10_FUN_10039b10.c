/*
 * FUN_10039b10 at 10039b10
 * undefined FUN_10039b10(void)
 * Address ranges: 10039b10-10039f47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10039b10(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_10088230(iVar1,0,0x71c);
  piVar2 = (int *)(param_1 + 0x138);
  uVar14 = 0;
  do {
    uVar3 = uVar14 + 1;
    iVar9 = param_1 + uVar14 * 0x104;
    *(undefined4 *)(iVar9 + 0x1e0) = *(undefined4 *)(*piVar2 + 0x3300);
    *(int *)(iVar9 + 0x1e4) =
         *(int *)(*piVar2 + 0x3300) + *(int *)(*piVar2 + 0x3304) * 0x1510 + 0x510;
    *(undefined4 *)(iVar9 + 0x13c) = *(undefined4 *)(*piVar2 + 0x3304);
    uVar14 = uVar3;
  } while (uVar3 < 7);
  uVar12 = FUN_100415a0(iVar1,param_2,0);
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  uVar12 = FUN_100415a0(param_1 + 0x240,param_2,0);
  if ((uVar12 & 1) == 0) goto LAB_10039f20;
  bVar7 = *(int *)(*piVar2 + 0xcc) == 2;
  if (!bVar7) {
    param_3 = param_2;
  }
  uVar12 = FUN_100415a0(param_1 + 0x344,param_3,bVar7);
  if ((uVar12 & 1) != 0) {
    uVar12 = CONCAT44(0,DAT_100ac88c);
    puVar4 = (undefined8 *)(param_1 + 0x858);
    bVar7 = true;
    *(undefined8 *)(param_1 + 0x860) = 0;
    *puVar4 = 0;
    *(undefined8 *)(param_1 + 0x870) = 0;
    *(undefined8 *)(param_1 + 0x868) = 0;
    *(undefined8 *)(param_1 + 0x880) = 0;
    *(undefined8 *)(param_1 + 0x878) = 0;
    *(undefined8 *)(param_1 + 0x890) = 0;
    *(undefined8 *)(param_1 + 0x888) = 0;
    *(undefined8 *)(param_1 + 0x8a0) = 0;
    *(undefined8 *)(param_1 + 0x898) = 0;
    *(undefined8 *)(param_1 + 0x8a8) = 0;
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    *(undefined4 *)(param_1 + 0x8b0) = 0;
    uVar14 = 0;
    auVar15._8_4_ = &DAT_100ac340;
    auVar15._0_8_ = uVar12;
    auVar15._12_4_ = 0;
    do {
      uVar13 = auVar15._0_8_;
      if (!bVar7) goto LAB_10039f04;
      sVar5 = (&DAT_100ac340)[uVar14];
      auVar15._8_2_ = sVar5;
      auVar15._0_8_ = uVar13;
      auVar15._10_6_ = 0;
      if (sVar5 != 0) {
        uVar8 = FUN_10087750(uVar12,sVar5,&DAT_100a52c8);
        iVar9 = FUN_100877b0(uVar12,(&DAT_100ac340)[uVar14],&DAT_100a52c8);
        if (iVar9 != 0) {
          uVar10 = (*pcVar6)();
          iVar11 = (*extraout_w11)(uVar10,iVar9,uVar8,0);
          if (-1 < iVar11) {
            auVar15 = FUN_10087ac0(iVar9);
            goto LAB_10039d34;
          }
        }
        auVar15 = FUN_10087ac0(iVar9);
        bVar7 = false;
      }
LAB_10039d34:
      uVar14 = uVar14 + 1;
    } while (uVar14 < 0x17);
    if (bVar7) {
      auVar15 = FUN_10071860(*(undefined4 *)(*piVar2 + 0x3300),*(undefined4 *)(*piVar2 + 0x3304),
                             DAT_100ac88c,3,&DAT_100ac3a8,&DAT_100ac390,param_1 + 0x8b4,
                             param_1 + 0x8c0);
      if ((auVar15._0_8_ & 1) == 0) goto LAB_10039f04;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      local_80 = 0x300000015;
      uStack_78 = 0x300000003;
      local_70 = 0x100000000;
      uStack_68 = 8;
      uVar8 = (*pcVar6)();
      (*extraout_w11_00)(uVar8,&local_80,(undefined4 *)(param_1 + 0x8d0));
      local_98 = 0x200000040;
      uStack_90 = 0x1000000000001;
      local_88 = 0x1000000000;
      uVar12 = (ulonglong)(param_1 + 0x8cc);
      uVar8 = (*pcVar6)();
      iVar9 = (*extraout_w11_01)(uVar8,&local_98,0,uVar12 & 0xffffffff);
      if (-1 < iVar9) {
        FUN_10072d28(*(undefined4 *)(*piVar2 + 0x3300),*(undefined4 *)(*piVar2 + 0x3304),1);
        DAT_100ac920 = param_1;
        return 1;
      }
      uVar8 = (*pcVar6)();
      auVar15 = (*extraout_w11_02)(uVar8);
      *(undefined4 *)(param_1 + 0x8d0) = 0;
      auVar15 = FUN_100717e0(auVar15._0_8_,auVar15._8_8_,0x17,puVar4);
      FUN_100719f0(auVar15._0_8_,auVar15._8_8_,3,param_1 + 0x8b4,param_1 + 0x8c0);
    }
    else {
LAB_10039f04:
      FUN_100717e0(auVar15._0_8_,auVar15._8_8_,0x17,puVar4);
    }
    FUN_10041f88(param_1 + 0x344);
  }
  FUN_10041f88(param_1 + 0x240);
LAB_10039f20:
  FUN_10041f88(iVar1);
  return 0;
}

