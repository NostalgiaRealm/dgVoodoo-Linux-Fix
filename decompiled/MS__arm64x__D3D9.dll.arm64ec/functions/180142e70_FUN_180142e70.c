/*
 * FUN_180142e70 at 180142e70
 * undefined FUN_180142e70(void)
 * Address ranges: 180142e70-18014335f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180142e70(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined *puVar4;
  longlong lVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong uVar10;
  byte bVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong lVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  undefined4 local_7f0 [2];
  longlong *local_7e8;
  undefined8 uStack_7e0;
  longlong local_7c0;
  longlong local_7b8;
  undefined8 local_7b0;
  undefined1 local_7a8;
  longlong local_7a0;
  longlong local_798;
  undefined8 local_790;
  undefined1 local_788;
  longlong local_780;
  longlong local_778;
  undefined8 local_770;
  undefined8 local_768;
  undefined8 local_760;
  undefined4 local_758;
  longlong local_750;
  longlong lStack_748;
  undefined8 local_740;
  undefined1 local_738;
  undefined1 *local_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  ulonglong local_710 [6];
  undefined1 *local_6e0;
  undefined8 local_6d8;
  undefined1 local_6bc;
  undefined1 local_6bb;
  undefined1 auStack_6ba [66];
  undefined8 local_678;
  undefined4 local_670;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined4 local_650;
  char local_5fc [18];
  byte local_5ea [18];
  uint local_5d8;
  uint local_584;
  longlong local_580;
  char local_565;
  undefined1 auStack_2a0 [608];
  
  *param_2 = 0;
  param_2[1] = 0;
  lVar13 = *(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18c0;
  iVar8 = *(int *)(lVar13 + 0x6d0);
  if (((uint)param_3 >> 8 & 1) == 0) {
    local_7a8 = 1;
    local_7b0 = 0x100;
    local_7c0 = FUN_18021c090(0x100);
    uVar2 = *(undefined1 *)(param_1 + 0x2f0);
    uVar1 = 0x10050;
    if (*(int *)(lVar13 + 0x6cc) < 0xb000) {
      uVar1 = 0x10040;
    }
    local_730 = auStack_2a0;
    uStack_718 = 0;
    uStack_720 = 0;
    local_7b8 = local_7c0;
    uStack_728 = param_3;
    FUN_18021cd00(local_710,0,0x470);
    local_565 = '\x01';
    local_584 = *(uint *)(param_1 + 0x74) & 0xfffff;
    local_580 = param_1 + 0x30;
    uVar6 = FUN_18020b860(uVar1);
    local_6bb = uVar6 < 0x50;
    local_6bc = 0;
    local_6e0 = auStack_6ba;
    local_710[5] = 0;
    local_710[4] = 0;
    local_710[1] = 0;
    local_710[3] = 0;
    local_710[2] = 0;
    local_6d8 = 0x40;
    local_710[0] = (ulonglong)uVar1;
    local_650 = 0x410802;
    uStack_658 = 0x11080000210800;
    local_660 = 0x31080000410800;
    local_678 = 0x41040000110400;
    local_760 = 0;
    local_670 = 0x20000d00;
    local_758 = 0;
    local_780 = 0x43425844;
    local_778 = 0;
    local_770 = 0x100000000;
    local_768 = 0x300000000;
    FUN_18020d770(&local_7c0,&local_780,0x2c);
    local_768 = CONCAT71(local_768._1_7_,1);
    *(int *)(local_7c0 + 0x20) = (int)local_7b8 - (int)local_7c0;
    local_770 = 0x800;
    local_780 = FUN_18021c090(0x800);
    if (local_565 != '\0') {
      bVar11 = 0;
      uVar10 = 0;
      do {
        local_5ea[uVar10] = bVar11;
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        bVar11 = bVar11 + 1;
      } while (uVar1 < 0x11);
    }
    local_738 = 1;
    local_740 = 0x200;
    local_778 = local_780;
    local_750 = FUN_18021c090(0x200);
    lStack_748 = local_750;
    uVar7 = FUN_18020b8d0(&local_750,local_710[0] & 0xffffffff);
    FUN_18020bb18(local_710[0] & 0xffffffff,&local_750,0);
    local_7a0 = 0;
    local_798 = 0;
    local_790 = 0x80;
    local_788 = 1;
    local_7a0 = FUN_18021c090(0x80);
    local_798 = local_7a0;
    FUN_18018bca0(param_1 + 0x20,&local_7a0,&local_730,uVar2);
    uVar9 = FUN_18020d408(local_710,&local_7a0,0x3e,0,local_7f0,0);
    uVar9 = FUN_180185c50(uVar9,&local_750,&local_730);
    if (local_565 == '\0') {
      uVar10 = 0;
      if (local_5d8 != 0) {
        do {
          uVar9 = FUN_18020bcc8(&local_750,uVar10,local_5fc[local_5ea[uVar10]]);
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < local_5d8);
      }
    }
    else {
      lVar13 = 0;
      do {
        if (local_5fc[lVar13] != '\0') {
          uVar9 = FUN_18020bcc8(&local_750,local_5ea[lVar13]);
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 0x11);
    }
    FUN_180182b68(uVar9,&local_750,&local_730);
    if (local_6d8._1_1_ != '\0') {
      FUN_18020d7e0(&local_750,2,0x2000068,local_6d8._1_1_,local_7f0,0);
    }
    FUN_18020b930(&local_750,&local_7a0,uVar7);
    lVar13 = local_750;
    FUN_18020d770(&local_780,local_750,lStack_748 - local_750);
    FUN_18021c0c0(local_7a0);
    uVar9 = FUN_18021c0c0(lVar13);
    uVar10 = FUN_180185ec8(uVar9,&local_7c0,&local_730,0);
    lVar13 = local_780;
    bVar3 = false;
    if ((uVar10 & 1) != 0) {
      *(int *)(local_7c0 + 0x24) = (int)local_7b8 - (int)local_7c0;
      iVar8 = FUN_180182758(uVar10,&local_7c0,&local_730);
      if (iVar8 != 0) {
        *(int *)(local_7c0 + 0x28) = (int)local_7b8 - (int)local_7c0;
        FUN_18020d770(&local_7c0,lVar13,local_778 - lVar13);
        FUN_18020b710(&local_7c0);
        bVar3 = true;
      }
    }
    FUN_18021c0c0(lVar13);
    lVar13 = local_7c0;
    if (bVar3) {
      uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                        (0x18021e000,
                         *(undefined8 *)
                          (*(longlong *)(param_1 + 8) +
                           (ulonglong)*(uint *)(param_1 + 0x10) * 0x18c0 + 0x6b0),extraout_x1,
                         local_7b8 - local_7c0);
      (*extraout_x11)(uVar9,lVar13);
    }
  }
  else {
    local_768 = CONCAT71(local_768._1_7_,1);
    local_770 = 0x100;
    local_780 = FUN_18021c090(0x100);
    local_790 = 0x100;
    local_788 = 1;
    local_778 = local_780;
    local_7a0 = FUN_18021c090(0x100);
    local_7e8 = &local_7a0;
    uStack_7e0 = 0;
    local_7f0[0] = 0x20050;
    local_798 = local_7a0;
    auVar14 = FUN_180180680(param_1 + 0x20,param_1 + 0x30,param_3,*(undefined1 *)(param_1 + 0x2f0),
                            iVar8 == 0x1002,0x10050,&local_780,0);
    lVar13 = local_780;
    lVar5 = local_7a0;
    puVar4 = __hybrid_os_arm64x_dispatch_icall;
    if ((auVar14._0_8_ & 1) != 0) {
      lVar12 = *(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18c0;
      uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                        (0x18021e000,*(undefined8 *)(lVar12 + 0x6b0),auVar14._8_8_,
                         local_778 - local_780);
      iVar8 = (*extraout_x11_00)(uVar9,lVar13);
      if (-1 < iVar8) {
        uVar9 = (*(code *)puVar4)(0x18021e000,*(undefined8 *)(lVar12 + 0x6b0),extraout_x1_00,
                                  local_798 - lVar5);
        iVar8 = (*extraout_x11_01)(uVar9,lVar5);
        if (iVar8 < 0) {
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11_02)();
          *param_2 = 0;
        }
      }
    }
    FUN_18021c0c0(lVar5);
  }
  FUN_18021c0c0(lVar13);
  return param_2;
}

