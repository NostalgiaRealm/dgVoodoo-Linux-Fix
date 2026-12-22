/*
 * FUN_180024938 at 180024938
 * undefined8 __cdecl FUN_180024938(longlong param_1, uint param_2, uint param_3)
 * Address ranges: 180024938-1800251e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180024938(longlong param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined8 local_90;
  uint local_88;
  uint local_84;
  longlong local_80;
  longlong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  longlong local_68;
  longlong local_60;
  
  if (*(longlong *)(param_1 + 0x248) == *(longlong *)(param_1 + 0x268)) {
    uVar13 = 0;
  }
  else {
    lVar14 = *(longlong *)(param_1 + 0x280);
    iVar19 = 0;
    if (0 < *(int *)(*(longlong *)(lVar14 + 8) + 0x33)) {
      lVar9 = lVar14 + 0x32f9;
      do {
        if (*(char *)(lVar9 + iVar19) != '\0') {
          lVar12 = (longlong)iVar19 * 0x1a0;
          uVar7 = *(uint *)(lVar14 + 0x2dbc + lVar12);
          uVar16 = *(uint *)(lVar14 + 0x2e10 + ((longlong)iVar19 * 0xd + (ulonglong)uVar7) * 0x20);
          uVar8 = uVar16;
          if (uVar7 <= *(uint *)(lVar14 + 0x2db8 + lVar12)) {
            lVar12 = lVar14 + lVar12;
            do {
              lVar20 = (ulonglong)uVar7 * 0x20;
              if (*(uint *)(lVar20 + lVar12 + 0x2e10) == uVar8) {
                uVar8 = (int)(*(float *)(lVar12 + 0x2e20 + lVar20) *
                             *(float *)(lVar12 + lVar20 + 0x2e1c)) + uVar8;
              }
              else {
                plVar21 = *(longlong **)(lVar14 + 0x3300);
                uVar18 = 3;
                local_80 = lVar9;
                do {
                  lVar9 = (**(code **)(*plVar21 + 0x58))(plVar21,uVar18);
                  uVar1 = *(uint *)(lVar9 + 0x18);
                  if ((uVar16 < uVar1 && uVar8 <= uVar1) ||
                     (uVar10 = *(uint *)(lVar9 + 0x1c), uVar10 <= uVar16 && uVar10 < uVar8)) {
                    uVar10 = *(uint *)(lVar9 + 0x1c);
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                  if ((((uVar10 != uVar1 && !bVar5) && (*(int *)(lVar9 + 0x74) == 0)) &&
                      (*(int *)(lVar9 + 0x78) == 0)) && ((*(byte *)(lVar9 + 0x4a) >> 1 & 1) != 0)) {
                    (**(code **)(*plVar21 + 0x40))(plVar21,uVar18,1,0);
                    FUN_18002c330((longlong *)plVar21[1],uVar18);
                  }
                  uVar18 = uVar18 + 1;
                } while (uVar18 < 7);
                uVar16 = *(uint *)(lVar20 + lVar12 + 0x2e10);
                lVar9 = local_80;
                uVar8 = uVar16;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 <= *(uint *)(lVar12 + 0x2db8));
          }
          FUN_180016ab0(*(longlong **)(lVar14 + 0x3300),uVar16,uVar8,0,0);
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < *(int *)(*(longlong *)(lVar14 + 8) + 0x33));
    }
    FUN_1800170d8(*(longlong **)(param_1 + 0x280),-1);
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340);
    uVar13 = *(undefined8 *)(*(longlong *)(lVar14 + 0x1548) + 0xb78);
    lVar9 = *(longlong *)(param_1 + 0x2c0);
    *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(*(longlong *)(lVar14 + 0x1540) + 0x18);
    *(undefined8 *)(lVar9 + 0x20) = uVar13;
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340);
    uVar13 = *(undefined8 *)(*(longlong *)(lVar14 + 0x1548) + 0xb78);
    lVar9 = *(longlong *)(param_1 + 0x2c8);
    *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(*(longlong *)(lVar14 + 0x1540) + 0x18);
    *(undefined8 *)(lVar9 + 0x20) = uVar13;
    if (*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c8) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0x2c0) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c0) + 0x34) = 0;
    }
    bVar5 = FUN_18000da18(*(longlong *)(param_1 + 0x280));
    lVar9 = *(longlong *)(param_1 + 0x2c8);
    lVar15 = *(longlong *)(param_1 + 0x280);
    lVar14 = *(longlong *)(param_1 + 0x240);
    lVar12 = *(longlong *)(param_1 + 0x248);
    lVar20 = *(longlong *)(param_1 + 0x268);
    local_90 = *(longlong *)(*(longlong *)(param_1 + 0x2c0) + 0x80);
    local_88 = *(uint *)(*(longlong *)(param_1 + 0x2c0) + 0x30);
    local_84 = 0x50;
    FUN_18004dd70(*(longlong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),0,1,(longlong)&local_90);
    if (lVar9 != 0) {
      local_90 = *(longlong *)(lVar9 + 0x80);
      local_88 = *(uint *)(lVar9 + 0x30);
      local_84 = 0x2a;
      FUN_18004de60(*(longlong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),&local_90);
    }
    lVar15 = *(longlong *)(param_1 + 0x280);
    local_68 = *(longlong *)(lVar15 + 0x3390);
    uVar17 = *(ulonglong *)(*(longlong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548) + 0xb78);
    local_60 = *(longlong *)(lVar15 + 0x3398);
    FUN_18004d6d0(*(longlong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),2,&local_68);
    FUN_180048160(*(longlong *)(*(longlong *)(lVar15 + 0x3330) + 0x1b900),
                  *(ulonglong *)(lVar15 + 0x3390),
                  *(ulonglong *)(*(longlong *)(lVar15 + 0x3340) + 0x1540),
                  *(ulonglong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),uVar17);
    FUN_180048160(*(longlong *)(*(longlong *)(lVar15 + 0x3330) + 0x1b900),
                  *(ulonglong *)(lVar15 + 0x3398),
                  *(ulonglong *)(*(longlong *)(lVar15 + 0x3340) + 0x1540),
                  *(ulonglong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),uVar17);
    plVar21 = (longlong *)
              (**(code **)(**(longlong **)(lVar15 + 0x3390) + 0x50))
                        (*(longlong **)(lVar15 + 0x3390),&local_90);
    FUN_18004dac8(*(longlong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),7,*plVar21);
    lVar9 = (**(code **)(**(longlong **)(lVar15 + 0x3380) + 0x58))();
    FUN_18004db30(*(longlong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),6,lVar9);
    FUN_18004d2f0(*(ulonglong *)(*(longlong *)(lVar15 + 0x3340) + 0x1548),
                  *(ulonglong *)(lVar15 + 0x3380),0,1,0x80);
    iVar19 = 0;
    if (0 < *(int *)(*(longlong *)(lVar15 + 8) + 0x33)) {
      local_90 = lVar20;
      local_80 = lVar14;
      local_78 = lVar12;
      do {
        if (*(char *)(lVar15 + 0x32f6 + (longlong)iVar19) != '\0') {
          lVar14 = *(longlong *)(lVar15 + 0xd830 + (longlong)iVar19 * 8);
          lVar9 = *(longlong *)(*(longlong *)(lVar14 + 0x3028) + 0x3340);
          if ((*(char *)(lVar14 + 0x3020) != '\0') &&
             (bVar6 = FUN_18004f588(*(ulonglong *)(lVar9 + 0x1548),*(ulonglong *)(lVar14 + 0x3038),
                                    (longlong *)(lVar9 + 0x1710),*(int *)(lVar14 + 0x3030) << 2,
                                    *(int *)(lVar14 + 0x3030) * 5,(undefined8 *)(lVar14 + 0x20)),
             bVar6)) {
            if (*(int *)(lVar9 + 4) == 0x10de) {
              FUN_18004d2f0(*(ulonglong *)(lVar9 + 0x1548),*(ulonglong *)(lVar14 + 0x3038),0,1,0);
            }
            *(undefined1 *)(lVar14 + 0x3020) = 0;
          }
          if ((*(char *)(lVar14 + 0x3021) != '\0') &&
             (bVar6 = FUN_18004f588(*(ulonglong *)(lVar9 + 0x1548),*(ulonglong *)(lVar14 + 0x3038),
                                    (longlong *)(lVar9 + 0x1710),*(int *)(lVar14 + 0x3030) << 1,
                                    *(int *)(lVar14 + 0x3030) * 3,(undefined8 *)(lVar14 + 0x1020)),
             bVar6)) {
            if (*(int *)(lVar9 + 4) == 0x10de) {
              FUN_18004d2f0(*(ulonglong *)(lVar9 + 0x1548),*(ulonglong *)(lVar14 + 0x3038),0,1,0);
            }
            *(undefined1 *)(lVar14 + 0x3021) = 0;
          }
          if ((*(char *)(lVar14 + 0x3022) != '\0') &&
             (bVar6 = FUN_18004f588(*(ulonglong *)(lVar9 + 0x1548),*(ulonglong *)(lVar14 + 0x3038),
                                    (longlong *)(lVar9 + 0x1710),*(int *)(lVar14 + 0x3030) * 3,
                                    *(int *)(lVar14 + 0x3030) << 2,(undefined8 *)(lVar14 + 0x2020)),
             bVar6)) {
            if (*(int *)(lVar9 + 4) == 0x10de) {
              FUN_18004d2f0(*(ulonglong *)(lVar9 + 0x1548),*(ulonglong *)(lVar14 + 0x3038),0,1,0);
            }
            *(undefined1 *)(lVar14 + 0x3022) = 0;
          }
          *(undefined1 *)(lVar15 + 0x32f6 + (longlong)iVar19) = 0;
        }
        FUN_18002c030(*(undefined8 **)(lVar15 + 0xd830 + (longlong)iVar19 * 8));
        iVar19 = iVar19 + 1;
        lVar12 = local_78;
        lVar14 = local_80;
        lVar20 = local_90;
      } while (iVar19 < *(int *)(*(longlong *)(lVar15 + 8) + 0x33));
    }
    lVar9 = *(longlong *)(param_1 + 0x280);
    if (((*(char *)(lVar9 + 0x32f0) != '\0') || (*(char *)(param_1 + 600) != '\0')) ||
       (plVar21 = *(longlong **)(param_1 + 0x2d0), plVar21 == (longlong *)0x0)) {
      plVar21 = FUN_180026338(param_1 + 0x2d8,lVar9 + 0x2c90,*(uint *)(lVar9 + 0x3450));
      lVar9 = *(longlong *)(param_1 + 0x280);
      *(undefined1 *)(param_1 + 600) = 0;
      *(longlong **)(param_1 + 0x2d0) = plVar21;
      if (plVar21 == (longlong *)0x0) {
        plVar21 = *(longlong **)
                   (param_1 + (longlong)
                              *(int *)(&DAT_180064b78 + (ulonglong)*(uint *)(lVar9 + 0x3450) * 4) *
                              8 + 0x288);
      }
    }
    iVar19 = *(int *)(param_1 + 0x274);
    lVar15 = param_1 + (ulonglong)*(uint *)(param_1 + 0x168) * 8;
    uVar13 = *(undefined8 *)(lVar15 + 0x2a0);
    *(undefined8 *)(lVar9 + 0x3400) = *(undefined8 *)(lVar15 + 0x2b0);
    *(undefined8 *)(lVar9 + 0x33b0) = uVar13;
    *(longlong **)(lVar9 + 0x33b8) = plVar21;
    *(undefined4 *)(lVar9 + 0x340c) = *(undefined4 *)(&DAT_180065900 + (longlong)iVar19 * 4);
    *(undefined1 *)(lVar9 + 0x345a) = 1;
    FUN_18004d8c0(*(longlong *)(*(longlong *)(lVar9 + 0x3340) + 0x1548),iVar19);
    iVar19 = 0;
    do {
      uVar17 = FUN_180013a70(*(longlong *)(param_1 + 0x280),iVar19);
      FUN_18000e0e8(*(longlong *)(param_1 + 0x280),bVar5);
      FUN_18000da98(*(longlong *)(param_1 + 0x280));
      FUN_18000dd58(*(longlong *)(param_1 + 0x280),bVar5,1);
      lVar9 = *(longlong *)(param_1 + 0x280);
      if ((*(char *)(lVar9 + 0x32f1) != '\0') || (bVar5)) {
        uVar7 = FUN_180016998((longlong *)(lVar9 + 0x3668),*(int *)(lVar9 + 0x29fc));
        if (uVar7 != 0xffffffff) {
          if (*(char *)(lVar9 + 0x3459) == '\0') {
            lVar15 = lVar9 + (longlong)(int)uVar7 * 0x170;
            local_78 = 0;
            plVar21 = &local_78;
            local_70 = *(undefined4 *)(lVar15 + 0x37d8);
            uStack_6c = *(undefined4 *)(lVar15 + 0x37dc);
          }
          else {
            iVar11 = *(int *)(lVar9 + 0x2a28);
            iVar3 = *(int *)(lVar9 + 0x2a20);
            if (*(int *)(lVar9 + 0x2c98) == 1) {
              iVar2 = *(int *)(lVar9 + (longlong)(int)uVar7 * 0x170 + 0x37d4);
              iVar3 = iVar2 - iVar11;
              iVar11 = iVar2 - *(int *)(lVar9 + 0x2a20);
            }
            lVar15 = lVar9 + (longlong)(int)uVar7 * 0x170;
            uVar7 = *(uint *)(lVar15 + 0x37d0);
            if (uVar7 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18002500c);
              (*pcVar4)();
            }
            uVar8 = 0;
            if (uVar7 != 0) {
              uVar8 = (uint)(*(int *)(lVar15 + 0x37d8) * *(int *)(lVar9 + 0x2a1c)) / uVar7;
            }
            local_90 = CONCAT44(local_90._4_4_,uVar8);
            uVar16 = *(uint *)(lVar15 + 0x37d4);
            if (uVar16 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180025028);
              (*pcVar4)();
            }
            uVar18 = 0;
            if (uVar16 != 0) {
              uVar18 = (uint)(*(int *)(lVar15 + 0x37dc) * iVar3) / uVar16;
            }
            plVar21 = &local_90;
            local_88 = 0;
            if (uVar7 != 0) {
              local_88 = (uint)(*(int *)(lVar15 + 0x37d8) * *(int *)(lVar9 + 0x2a24)) / uVar7;
            }
            local_84 = 0;
            if (uVar16 != 0) {
              local_84 = (uint)(*(int *)(lVar15 + 0x37dc) * iVar11) / uVar16;
            }
            local_90 = CONCAT44(uVar18,uVar8);
          }
          FUN_18004e200(*(longlong *)(*(longlong *)(lVar9 + 0x3340) + 0x1548),1,(longlong)plVar21);
        }
        *(undefined1 *)(lVar9 + 0x32f1) = 0;
      }
      FUN_18000e4b0(*(longlong *)(param_1 + 0x280),bVar5);
      FUN_18004e6f8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340) + 0x1548),
                    (int)(lVar20 - lVar12 >> 2),1,(int)(lVar12 - lVar14 >> 2),0,0);
      iVar19 = iVar19 + 1;
    } while ((uVar17 & 0xff) != 0);
    FUN_18000e550(*(longlong *)(param_1 + 0x280));
    uVar7 = FUN_180016998(*(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
                          *(int *)(*(longlong *)(param_1 + 0x228) + 0x29fc));
    uVar8 = FUN_180016998(*(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
                          *(int *)(*(longlong *)(param_1 + 0x228) + 0x2a00));
    if (uVar7 != 0xffffffff) {
      plVar21 = *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300);
      lVar14 = (**(code **)(*plVar21 + 0x58))(plVar21,uVar7);
      FUN_18001cab0(lVar14);
    }
    if (((uVar8 != 0xffffffff) &&
        (plVar21 = *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
        lVar14 = (**(code **)(*plVar21 + 0x58))(plVar21,uVar8),
        *(char *)(*(longlong *)(param_1 + 0x228) + 0x2b74) != '\0')) &&
       (*(char *)(lVar14 + 0x48) != '\0')) {
      FUN_18001cab0(lVar14);
    }
    *(undefined4 *)(param_1 + 0x278) = 0xffffffff;
    FUN_1800471e8(*(longlong *)(param_1 + 0x2c0),&local_68,(param_2 & 0xff) + 1,0,0);
    lVar14 = local_60;
    if (local_60 != 0) {
      FUN_1800471e8(*(longlong *)(param_1 + 0x2c8),&local_68,(param_3 & 0xff) + 1,0,0);
      if (local_60 == 0) {
        if (*(int *)(*(longlong *)(param_1 + 0x2c0) + 0x34) != 0) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x2c0) + 0x34) = 0;
        }
      }
      else {
        FUN_180014bc0(param_1,lVar14,local_60,param_2,param_3);
      }
    }
    uVar13 = 1;
  }
  return uVar13;
}

