/*
 * FUN_1801630c0 at 1801630c0
 * undefined FUN_1801630c0(void)
 * Address ranges: 1801630c0-18016354b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1801630c0(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  byte bVar12;
  code *extraout_x11;
  longlong lVar13;
  undefined4 local_7f0 [2];
  longlong *local_7e8;
  longlong *local_7e0;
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
  ulonglong local_710;
  longlong lStack_708;
  longlong lStack_700;
  longlong lStack_6f8;
  longlong local_6f0;
  longlong lStack_6e8;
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
  
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  plVar1 = param_2 + 1;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  iVar6 = *(int *)(*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b00 +
                  0x904);
  if (((uint)param_3 >> 8 & 1) == 0) {
    local_7b0 = 0x100;
    local_7a8 = 1;
    local_7c0 = FUN_18021c090(0x100);
    local_730 = auStack_2a0;
    uVar2 = *(undefined1 *)(param_1 + 0x2f0);
    uStack_718 = 0;
    uStack_720 = 0;
    local_7b8 = local_7c0;
    uStack_728 = param_3;
    FUN_18021cd00(&local_710,0,0x470);
    uVar10 = 0x10051;
    local_565 = '\0';
    local_584 = *(uint *)(param_1 + 0x74) & 0xfffff;
    local_580 = param_1 + 0x30;
    uVar4 = FUN_18020b860(0x10051);
    local_6bb = uVar4 < 0x50;
    local_6bc = 0;
    local_6e0 = auStack_6ba;
    lStack_6e8 = 0;
    local_6f0 = 0;
    lStack_708 = 0;
    lStack_6f8 = 0;
    lStack_700 = 0;
    local_6d8 = 0x40;
    local_710 = (ulonglong)uVar10;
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
    bVar3 = false;
    *(int *)(local_7c0 + 0x20) = (int)local_7b8 - (int)local_7c0;
    local_770 = 0x800;
    local_780 = FUN_18021c090(0x800);
    if (local_565 != '\0') {
      bVar12 = 0;
      uVar11 = 0;
      do {
        local_5ea[uVar11] = bVar12;
        uVar4 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar4;
        bVar12 = bVar12 + 1;
      } while (uVar4 < 0x11);
    }
    local_738 = 1;
    local_740 = 0x200;
    local_778 = local_780;
    local_750 = FUN_18021c090(0x200);
    lStack_748 = local_750;
    uVar5 = FUN_18020b8d0(&local_750,local_710 & 0xffffffff);
    FUN_18020bb18(local_710 & 0xffffffff,&local_750,0);
    local_7a0 = 0;
    local_798 = 0;
    local_790 = 0x80;
    local_788 = 1;
    local_7a0 = FUN_18021c090(0x80);
    local_798 = local_7a0;
    FUN_18018bca0(param_1 + 0x20,&local_7a0,&local_730,uVar2);
    uVar7 = FUN_18020d408(&local_710,&local_7a0,0x3e,0,local_7f0,0);
    uVar7 = FUN_180185c50(uVar7,&local_750,&local_730);
    if (local_565 == '\0') {
      uVar11 = 0;
      if (local_5d8 != 0) {
        do {
          uVar7 = FUN_18020bcc8(&local_750,uVar11,local_5fc[local_5ea[uVar11]]);
          uVar4 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar4;
        } while (uVar4 < local_5d8);
      }
    }
    else {
      lVar13 = 0;
      do {
        if (local_5fc[lVar13] != '\0') {
          uVar7 = FUN_18020bcc8(&local_750,local_5ea[lVar13]);
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 0x11);
    }
    FUN_180182b68(uVar7,&local_750,&local_730);
    if (local_6d8._1_1_ != '\0') {
      FUN_18020d7e0(&local_750,2,0x2000068,local_6d8._1_1_,local_7f0,0);
    }
    FUN_18020b930(&local_750,&local_7a0,uVar5);
    lVar13 = local_750;
    FUN_18020d770(&local_780,local_750,lStack_748 - local_750);
    FUN_18021c0c0(local_7a0);
    uVar7 = FUN_18021c0c0(lVar13);
    uVar11 = FUN_180185ec8(uVar7,&local_7c0,&local_730,0);
    lVar13 = local_780;
    if ((uVar11 & 1) != 0) {
      *(int *)(local_7c0 + 0x24) = (int)local_7b8 - (int)local_7c0;
      iVar6 = FUN_180182758(uVar11,&local_7c0,&local_730);
      if (iVar6 != 0) {
        *(int *)(local_7c0 + 0x28) = (int)local_7b8 - (int)local_7c0;
        FUN_18020d770(&local_7c0,lVar13,local_778 - lVar13);
        FUN_18020b710(&local_7c0);
        if (plVar1 != (longlong *)0x0) {
          param_2[2] = lStack_700;
          *plVar1 = lStack_708;
          param_2[4] = local_6f0;
          param_2[3] = lStack_6f8;
          param_2[5] = lStack_6e8;
        }
        bVar3 = true;
      }
    }
    uVar7 = FUN_18021c0c0(lVar13);
    lVar13 = local_7c0;
    if (bVar3) {
      lVar8 = FUN_18020b568(uVar7,local_7b8 - local_7c0,local_7c0);
      *param_2 = lVar8;
    }
  }
  else {
    local_770 = 0x100;
    local_768 = CONCAT71(local_768._1_7_,1);
    local_780 = FUN_18021c090(0x100);
    local_790 = 0x100;
    local_788 = 1;
    local_778 = local_780;
    local_7a0 = FUN_18021c090(0x100);
    local_7e0 = param_2 + 7;
    local_7e8 = &local_7a0;
    local_7f0[0] = 0x20051;
    local_798 = local_7a0;
    uVar11 = FUN_180180680(param_1 + 0x20,param_1 + 0x30,param_3,*(undefined1 *)(param_1 + 0x2f0),
                           iVar6 == 0x1002,0x10051,&local_780,plVar1);
    lVar13 = local_780;
    lVar8 = local_7a0;
    if ((uVar11 & 1) != 0) {
      lVar9 = FUN_18020b568(uVar11,local_778 - local_780,local_780);
      *param_2 = lVar9;
      if (lVar9 != 0) {
        lVar9 = FUN_18020b568(lVar9,local_798 - lVar8,lVar8);
        param_2[6] = lVar9;
        if (lVar9 == 0) {
          (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11)();
          *param_2 = 0;
        }
      }
    }
    FUN_18021c0c0(lVar8);
  }
  FUN_18021c0c0(lVar13);
  return param_2;
}

