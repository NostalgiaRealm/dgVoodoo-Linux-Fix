/*
 * FUN_180037808 at 180037808
 * undefined FUN_180037808(void)
 * Address ranges: 180037808-180037cbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180037808(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  byte bVar11;
  longlong lVar12;
  longlong lVar13;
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
  byte local_5fc [18];
  byte local_5ea [18];
  uint local_5d8;
  uint local_584;
  longlong local_580;
  char local_565;
  undefined1 auStack_2a0 [608];
  
  *param_2 = 0;
  param_2[1] = 0;
  lVar13 = *(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18c0;
  iVar7 = *(int *)(lVar13 + 0x6d0);
  if (((uint)param_3 >> 8 & 1) == 0) {
    local_7a8 = 1;
    local_7b0 = 0x100;
    local_7c0 = thunk_FUN_1800ffaf8(0x100);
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
    func_0x00018021cd00(local_710,0,0x470);
    local_565 = '\x01';
    local_584 = *(uint *)(param_1 + 0x74) & 0xfffff;
    local_580 = param_1 + 0x30;
    uVar5 = func_0x00018020b860(uVar1);
    local_6bb = uVar5 < 0x50;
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
    FUN_1800f1678(&local_7c0,&local_780,0x2c);
    local_768 = CONCAT71(local_768._1_7_,1);
    *(int *)(local_7c0 + 0x20) = (int)local_7b8 - (int)local_7c0;
    local_770 = 0x800;
    local_780 = thunk_FUN_1800ffaf8(0x800);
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
    local_750 = thunk_FUN_1800ffaf8(0x200);
    lStack_748 = local_750;
    uVar6 = FUN_1800f18d8(&local_750,local_710[0] & 0xffffffff);
    FUN_1800f1af8(local_710[0] & 0xffffffff,&local_750,0);
    local_7a0 = 0;
    local_798 = 0;
    local_790 = 0x80;
    local_788 = 1;
    local_7a0 = thunk_FUN_1800ffaf8(0x80);
    local_798 = local_7a0;
    FUN_180079fe0(param_1 + 0x20,&local_7a0,&local_730,uVar2);
    uVar8 = FUN_1800f1318(local_710,&local_7a0,0x3e,0);
    uVar8 = FUN_180074d00(uVar8,&local_750,&local_730);
    if (local_565 == '\0') {
      uVar10 = 0;
      if (local_5d8 != 0) {
        do {
          uVar8 = FUN_1800f16e8(&local_750,3,0x300005f,
                                (uint)local_5fc[local_5ea[uVar10]] << 4 | 0x101002,uVar10);
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < local_5d8);
      }
    }
    else {
      lVar13 = 0;
      do {
        if (local_5fc[lVar13] != 0) {
          uVar8 = FUN_1800f16e8(&local_750,3,0x300005f,(uint)local_5fc[lVar13] << 4 | 0x101002,
                                local_5ea[lVar13]);
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 0x11);
    }
    FUN_180072190(uVar8,&local_750,&local_730);
    if (local_6d8._1_1_ != '\0') {
      FUN_1800f16e8(&local_750,2,0x2000068);
    }
    FUN_1800f1938(&local_750,&local_7a0,uVar6);
    lVar13 = local_750;
    FUN_1800f1678(&local_780,local_750,lStack_748 - local_750);
    thunk_FUN_1800ffb38(local_7a0);
    uVar8 = thunk_FUN_1800ffb38(lVar13);
    uVar10 = FUN_180074f78(uVar8,&local_7c0,&local_730,0);
    lVar13 = local_780;
    bVar3 = false;
    if ((uVar10 & 1) != 0) {
      *(int *)(local_7c0 + 0x24) = (int)local_7b8 - (int)local_7c0;
      iVar7 = FUN_180071d80(uVar10,&local_7c0,&local_730);
      if (iVar7 != 0) {
        *(int *)(local_7c0 + 0x28) = (int)local_7b8 - (int)local_7c0;
        FUN_1800f1678(&local_7c0,lVar13,local_778 - lVar13);
        FUN_1800f1788(&local_7c0);
        bVar3 = true;
      }
    }
    thunk_FUN_1800ffb38(lVar13);
    lVar13 = local_7c0;
    if (bVar3) {
      plVar9 = *(longlong **)
                (*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18c0 + 0x6b0)
      ;
      (**(code **)(*plVar9 + 0x60))(plVar9,local_7c0,local_7b8 - local_7c0,0,param_2);
    }
  }
  else {
    local_768 = CONCAT71(local_768._1_7_,1);
    local_770 = 0x100;
    local_780 = thunk_FUN_1800ffaf8(0x100);
    local_790 = 0x100;
    local_788 = 1;
    local_778 = local_780;
    local_7a0 = thunk_FUN_1800ffaf8(0x100);
    local_798 = local_7a0;
    uVar10 = FUN_180070018(param_1 + 0x20,param_1 + 0x30,param_3,*(undefined1 *)(param_1 + 0x2f0),
                           iVar7 == 0x1002,0x10050,&local_780,0,0x20050,&local_7a0,0);
    lVar13 = local_780;
    lVar4 = local_7a0;
    if ((uVar10 & 1) != 0) {
      lVar12 = *(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18c0;
      plVar9 = *(longlong **)(lVar12 + 0x6b0);
      iVar7 = (**(code **)(*plVar9 + 0x60))(plVar9,local_780,local_778 - local_780,0,param_2);
      if ((-1 < iVar7) &&
         (plVar9 = *(longlong **)(lVar12 + 0x6b0),
         iVar7 = (**(code **)(*plVar9 + 0x68))(plVar9,lVar4,local_798 - lVar4,0,param_2 + 1),
         iVar7 < 0)) {
        (**(code **)(*(longlong *)*param_2 + 0x10))();
        *param_2 = 0;
      }
    }
    thunk_FUN_1800ffb38(lVar4);
  }
  thunk_FUN_1800ffb38(lVar13);
  return param_2;
}

