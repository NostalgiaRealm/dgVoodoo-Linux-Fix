/*
 * FUN_180054370 at 180054370
 * undefined FUN_180054370(void)
 * Address ranges: 180054370-180054853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180054370(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 uVar13;
  int extraout_w1;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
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
    lVar15 = 0;
    do {
      local_5e0[lVar15] =
           *(undefined1 *)
            (lVar15 + param_1 + ((longlong)*(char *)(param_1 + 0x50 + lVar15) >> 0x3f &
                                0xfffffffffffffff4U) + 0x5c);
      lVar15 = lVar15 + 1;
    } while (lVar15 != 0xc);
  }
  lVar15 = *(longlong *)(param_1 + 0x18);
  lVar11 = *(longlong *)(param_1 + 0x38);
  lVar1 = *(longlong *)(param_1 + 0x40);
  local_5c0 = 0x100;
  lVar17 = *(longlong *)(param_1 + 8);
  local_5b8 = 1;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  lVar15 = lVar15 + 0x18;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  local_5d0 = thunk_FUN_1800ffaf8(0x100);
  iVar8 = *(int *)(lVar17 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b00 + 0x904);
  lStack_5c8 = local_5d0;
  if (((uint)param_3 >> 8 & 1) == 0) {
    puStack_4c8 = local_5e0;
    local_4e0 = lVar15;
    uStack_4d8 = param_3;
    local_4d0 = lVar11;
    func_0x00018021cd00(local_4c0,0,0x470);
    local_410 = lVar1 + 4;
    local_404 = 1;
    local_408 = *(undefined4 *)(param_1 + 0x48);
    uVar14 = 0x10051;
    local_403 = *(undefined1 *)(param_1 + 0x4d);
    uVar6 = func_0x00018020b860(0x10051);
    local_46b = uVar6 < 0x50;
    local_490 = auStack_46a;
    local_4c0[5] = 0;
    local_4c0[4] = 0;
    local_4c0[1] = 0;
    local_4c0[3] = 0;
    local_4c0[2] = 0;
    local_488 = 0x40;
    local_4c0[0] = (ulonglong)uVar14;
    local_5b0 = 0x43425844;
    local_5a8 = 0;
    local_590 = 0;
    local_5a0 = 0x100000000;
    local_598 = 0x300000000;
    local_588 = 0;
    local_46c = iVar8 == 0x1002;
    FUN_1800f1678(&local_5d0,&local_5b0,0x2c);
    local_598 = CONCAT71(local_598._1_7_,1);
    bVar4 = true;
    *(int *)(local_5d0 + 0x20) = (int)lStack_5c8 - (int)local_5d0;
    local_580 = 0x4e475349;
    uStack_578 = 0x800000000;
    local_5a0 = 0x210;
    local_5b0 = thunk_FUN_1800ffaf8(0x210);
    local_5a8 = local_5b0;
    uVar13 = FUN_1800f1678(&local_5b0,&local_580,0x10);
    iVar8 = 0;
    uVar6 = 0;
    uStack_558 = 0;
    local_560 = 0;
    uStack_548 = 0;
    uStack_550 = 0;
    lVar15 = 0;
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
    lVar11 = local_4d0;
    do {
      if ((((char *)(lVar15 + lVar11))[0x10] != '\0') &&
         (cVar5 = *(char *)(lVar15 + lVar11), cVar5 != -1)) {
        uVar16 = 0;
        uVar9 = 0xffffffff;
        if (*(uint *)(local_4e0 + 8) != 0) {
          do {
            uVar9 = (ulonglong)*(byte *)(local_4e0 + uVar16 + 0x214);
            if (*(char *)(local_4e0 + uVar9 * 8 + 0x19) == cVar5) break;
            uVar14 = (int)uVar16 + 1;
            uVar16 = (ulonglong)uVar14;
            uVar9 = 0xffffffff;
          } while (uVar14 < *(uint *)(local_4e0 + 8));
        }
        if ((int)uVar9 == -1) {
          auStack_3f2[lVar15] = 0xff;
          auStack_402[lVar15] = 0xff;
          lVar11 = local_4d0;
        }
        else {
          lVar11 = local_4e0 + uVar9 * 8;
          uVar2 = *(undefined1 *)(lVar11 + 0x1a);
          uVar3 = *(undefined1 *)(lVar11 + 0x18);
          auStack_3f2[lVar15] = uVar2;
          auStack_402[lVar15] = uVar3;
          local_580 = (ulonglong)CONCAT14(cVar5,(undefined4)local_580) & 0xfffffffff;
          uStack_578 = uStack_578 & 0xffffffff00000000;
          local_570 = uVar6 & 0xff;
          cVar5 = func_0x000180181c40(uVar13,uVar2,(longlong)&uStack_578 + 4);
          if ((extraout_w1 - 5U & 0xff) < 2) {
            local_56b = 1;
          }
          else {
            local_56b = *(undefined1 *)(lVar15 + local_4d0 + 0x10);
          }
          local_56a = 0;
          local_56c = cVar5;
          uVar13 = FUN_18007dae8(*(undefined1 *)(lVar15 + local_4d0));
          uVar7 = func_0x00018020b6b0(&local_560,uVar13);
          bVar4 = cVar5 != '\0';
          local_580 = CONCAT44(local_580._4_4_,uVar7);
          iVar8 = iVar8 + 1;
          uVar13 = FUN_1800f1678(&local_5b0,&local_580,0x18);
          lVar11 = local_4d0;
        }
      }
      uVar6 = uVar6 + 1;
      lVar15 = lVar15 + 1;
    } while (uVar6 < 0x10);
    FUN_1800f1990(&local_5b0,iVar8,&local_560);
    lVar15 = local_5b0;
    FUN_1800f1678(&local_5d0,local_5b0,local_5a8 - local_5b0);
    uVar13 = thunk_FUN_1800ffb38(lVar15);
    lVar17 = local_5d0;
    if (bVar4) {
      *(int *)(local_5d0 + 0x24) = (int)lStack_5c8 - (int)local_5d0;
      iVar8 = FUN_180071d80(uVar13,&local_5d0,&local_4e0);
      lVar17 = local_5d0;
      if (iVar8 != 0) {
        *(int *)(local_5d0 + 0x28) = (int)lStack_5c8 - (int)local_5d0;
        uVar9 = FUN_18007d068(param_1 + 0xc0,&local_5d0,&local_4e0);
        lVar17 = local_5d0;
        if ((uVar9 & 1) != 0) {
          uVar13 = FUN_1800f1788(&local_5d0);
          uVar13 = FUN_18007d3d8(uVar13,&local_4e0,param_2 + 1);
          lVar17 = local_5d0;
          lVar15 = FUN_1800efe70(uVar13,(int)lStack_5c8 - (int)local_5d0,local_5d0);
          *param_2 = lVar15;
        }
      }
    }
    goto LAB_180054828;
  }
  uVar9 = FUN_180071130(param_1 + 0xc0,param_3,lVar11,lVar15,0x10051,&local_5d0);
  lVar17 = local_5d0;
  if ((uVar9 & 1) == 0) goto LAB_180054828;
  lVar10 = FUN_1800efe70(uVar9,(int)lStack_5c8 - (int)local_5d0,local_5d0);
  *param_2 = lVar10;
  if (lVar10 == 0) goto LAB_180054828;
  local_5a0 = 0x100;
  local_598 = CONCAT71(local_598._1_7_,1);
  local_5b0 = thunk_FUN_1800ffaf8(0x100);
  local_5a8 = local_5b0;
  uVar9 = FUN_180071328(param_1 + 0xc0,param_3,lVar11,*(undefined4 *)(param_1 + 0x48),lVar15,lVar1,
                        local_5e0,0x20051,&local_5b0,param_2 + 7);
  lVar15 = local_5b0;
  if ((uVar9 & 1) == 0) {
    plVar12 = (longlong *)*param_2;
LAB_180054548:
    (**(code **)(*plVar12 + 0x10))();
    *param_2 = 0;
  }
  else {
    lVar11 = FUN_1800efe70(uVar9,(int)local_5a8 - (int)local_5b0,local_5b0);
    param_2[6] = lVar11;
    if (*param_2 == 0) {
      plVar12 = (longlong *)0x0;
      goto LAB_180054548;
    }
  }
  thunk_FUN_1800ffb38(lVar15);
LAB_180054828:
  thunk_FUN_1800ffb38(lVar17);
  return param_2;
}

