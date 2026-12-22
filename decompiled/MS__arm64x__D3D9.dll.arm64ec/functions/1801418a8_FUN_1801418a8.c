/*
 * FUN_1801418a8 at 1801418a8
 * undefined FUN_1801418a8(void)
 * Address ranges: 1801418a8-180141e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801418a8(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int extraout_w1;
  undefined8 extraout_x1;
  longlong lVar9;
  code *pcVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  ulonglong uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 local_5e0 [16];
  code *local_5d0;
  longlong local_5c8;
  longlong local_5c0;
  undefined8 local_5b8;
  undefined1 local_5b0;
  longlong local_5a8;
  code *local_5a0;
  undefined8 uStack_598;
  uint local_590;
  char local_58c;
  undefined1 local_58b;
  undefined2 local_58a;
  longlong local_588;
  longlong local_580;
  undefined8 local_578;
  undefined8 local_570;
  undefined8 local_568;
  undefined4 local_560;
  longlong local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  longlong local_4d0;
  undefined8 uStack_4c8;
  longlong local_4c0;
  undefined1 *puStack_4b8;
  ulonglong local_4b0 [6];
  undefined1 *local_480;
  undefined8 local_478;
  undefined1 local_45c;
  undefined1 local_45b;
  undefined1 auStack_45a [90];
  longlong local_400;
  undefined4 local_3f8;
  undefined1 local_3f4;
  undefined1 local_3f3;
  undefined1 auStack_3f2 [16];
  undefined1 auStack_3e2 [930];
  
  if (((uint)param_3 >> 0x10 & 1) == 0) {
    local_5e0[0] = *(undefined1 *)(param_1 + 0x50);
    local_5e0[1] = *(undefined1 *)(param_1 + 0x51);
    local_5e0[2] = *(undefined1 *)(param_1 + 0x52);
    local_5e0[3] = *(undefined1 *)(param_1 + 0x53);
    local_5e0[4] = *(undefined1 *)(param_1 + 0x54);
    local_5e0[5] = *(undefined1 *)(param_1 + 0x55);
    local_5e0[6] = *(undefined1 *)(param_1 + 0x56);
    local_5e0[7] = *(undefined1 *)(param_1 + 0x57);
    local_5e0[8] = *(undefined1 *)(param_1 + 0x58);
    local_5e0[9] = *(undefined1 *)(param_1 + 0x59);
    local_5e0[10] = *(undefined1 *)(param_1 + 0x5a);
    local_5e0[0xb] = *(undefined1 *)(param_1 + 0x5b);
  }
  else {
    lVar9 = 0;
    do {
      local_5e0[lVar9] =
           *(undefined1 *)
            (lVar9 + param_1 + ((longlong)*(char *)(param_1 + 0x50 + lVar9) >> 0x3f &
                               0xfffffffffffffff4U) + 0x5c);
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xc);
  }
  lVar9 = *(longlong *)(param_1 + 0x18);
  uVar15 = *(uint *)(param_1 + 0x10);
  lVar13 = *(longlong *)(param_1 + 8);
  lVar12 = *(longlong *)(param_1 + 0x38);
  local_558 = *(longlong *)(param_1 + 0x40);
  *param_2 = 0;
  param_2[1] = 0;
  lVar9 = lVar9 + 0x18;
  pcVar10 = (code *)((ulonglong)uVar15 * 0x18c0);
  local_5a8 = lVar13 + 0x6b0;
  local_5b8 = 0x100;
  local_5b0 = 1;
  local_5d0 = pcVar10;
  local_5c8 = FUN_18021c090(0x100);
  iVar5 = *(int *)(pcVar10 + lVar13 + 0x6d0);
  local_5c0 = local_5c8;
  if (((uint)param_3 >> 8 & 1) == 0) {
    uVar15 = 0x10050;
    if (*(int *)(pcVar10 + lVar13 + 0x6cc) < 0xb000) {
      uVar15 = 0x10040;
    }
    puStack_4b8 = local_5e0;
    local_4d0 = lVar9;
    uStack_4c8 = param_3;
    local_4c0 = lVar12;
    FUN_18021cd00(local_4b0,0,0x470);
    local_400 = local_558 + 4;
    local_3f8 = *(undefined4 *)(param_1 + 0x48);
    local_3f4 = 1;
    local_3f3 = *(undefined1 *)(param_1 + 0x4d);
    uVar6 = FUN_18020b860(uVar15);
    local_45b = uVar6 < 0x50;
    local_480 = auStack_45a;
    local_4b0[5] = 0;
    local_4b0[4] = 0;
    local_4b0[1] = 0;
    local_4b0[3] = 0;
    local_4b0[2] = 0;
    local_478 = 0x40;
    local_4b0[0] = (ulonglong)uVar15;
    local_588 = 0x43425844;
    local_580 = 0;
    local_568 = 0;
    local_578 = 0x100000000;
    local_570 = 0x300000000;
    local_560 = 0;
    local_45c = iVar5 == 0x1002;
    FUN_18020d770(&local_5c8,&local_588,0x2c);
    bVar3 = true;
    *(int *)(local_5c8 + 0x20) = (int)local_5c0 - (int)local_5c8;
    local_5a0 = (code *)0x4e475349;
    uStack_598 = 0x800000000;
    local_578 = 0x210;
    local_570 = CONCAT71(local_570._1_7_,1);
    local_588 = FUN_18021c090(0x210);
    local_580 = local_588;
    uVar8 = FUN_18020d770(&local_588,&local_5a0,0x10);
    iVar5 = 0;
    uVar15 = 0;
    uStack_548 = 0;
    local_550 = 0;
    uStack_538 = 0;
    uStack_540 = 0;
    lVar9 = 0;
    uStack_528 = 0;
    local_530 = 0;
    uStack_518 = 0;
    uStack_520 = 0;
    uStack_508 = 0;
    local_510 = 0;
    uStack_4f8 = 0;
    uStack_500 = 0;
    uStack_4e8 = 0;
    local_4f0 = 0;
    uStack_4d8 = 0;
    uStack_4e0 = 0;
    lVar12 = local_4c0;
    do {
      if ((((char *)(lVar9 + lVar12))[0x10] != '\0') &&
         (cVar4 = *(char *)(lVar9 + lVar12), cVar4 != -1)) {
        uVar11 = 0;
        uVar14 = 0xffffffff;
        if (*(uint *)(local_4d0 + 8) != 0) {
          do {
            uVar14 = (ulonglong)*(byte *)(local_4d0 + uVar11 + 0x214);
            if (*(char *)(local_4d0 + uVar14 * 8 + 0x19) == cVar4) break;
            uVar6 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar6;
            uVar14 = 0xffffffff;
          } while (uVar6 < *(uint *)(local_4d0 + 8));
        }
        if ((int)uVar14 == -1) {
          auStack_3e2[lVar9] = 0xff;
          auStack_3f2[lVar9] = 0xff;
          lVar12 = local_4c0;
        }
        else {
          lVar12 = local_4d0 + uVar14 * 8;
          uVar1 = *(undefined1 *)(lVar12 + 0x1a);
          uVar2 = *(undefined1 *)(lVar12 + 0x18);
          auStack_3e2[lVar9] = uVar1;
          auStack_3f2[lVar9] = uVar2;
          local_5a0 = (code *)((ulonglong)CONCAT14(cVar4,local_5a0._0_4_) & 0xfffffffff);
          uStack_598 = uStack_598 & 0xffffffff00000000;
          local_590 = uVar15 & 0xff;
          cVar4 = FUN_180181c40(uVar8,uVar1,(longlong)&uStack_598 + 4);
          if ((extraout_w1 - 5U & 0xff) < 2) {
            local_58b = 1;
          }
          else {
            local_58b = *(undefined1 *)(lVar9 + local_4c0 + 0x10);
          }
          local_58a = 0;
          local_58c = cVar4;
          uVar8 = FUN_18018fe78(*(undefined1 *)(lVar9 + local_4c0));
          uVar7 = FUN_18020b6b0(&local_550,uVar8);
          bVar3 = cVar4 != '\0';
          local_5a0 = (code *)CONCAT44(local_5a0._4_4_,uVar7);
          iVar5 = iVar5 + 1;
          uVar8 = FUN_18020d770(&local_588,&local_5a0,0x18);
          lVar12 = local_4c0;
        }
      }
      uVar15 = uVar15 + 1;
      lVar9 = lVar9 + 1;
    } while (uVar15 < 0x10);
    FUN_18020b988(&local_588,iVar5,&local_550);
    lVar9 = local_588;
    FUN_18020d770(&local_5c8,local_588,local_580 - local_588);
    uVar8 = FUN_18021c0c0(lVar9);
    lVar13 = local_5c8;
    if (bVar3) {
      *(int *)(local_5c8 + 0x24) = (int)local_5c0 - (int)local_5c8;
      iVar5 = FUN_180182758(uVar8,&local_5c8,&local_4d0);
      lVar13 = local_5c8;
      if (iVar5 != 0) {
        *(int *)(local_5c8 + 0x28) = (int)local_5c0 - (int)local_5c8;
        uVar14 = FUN_18018f360(param_1 + 0x20,&local_5c8,&local_4d0);
        lVar13 = local_5c8;
        if ((uVar14 & 1) != 0) {
          FUN_18020b710(&local_5c8);
          lVar13 = local_5c8;
          uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                            (0x18021e000,*(undefined8 *)(local_5d0 + local_5a8),extraout_x1,
                             local_5c0 - local_5c8);
          (*extraout_x11_02)(uVar8,lVar13);
        }
      }
    }
    goto LAB_180141e00;
  }
  auVar16 = FUN_1801817c8(param_1 + 0x20,param_3,lVar12,lVar9,0x10050,&local_5c8);
  lVar13 = local_5c8;
  if ((auVar16._0_8_ & 1) == 0) goto LAB_180141e00;
  pcVar10 = local_5d0 + local_5a8;
  local_5a0 = local_5d0;
  local_5d0 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                    (0x18021e000,*(undefined8 *)pcVar10,auVar16._8_8_,local_5c0 - local_5c8);
  iVar5 = (*extraout_x11)(uVar8,lVar13);
  if (iVar5 < 0) goto LAB_180141e00;
  local_578 = 0x100;
  local_570 = CONCAT71(local_570._1_7_,1);
  local_588 = FUN_18021c090(0x100);
  local_580 = local_588;
  auVar16 = FUN_1801819c0(param_1 + 0x20,param_3,lVar12,*(undefined4 *)(param_1 + 0x48),lVar9,
                          local_558,local_5e0,0x20050,&local_588,0);
  lVar9 = local_588;
  if ((auVar16._0_8_ & 1) == 0) {
LAB_180141ad4:
    (*local_5d0)(0x18021e000);
    (*extraout_x11_01)();
    *param_2 = 0;
  }
  else {
    uVar8 = (*local_5d0)(0x18021e000,*(undefined8 *)(local_5a0 + local_5a8),auVar16._8_8_,
                         local_580 - local_588);
    iVar5 = (*extraout_x11_00)(uVar8,lVar9);
    if (iVar5 < 0) goto LAB_180141ad4;
  }
  FUN_18021c0c0(lVar9);
LAB_180141e00:
  FUN_18021c0c0(lVar13);
  return param_2;
}

