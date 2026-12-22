/*
 * FUN_1007e870 at 1007e870
 * undefined FUN_1007e870(void)
 * Address ranges: 1007e870-1007eda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1007e870(int param_1,int *param_2,undefined8 param_3)

{
  int *piVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  char cVar11;
  code *extraout_w11;
  int iVar12;
  ulonglong *local_7c0;
  undefined8 *local_7bc;
  undefined8 *local_7b8;
  uint local_7b4;
  int *local_7b0;
  int local_790;
  int local_78c;
  undefined4 local_788;
  undefined1 local_784;
  undefined8 local_780;
  undefined4 local_778;
  undefined1 local_774;
  int local_770;
  int iStack_76c;
  undefined4 local_768;
  undefined1 local_764;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined4 local_738;
  uint local_730;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  ulonglong local_708;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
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
  
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  piVar1 = param_2 + 1;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  local_730 = (uint)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x1700 + 0x6c4) ==
                    0x1002);
  if (((uint)param_3 >> 8 & 1) == 0) {
    local_784 = 1;
    local_788 = 0x100;
    local_790 = FUN_10156250(0x100);
    uVar2 = *(undefined1 *)(param_1 + 0x2cc);
    local_760 = CONCAT44(local_760._4_4_,auStack_2a0);
    uStack_750 = 0;
    local_710 = 0;
    local_720 = local_760;
    local_78c = local_790;
    uStack_758 = param_3;
    uStack_718 = param_3;
    FUN_10156570(auStack_6d0,0,0x430);
    uVar10 = 0x10051;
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
    local_570 = 0;
    uVar4 = FUN_10143da0(0x10051);
    local_6bb = uVar4 < 0x50;
    local_6bc = 0;
    local_740 = 0;
    local_700 = 0;
    uStack_6f0 = 0;
    uStack_6f8 = 0;
    local_6e0 = 0;
    uStack_6e8 = 0;
    local_708 = (ulonglong)uVar10;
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
    FUN_10143a88(&local_790,&local_760,0x2c);
    bVar3 = false;
    uStack_758 = CONCAT35(uStack_758._5_3_,0x100000000);
    *(int *)(local_790 + 0x20) = local_78c - local_790;
    uStack_758 = CONCAT44(uStack_758._4_4_,0x800);
    local_760._0_4_ = FUN_10156250(0x800);
    if (local_570._3_1_ != '\0') {
      cVar11 = '\0';
      uVar4 = 0;
      do {
        iVar12 = uVar4 + 6;
        uVar4 = uVar4 + 1;
        *(char *)((int)&uStack_5f0 + iVar12) = cVar11;
        cVar11 = cVar11 + '\x01';
      } while (uVar4 < 0x11);
    }
    local_764 = 1;
    local_768 = 0x200;
    local_760._4_4_ = (int)local_760;
    local_770 = FUN_10156250(0x200);
    iStack_76c = local_770;
    uVar5 = FUN_10143e10(&local_770,(undefined4)local_708);
    FUN_101440c0((undefined4)local_708,&local_770,0);
    local_780 = 0;
    local_778 = 0x80;
    local_774 = 1;
    local_780._0_4_ = FUN_10156250(0x80);
    local_780._4_4_ = (int)local_780;
    FUN_100a8878(param_1 + 0x10,&local_780,&local_720,uVar2);
    local_7b8 = (undefined8 *)0x3e;
    local_7b4 = 0;
    local_7bc = &local_780;
    local_7c0 = &local_708;
    uVar8 = FUN_10143768(&local_7c0,0x10);
    uVar8 = FUN_100a2818(uVar8,&local_770,&local_720);
    uVar4 = 0;
    if (local_570._3_1_ == '\0') {
      if ((uint)uStack_5d8 != 0) {
        do {
          uVar8 = FUN_10144290(&local_770,uVar4,
                               *(undefined1 *)
                                ((int)&local_600 + *(byte *)((int)&uStack_5f0 + uVar4 + 6) + 4));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)uStack_5d8);
      }
    }
    else {
      do {
        cVar11 = *(char *)((int)&local_600 + uVar4 + 4);
        if (cVar11 != '\0') {
          uVar8 = FUN_10144290(&local_770,*(undefined1 *)((int)&uStack_5f0 + uVar4 + 6),cVar11);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x11);
    }
    FUN_1009f6b0(uVar8,&local_770,&local_720);
    if (local_6d8._5_1_ != 0) {
      local_7b8 = (undefined8 *)0x2000068;
      local_7bc = (undefined8 *)0x2;
      local_7c0 = (ulonglong *)&local_770;
      local_7b4 = (uint)local_6d8._5_1_;
      FUN_10143b10(&local_7c0,0x10);
    }
    FUN_10143e78(&local_770,&local_780,uVar5);
    iVar12 = local_770;
    FUN_10143a88(&local_760,local_770,iStack_76c - local_770);
    FUN_10156270((int)local_780);
    uVar8 = FUN_10156270(iVar12);
    uVar9 = FUN_100a2ad0(uVar8,&local_790,&local_720,0);
    iVar12 = (int)local_760;
    if ((uVar9 & 1) != 0) {
      *(int *)(local_790 + 0x24) = local_78c - local_790;
      iVar6 = FUN_1009f290(uVar9,&local_790,&local_720);
      if (iVar6 != 0) {
        *(int *)(local_790 + 0x28) = local_78c - local_790;
        FUN_10143a88(&local_790,iVar12,local_760._4_4_ - iVar12);
        FUN_10143c38(&local_790);
        if (piVar1 != (int *)0x0) {
          *(undefined8 *)(param_2 + 3) = uStack_6f8;
          *(undefined8 *)piVar1 = local_700;
          *(undefined8 *)(param_2 + 7) = uStack_6e8;
          *(undefined8 *)(param_2 + 5) = uStack_6f0;
          *(undefined8 *)(param_2 + 9) = local_6e0;
        }
        bVar3 = true;
      }
    }
    uVar8 = FUN_10156270(iVar12);
    iVar12 = local_790;
    if (bVar3) {
      iVar6 = FUN_10141fa0(uVar8,local_78c - local_790,local_790);
      *param_2 = iVar6;
    }
  }
  else {
    uStack_758 = CONCAT35(uStack_758._5_3_,0x100000000);
    uStack_758 = CONCAT44(uStack_758._4_4_,0x100);
    local_760._0_4_ = FUN_10156250(0x100);
    local_778 = 0x100;
    local_774 = 1;
    local_760._4_4_ = (int)local_760;
    local_780._0_4_ = FUN_10156250(0x100);
    local_7b0 = param_2 + 0xc;
    local_7b8 = &local_780;
    local_7c0 = (ulonglong *)0x20051;
    local_780._4_4_ = (int)local_780;
    uVar9 = FUN_1009d008(param_1 + 0x10,param_1 + 0x18U,param_3,*(undefined1 *)(param_1 + 0x2cc),
                         local_730,0x10051,&local_760,piVar1);
    iVar12 = (int)local_760;
    iVar6 = (int)local_780;
    if ((uVar9 & 1) != 0) {
      uVar8 = FUN_10141fa0(uVar9,local_760._4_4_ - (int)local_760,(int)local_760);
      *param_2 = (int)uVar8;
      if ((int)uVar8 != 0) {
        iVar7 = FUN_10141fa0(uVar8,local_780._4_4_ - iVar6,iVar6);
        param_2[0xb] = iVar7;
        if (iVar7 == 0) {
          uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar5);
          *param_2 = 0;
        }
      }
    }
    FUN_10156270(iVar6);
  }
  FUN_10156270(iVar12);
  return param_2;
}

