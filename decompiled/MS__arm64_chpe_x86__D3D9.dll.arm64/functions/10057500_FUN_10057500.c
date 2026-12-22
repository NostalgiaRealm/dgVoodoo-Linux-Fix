/*
 * FUN_10057500 at 10057500
 * undefined FUN_10057500(void)
 * Address ranges: 10057500-10057aef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10057500(int param_1,undefined8 *param_2,undefined8 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char cVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined1 auVar15 [16];
  ulonglong *local_7d0;
  undefined8 *local_7cc;
  undefined8 *local_7c8;
  uint local_7c4;
  undefined4 local_7c0;
  uint local_7a0;
  int local_798;
  int local_794;
  undefined4 local_790;
  undefined1 local_78c;
  undefined8 local_788;
  undefined4 local_780;
  undefined1 local_77c;
  int local_778;
  int iStack_774;
  undefined4 local_770;
  undefined1 local_76c;
  int *local_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined4 local_738;
  uint local_730;
  undefined4 *local_72c;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  ulonglong local_708 [6];
  undefined8 local_6d8;
  undefined1 auStack_6d0 [20];
  undefined1 local_6bc;
  undefined1 local_6bb;
  undefined1 auStack_6ba [66];
  undefined8 local_678;
  undefined4 local_670;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  longlong lStack_588;
  ulonglong local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined1 auStack_2a0 [608];
  
  local_768 = (int *)(param_1 + 8);
  *param_2 = 0;
  piVar1 = (int *)(param_1 + 4);
  local_72c = (undefined4 *)((int)param_2 + 4);
  local_7a0 = *piVar1 + *local_768 * 0x1510;
  local_730 = (uint)(*(int *)(local_7a0 + 0x524) == 0x1002);
  if (((uint)param_3 >> 8 & 1) == 0) {
    local_78c = 1;
    local_790 = 0x100;
    local_798 = FUN_10156250(0x100);
    uVar5 = *(undefined1 *)(param_1 + 0x2cc);
    piVar2 = (int *)(local_7a0 + 0x520);
    uStack_750 = 0;
    local_7a0 = 0x10050;
    if (*piVar2 < 0xb000) {
      local_7a0 = 0x10040;
    }
    local_760 = CONCAT44(local_760._4_4_,auStack_2a0);
    local_720 = local_760;
    local_710 = 0;
    local_794 = local_798;
    uStack_758 = param_3;
    uStack_718 = param_3;
    FUN_10156570(auStack_6d0,0,0x430);
    uStack_598 = 0;
    local_5a0 = 0;
    uStack_590 = 0;
    uStack_578 = 0;
    lStack_588 = ((ulonglong)*(uint *)(param_1 + 0x5c) & 0xfffff) << 0x20;
    local_580 = (ulonglong)(param_1 + 0x18U);
    uStack_658 = 0;
    local_660 = 0;
    uStack_648 = 0;
    local_650 = 0;
    uStack_638 = 0;
    local_640 = 0;
    uStack_628 = 0;
    uStack_630 = 0;
    uStack_618 = 0;
    local_620 = 0;
    uStack_608 = 0;
    uStack_610 = 0;
    uStack_5f8 = 0;
    local_600 = 0;
    uStack_5e8 = 0;
    uStack_5f0 = 0;
    uStack_5d8 = 0;
    local_5e0 = 0;
    uStack_5c8 = 0;
    uStack_5d0 = 0;
    uStack_5b8 = 0;
    local_5c0 = 0;
    uStack_5a8 = 0;
    uStack_5b0 = 0;
    local_570 = 0x1000000;
    uVar8 = FUN_10143da0(local_7a0);
    local_6bb = uVar8 < 0x50;
    local_6bc = 0;
    local_740 = 0;
    local_708[1] = 0;
    local_708[3] = 0;
    local_708[2] = 0;
    local_708[5] = 0;
    local_708[4] = 0;
    local_708[0] = (ulonglong)local_7a0;
    uStack_658 = 0x11080000210800;
    local_660 = 0x31080000410800;
    local_6d8 = (ulonglong)CONCAT24(0x40,auStack_6ba);
    local_738 = 0;
    local_650 = CONCAT44(local_650._4_4_,0x410802);
    local_678 = 0x41040000110400;
    local_670 = 0x20000d00;
    local_760 = 0x43425844;
    uStack_758 = 0;
    uStack_750 = 0x100000000;
    uStack_748 = 0x300000000;
    FUN_10143a88(&local_798,&local_760,0x2c);
    uStack_758 = CONCAT35(uStack_758._5_3_,0x100000000);
    *(int *)(local_798 + 0x20) = local_794 - local_798;
    uStack_758 = CONCAT44(uStack_758._4_4_,0x800);
    local_760._0_4_ = FUN_10156250(0x800);
    if (local_570._3_1_ != '\0') {
      cVar14 = '\0';
      uVar8 = 0;
      do {
        iVar6 = uVar8 + 6;
        uVar8 = uVar8 + 1;
        *(char *)((int)&uStack_5f0 + iVar6) = cVar14;
        cVar14 = cVar14 + '\x01';
      } while (uVar8 < 0x11);
    }
    local_76c = 1;
    local_770 = 0x200;
    local_760._4_4_ = (int)local_760;
    local_778 = FUN_10156250(0x200);
    iStack_774 = local_778;
    uVar9 = FUN_10143e10(&local_778,(undefined4)local_708[0]);
    FUN_101440c0((undefined4)local_708[0],&local_778,0);
    local_788 = 0;
    local_780 = 0x80;
    local_77c = 1;
    local_788._0_4_ = FUN_10156250(0x80);
    local_788._4_4_ = (int)local_788;
    FUN_100a8878(param_1 + 0x10,&local_788,&local_720,uVar5);
    local_7c8 = (undefined8 *)0x3e;
    local_7c4 = 0;
    local_7cc = &local_788;
    local_7d0 = local_708;
    uVar12 = FUN_10143768(&local_7d0,0x10);
    uVar12 = FUN_100a2818(uVar12,&local_778,&local_720);
    uVar8 = 0;
    if (local_570._3_1_ == '\0') {
      if ((uint)uStack_5d8 != 0) {
        do {
          uVar12 = FUN_10144290(&local_778,uVar8,
                                *(undefined1 *)
                                 ((int)&local_600 + *(byte *)((int)&uStack_5f0 + uVar8 + 6) + 4));
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)uStack_5d8);
      }
    }
    else {
      do {
        cVar14 = *(char *)((int)&local_600 + uVar8 + 4);
        if (cVar14 != '\0') {
          uVar12 = FUN_10144290(&local_778,*(undefined1 *)((int)&uStack_5f0 + uVar8 + 6),cVar14);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x11);
    }
    FUN_1009f6b0(uVar12,&local_778,&local_720);
    if (local_6d8._5_1_ != 0) {
      local_7c8 = (undefined8 *)0x2000068;
      local_7cc = (undefined8 *)0x2;
      local_7d0 = (ulonglong *)&local_778;
      local_7c4 = (uint)local_6d8._5_1_;
      FUN_10143b10(&local_7d0,0x10);
    }
    FUN_10143e78(&local_778,&local_788,uVar9);
    iVar6 = local_778;
    FUN_10143a88(&local_760,local_778,iStack_774 - local_778);
    FUN_10156270((int)local_788);
    uVar12 = FUN_10156270(iVar6);
    bVar4 = false;
    uVar13 = FUN_100a2ad0(uVar12,&local_798,&local_720,0);
    iVar6 = (int)local_760;
    if ((uVar13 & 1) != 0) {
      *(int *)(local_798 + 0x24) = local_794 - local_798;
      iVar10 = FUN_1009f290(uVar13,&local_798,&local_720);
      bVar4 = iVar10 != 0;
      if (bVar4) {
        *(int *)(local_798 + 0x28) = local_794 - local_798;
        FUN_10143a88(&local_798,iVar6,local_760._4_4_ - iVar6);
        FUN_10143c38(&local_798);
      }
    }
    FUN_10156270(iVar6);
    iVar6 = local_798;
    if (bVar4) {
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (*(undefined4 *)(*piVar1 + *local_768 * 0x1510 + 0x510),extraout_x1,
                         local_794 - local_798);
      (*extraout_w11)(uVar9,iVar6);
    }
  }
  else {
    uStack_758 = CONCAT35(uStack_758._5_3_,0x100000000);
    uStack_758 = CONCAT44(uStack_758._4_4_,0x100);
    local_760._0_4_ = FUN_10156250(0x100);
    local_780 = 0x100;
    local_77c = 1;
    local_760._4_4_ = (int)local_760;
    local_788._0_4_ = FUN_10156250(0x100);
    local_7c8 = &local_788;
    local_7d0 = (ulonglong *)0x20050;
    local_7c0 = 0;
    local_788._4_4_ = (int)local_788;
    auVar15 = FUN_1009d008(param_1 + 0x10,param_1 + 0x18U,param_3,*(undefined1 *)(param_1 + 0x2cc),
                           local_730,0x10050,&local_760,0);
    iVar6 = (int)local_760;
    iVar10 = (int)local_788;
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if ((auVar15._0_8_ & 1) != 0) {
      puVar3 = (undefined4 *)(*piVar1 + *local_768 * 0x1510 + 0x510);
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (*puVar3,auVar15._8_8_,local_760._4_4_ - (int)local_760);
      iVar11 = (*extraout_w11_00)(uVar9,iVar6);
      if (-1 < iVar11) {
        uVar9 = (*pcVar7)(*puVar3,extraout_x1_00,local_788._4_4_ - iVar10);
        iVar11 = (*extraout_w11_01)(uVar9,iVar10);
        if (iVar11 < 0) {
          uVar9 = (*pcVar7)();
          (*extraout_w11_02)(uVar9);
          *(undefined4 *)param_2 = 0;
        }
      }
    }
    FUN_10156270(iVar10);
  }
  FUN_10156270(iVar6);
  return param_2;
}

