/*
 * FUN_180036370 at 180036370
 * undefined FUN_180036370(void)
 * Address ranges: 180036370-180036883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180036370(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int extraout_w1;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  undefined1 local_5e0 [16];
  longlong local_5d0;
  longlong lStack_5c8;
  undefined8 local_5c0;
  undefined1 local_5b8;
  longlong local_5b0;
  longlong local_5a8;
  undefined8 local_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined4 local_588;
  ulonglong local_580;
  undefined8 uStack_578;
  uint local_570;
  char local_56c;
  undefined1 local_56b;
  undefined2 local_56a;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  longlong local_4e0;
  undefined8 uStack_4d8;
  longlong local_4d0;
  undefined1 *puStack_4c8;
  ulonglong local_4c0 [6];
  undefined1 *local_490;
  undefined8 local_488;
  undefined1 local_46c;
  undefined1 local_46b;
  undefined1 auStack_46a [90];
  longlong local_410;
  undefined4 local_408;
  undefined1 local_404;
  undefined1 local_403;
  undefined1 auStack_402 [16];
  undefined1 auStack_3f2 [930];
  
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
    lVar13 = 0;
    do {
      local_5e0[lVar13] =
           *(undefined1 *)
            (lVar13 + param_1 + ((longlong)*(char *)(param_1 + 0x50 + lVar13) >> 0x3f &
                                0xfffffffffffffff4U) + 0x5c);
      lVar13 = lVar13 + 1;
    } while (lVar13 != 0xc);
  }
  lVar13 = *(longlong *)(param_1 + 0x18);
  uVar16 = *(uint *)(param_1 + 0x10);
  lVar15 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x38);
  lVar3 = *(longlong *)(param_1 + 0x40);
  *param_2 = 0;
  param_2[1] = 0;
  lVar13 = lVar13 + 0x18;
  lVar17 = (ulonglong)uVar16 * 0x18c0;
  local_5c0 = 0x100;
  local_5b8 = 1;
  lVar1 = lVar15 + 0x6b0;
  lVar15 = lVar17 + lVar15;
  local_5d0 = thunk_FUN_1800ffaf8(0x100);
  iVar8 = *(int *)(lVar15 + 0x6d0);
  lStack_5c8 = local_5d0;
  if (((uint)param_3 >> 8 & 1) == 0) {
    uVar16 = 0x10050;
    if (*(int *)(lVar15 + 0x6cc) < 0xb000) {
      uVar16 = 0x10040;
    }
    puStack_4c8 = local_5e0;
    local_4e0 = lVar13;
    uStack_4d8 = param_3;
    local_4d0 = lVar2;
    func_0x00018021cd00(local_4c0,0,0x470);
    local_410 = lVar3 + 4;
    local_408 = *(undefined4 *)(param_1 + 0x48);
    local_404 = 1;
    local_403 = *(undefined1 *)(param_1 + 0x4d);
    uVar9 = func_0x00018020b860(uVar16);
    local_46b = uVar9 < 0x50;
    local_490 = auStack_46a;
    local_4c0[5] = 0;
    local_4c0[4] = 0;
    local_4c0[1] = 0;
    local_4c0[3] = 0;
    local_4c0[2] = 0;
    local_488 = 0x40;
    local_4c0[0] = (ulonglong)uVar16;
    local_5b0 = 0x43425844;
    local_5a8 = 0;
    local_590 = 0;
    local_5a0 = 0x100000000;
    local_598 = 0x300000000;
    local_588 = 0;
    local_46c = iVar8 == 0x1002;
    FUN_1800f1678(&local_5d0,&local_5b0,0x2c);
    bVar6 = true;
    *(int *)(local_5d0 + 0x20) = (int)lStack_5c8 - (int)local_5d0;
    local_580 = 0x4e475349;
    uStack_578 = 0x800000000;
    local_5a0 = 0x210;
    local_598 = CONCAT71(local_598._1_7_,1);
    local_5b0 = thunk_FUN_1800ffaf8(0x210);
    local_5a8 = local_5b0;
    uVar12 = FUN_1800f1678(&local_5b0,&local_580,0x10);
    iVar8 = 0;
    uVar16 = 0;
    uStack_558 = 0;
    local_560 = 0;
    uStack_548 = 0;
    uStack_550 = 0;
    lVar13 = 0;
    uStack_538 = 0;
    local_540 = 0;
    uStack_528 = 0;
    uStack_530 = 0;
    uStack_518 = 0;
    local_520 = 0;
    uStack_508 = 0;
    uStack_510 = 0;
    uStack_4f8 = 0;
    local_500 = 0;
    uStack_4e8 = 0;
    uStack_4f0 = 0;
    lVar15 = local_4d0;
    do {
      if ((((char *)(lVar13 + lVar15))[0x10] != '\0') &&
         (cVar7 = *(char *)(lVar13 + lVar15), cVar7 != -1)) {
        uVar14 = 0;
        uVar11 = 0xffffffff;
        if (*(uint *)(local_4e0 + 8) != 0) {
          do {
            uVar11 = (ulonglong)*(byte *)(local_4e0 + uVar14 + 0x214);
            if (*(char *)(local_4e0 + uVar11 * 8 + 0x19) == cVar7) break;
            uVar9 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar9;
            uVar11 = 0xffffffff;
          } while (uVar9 < *(uint *)(local_4e0 + 8));
        }
        if ((int)uVar11 == -1) {
          auStack_3f2[lVar13] = 0xff;
          auStack_402[lVar13] = 0xff;
          lVar15 = local_4d0;
        }
        else {
          lVar15 = local_4e0 + uVar11 * 8;
          uVar4 = *(undefined1 *)(lVar15 + 0x1a);
          uVar5 = *(undefined1 *)(lVar15 + 0x18);
          auStack_3f2[lVar13] = uVar4;
          auStack_402[lVar13] = uVar5;
          local_580 = (ulonglong)CONCAT14(cVar7,(undefined4)local_580) & 0xfffffffff;
          uStack_578 = uStack_578 & 0xffffffff00000000;
          local_570 = uVar16 & 0xff;
          cVar7 = func_0x000180181c40(uVar12,uVar4,(longlong)&uStack_578 + 4);
          if ((extraout_w1 - 5U & 0xff) < 2) {
            local_56b = 1;
          }
          else {
            local_56b = *(undefined1 *)(lVar13 + local_4d0 + 0x10);
          }
          local_56a = 0;
          local_56c = cVar7;
          uVar12 = FUN_18007dae8(*(undefined1 *)(lVar13 + local_4d0));
          uVar10 = func_0x00018020b6b0(&local_560,uVar12);
          bVar6 = cVar7 != '\0';
          local_580 = CONCAT44(local_580._4_4_,uVar10);
          iVar8 = iVar8 + 1;
          uVar12 = FUN_1800f1678(&local_5b0,&local_580,0x18);
          lVar15 = local_4d0;
        }
      }
      uVar16 = uVar16 + 1;
      lVar13 = lVar13 + 1;
    } while (uVar16 < 0x10);
    FUN_1800f1990(&local_5b0,iVar8,&local_560);
    lVar13 = local_5b0;
    FUN_1800f1678(&local_5d0,local_5b0,local_5a8 - local_5b0);
    uVar12 = thunk_FUN_1800ffb38(lVar13);
    lVar15 = local_5d0;
    if (bVar6) {
      *(int *)(local_5d0 + 0x24) = (int)lStack_5c8 - (int)local_5d0;
      iVar8 = FUN_180071d80(uVar12,&local_5d0,&local_4e0);
      lVar15 = local_5d0;
      if (iVar8 != 0) {
        *(int *)(local_5d0 + 0x28) = (int)lStack_5c8 - (int)local_5d0;
        uVar11 = FUN_18007d068(param_1 + 0x20,&local_5d0,&local_4e0);
        lVar15 = local_5d0;
        if ((uVar11 & 1) != 0) {
          FUN_1800f1788(&local_5d0);
          lVar15 = local_5d0;
          (**(code **)(**(longlong **)(lVar1 + lVar17) + 0x60))
                    (*(longlong **)(lVar1 + lVar17),local_5d0,lStack_5c8 - local_5d0,0,param_2);
        }
      }
    }
  }
  else {
    uVar11 = FUN_180071130(param_1 + 0x20,param_3,lVar2,lVar13,0x10050,&local_5d0);
    lVar15 = local_5d0;
    if (((uVar11 & 1) != 0) &&
       (iVar8 = (**(code **)(**(longlong **)(lVar1 + lVar17) + 0x60))
                          (*(longlong **)(lVar1 + lVar17),local_5d0,lStack_5c8 - local_5d0,0,param_2
                          ), -1 < iVar8)) {
      local_5a0 = 0x100;
      local_598 = CONCAT71(local_598._1_7_,1);
      local_5b0 = thunk_FUN_1800ffaf8(0x100);
      local_5a8 = local_5b0;
      uVar11 = FUN_180071328(param_1 + 0x20,param_3,lVar2,*(undefined4 *)(param_1 + 0x48),lVar13,
                             lVar3,local_5e0,0x20050,&local_5b0,0);
      lVar13 = local_5b0;
      if (((uVar11 & 1) == 0) ||
         (iVar8 = (**(code **)(**(longlong **)(lVar1 + lVar17) + 0x68))
                            (*(longlong **)(lVar1 + lVar17),local_5b0,local_5a8 - local_5b0,0,
                             param_2 + 1), iVar8 < 0)) {
        (**(code **)(*(longlong *)*param_2 + 0x10))();
        *param_2 = 0;
      }
      thunk_FUN_1800ffb38(lVar13);
    }
  }
  thunk_FUN_1800ffb38(lVar15);
  return param_2;
}

