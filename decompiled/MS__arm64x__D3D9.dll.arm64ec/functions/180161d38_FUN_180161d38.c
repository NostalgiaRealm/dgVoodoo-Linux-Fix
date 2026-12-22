/*
 * FUN_180161d38 at 180161d38
 * undefined FUN_180161d38(void)
 * Address ranges: 180161d38-18016223f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180161d38(longlong param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  int extraout_w1;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  code *extraout_x11;
  longlong lVar15;
  undefined1 local_5d0 [16];
  longlong local_5c0;
  longlong lStack_5b8;
  undefined8 local_5b0;
  undefined1 local_5a8;
  ulonglong local_5a0;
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
    local_5d0[0] = *(undefined1 *)(param_1 + 0x50);
    local_5d0[1] = *(undefined1 *)(param_1 + 0x51);
    local_5d0[2] = *(undefined1 *)(param_1 + 0x52);
    local_5d0[3] = *(undefined1 *)(param_1 + 0x53);
    local_5d0[4] = *(undefined1 *)(param_1 + 0x54);
    local_5d0[5] = *(undefined1 *)(param_1 + 0x55);
    local_5d0[6] = *(undefined1 *)(param_1 + 0x56);
    local_5d0[7] = *(undefined1 *)(param_1 + 0x57);
    local_5d0[8] = *(undefined1 *)(param_1 + 0x58);
    local_5d0[9] = *(undefined1 *)(param_1 + 0x59);
    local_5d0[10] = *(undefined1 *)(param_1 + 0x5a);
    local_5d0[0xb] = *(undefined1 *)(param_1 + 0x5b);
  }
  else {
    lVar13 = 0;
    do {
      local_5d0[lVar13] =
           *(undefined1 *)
            (lVar13 + param_1 + ((longlong)*(char *)(param_1 + 0x50 + lVar13) >> 0x3f &
                                0xfffffffffffffff4U) + 0x5c);
      lVar13 = lVar13 + 1;
    } while (lVar13 != 0xc);
  }
  lVar13 = *(longlong *)(param_1 + 0x18);
  lVar10 = *(longlong *)(param_1 + 0x38);
  local_5a0 = *(ulonglong *)(param_1 + 0x40);
  lVar15 = *(longlong *)(param_1 + 8);
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  lVar13 = lVar13 + 0x18;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  local_5b0 = 0x100;
  local_5a8 = 1;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  local_5c0 = FUN_18021c090(0x100);
  iVar7 = *(int *)(lVar15 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b00 + 0x904);
  lStack_5b8 = local_5c0;
  if (((uint)param_3 >> 8 & 1) == 0) {
    puStack_4b8 = local_5d0;
    local_4d0 = lVar13;
    uStack_4c8 = param_3;
    local_4c0 = lVar10;
    FUN_18021cd00(local_4b0,0,0x470);
    uVar12 = 0x10051;
    local_400 = local_5a0 + 4;
    local_3f8 = *(undefined4 *)(param_1 + 0x48);
    local_3f4 = 1;
    local_3f3 = *(undefined1 *)(param_1 + 0x4d);
    uVar5 = FUN_18020b860(0x10051);
    local_45b = uVar5 < 0x50;
    local_480 = auStack_45a;
    local_4b0[5] = 0;
    local_4b0[4] = 0;
    local_4b0[1] = 0;
    local_4b0[3] = 0;
    local_4b0[2] = 0;
    local_478 = 0x40;
    local_4b0[0] = (ulonglong)uVar12;
    local_588 = 0x43425844;
    local_580 = 0;
    local_568 = 0;
    local_578 = 0x100000000;
    local_570 = 0x300000000;
    local_560 = 0;
    local_45c = iVar7 == 0x1002;
    FUN_18020d770(&local_5c0,&local_588,0x2c);
    bVar3 = true;
    *(int *)(local_5c0 + 0x20) = (int)lStack_5b8 - (int)local_5c0;
    local_5a0 = 0x4e475349;
    uStack_598 = 0x800000000;
    local_578 = 0x210;
    local_570 = CONCAT71(local_570._1_7_,1);
    local_588 = FUN_18021c090(0x210);
    local_580 = local_588;
    uVar11 = FUN_18020d770(&local_588,&local_5a0,0x10);
    iVar7 = 0;
    uVar5 = 0;
    uStack_548 = 0;
    local_550 = 0;
    uStack_538 = 0;
    uStack_540 = 0;
    lVar13 = 0;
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
    lVar10 = local_4c0;
    do {
      if ((((char *)(lVar13 + lVar10))[0x10] != '\0') &&
         (cVar4 = *(char *)(lVar13 + lVar10), cVar4 != -1)) {
        uVar14 = 0;
        uVar8 = 0xffffffff;
        if (*(uint *)(local_4d0 + 8) != 0) {
          do {
            uVar8 = (ulonglong)*(byte *)(local_4d0 + uVar14 + 0x214);
            if (*(char *)(local_4d0 + uVar8 * 8 + 0x19) == cVar4) break;
            uVar12 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar12;
            uVar8 = 0xffffffff;
          } while (uVar12 < *(uint *)(local_4d0 + 8));
        }
        if ((int)uVar8 == -1) {
          auStack_3e2[lVar13] = 0xff;
          auStack_3f2[lVar13] = 0xff;
          lVar10 = local_4c0;
        }
        else {
          lVar10 = local_4d0 + uVar8 * 8;
          uVar1 = *(undefined1 *)(lVar10 + 0x1a);
          uVar2 = *(undefined1 *)(lVar10 + 0x18);
          auStack_3e2[lVar13] = uVar1;
          auStack_3f2[lVar13] = uVar2;
          local_5a0 = (ulonglong)CONCAT14(cVar4,(undefined4)local_5a0) & 0xfffffffff;
          uStack_598 = uStack_598 & 0xffffffff00000000;
          local_590 = uVar5 & 0xff;
          cVar4 = FUN_180181c40(uVar11,uVar1,(longlong)&uStack_598 + 4);
          if ((extraout_w1 - 5U & 0xff) < 2) {
            local_58b = 1;
          }
          else {
            local_58b = *(undefined1 *)(lVar13 + local_4c0 + 0x10);
          }
          local_58a = 0;
          local_58c = cVar4;
          uVar11 = FUN_18018fe78(*(undefined1 *)(lVar13 + local_4c0));
          uVar6 = FUN_18020b6b0(&local_550,uVar11);
          bVar3 = cVar4 != '\0';
          local_5a0 = CONCAT44(local_5a0._4_4_,uVar6);
          iVar7 = iVar7 + 1;
          uVar11 = FUN_18020d770(&local_588,&local_5a0,0x18);
          lVar10 = local_4c0;
        }
      }
      uVar5 = uVar5 + 1;
      lVar13 = lVar13 + 1;
    } while (uVar5 < 0x10);
    FUN_18020b988(&local_588,iVar7,&local_550);
    lVar13 = local_588;
    FUN_18020d770(&local_5c0,local_588,local_580 - local_588);
    uVar11 = FUN_18021c0c0(lVar13);
    lVar15 = local_5c0;
    if (bVar3) {
      *(int *)(local_5c0 + 0x24) = (int)lStack_5b8 - (int)local_5c0;
      iVar7 = FUN_180182758(uVar11,&local_5c0,&local_4d0);
      lVar15 = local_5c0;
      if (iVar7 != 0) {
        *(int *)(local_5c0 + 0x28) = (int)lStack_5b8 - (int)local_5c0;
        uVar8 = FUN_18018f360(param_1 + 0xc0,&local_5c0,&local_4d0);
        lVar15 = local_5c0;
        if ((uVar8 & 1) != 0) {
          uVar11 = FUN_18020b710(&local_5c0);
          uVar11 = FUN_18018f700(uVar11,&local_4d0,param_2 + 1);
          lVar15 = local_5c0;
          lVar13 = FUN_18020b568(uVar11,(int)lStack_5b8 - (int)local_5c0,local_5c0);
          *param_2 = lVar13;
        }
      }
    }
    goto LAB_180162218;
  }
  uVar8 = FUN_1801817c8(param_1 + 0xc0,param_3,lVar10,lVar13,0x10051,&local_5c0);
  lVar15 = local_5c0;
  if ((uVar8 & 1) == 0) goto LAB_180162218;
  lVar9 = FUN_18020b568(uVar8,(int)lStack_5b8 - (int)local_5c0,local_5c0);
  *param_2 = lVar9;
  if (lVar9 == 0) goto LAB_180162218;
  local_578 = 0x100;
  local_570 = CONCAT71(local_570._1_7_,1);
  local_588 = FUN_18021c090(0x100);
  local_580 = local_588;
  uVar8 = FUN_1801819c0(param_1 + 0xc0,param_3,lVar10,*(undefined4 *)(param_1 + 0x48),lVar13,
                        local_5a0,local_5d0,0x20051,&local_588,param_2 + 7);
  lVar13 = local_588;
  if ((uVar8 & 1) == 0) {
LAB_180161f18:
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
    *param_2 = 0;
  }
  else {
    lVar10 = FUN_18020b568(uVar8,(int)local_580 - (int)local_588,local_588);
    param_2[6] = lVar10;
    if (*param_2 == 0) goto LAB_180161f18;
  }
  FUN_18021c0c0(lVar13);
LAB_180162218:
  FUN_18021c0c0(lVar15);
  return param_2;
}

