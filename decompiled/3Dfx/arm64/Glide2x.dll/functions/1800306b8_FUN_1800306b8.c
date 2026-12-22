/*
 * FUN_1800306b8 at 1800306b8
 * undefined8 __cdecl FUN_1800306b8(longlong param_1, uint param_2, uint param_3)
 * Address ranges: 1800306b8-180030d4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800306b8(longlong param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  longlong *plVar10;
  byte bVar11;
  int iVar12;
  longlong lVar13;
  longlong extraout_x8;
  longlong extraout_x8_00;
  int extraout_w9;
  longlong lVar14;
  undefined8 uVar15;
  longlong extraout_x11;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 local_a0;
  uint local_98;
  uint local_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  longlong local_70;
  longlong local_68;
  longlong local_58;
  
  if (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x48)) {
    uVar15 = 0;
  }
  else {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0);
    uVar15 = *(undefined8 *)(*(longlong *)(lVar13 + 0x1548) + 0xb78);
    lVar14 = *(longlong *)(param_1 + 0x90);
    *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(*(longlong *)(lVar13 + 0x1540) + 0x18);
    *(undefined8 *)(lVar14 + 0x20) = uVar15;
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0);
    uVar15 = *(undefined8 *)(*(longlong *)(lVar13 + 0x1548) + 0xb78);
    lVar14 = *(longlong *)(param_1 + 0x98);
    *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(*(longlong *)(lVar13 + 0x1540) + 0x18);
    *(undefined8 *)(lVar14 + 0x20) = uVar15;
    if (*(int *)(*(longlong *)(param_1 + 0x98) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x98) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0x34) = 0;
    }
    bVar8 = FUN_180019698(*(longlong *)(param_1 + 0x60));
    lVar14 = *(longlong *)(param_1 + 0x98);
    lVar16 = *(longlong *)(param_1 + 0x60);
    lVar13 = *(longlong *)(param_1 + 0x20);
    lVar20 = *(longlong *)(param_1 + 0x28);
    lVar21 = *(longlong *)(param_1 + 0x48);
    local_a0 = *(longlong *)(*(longlong *)(param_1 + 0x90) + 0x80);
    local_98 = *(uint *)(*(longlong *)(param_1 + 0x90) + 0x30);
    local_94 = 0x3c;
    FUN_18004a740(*(longlong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),0,1,(longlong)&local_a0);
    if (lVar14 != 0) {
      local_a0 = *(longlong *)(lVar14 + 0x80);
      local_98 = *(uint *)(lVar14 + 0x30);
      local_94 = 0x2a;
      FUN_18004a830(*(longlong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),&local_a0);
    }
    lVar16 = *(longlong *)(param_1 + 0x60);
    local_70 = *(longlong *)(lVar16 + 0x3210);
    uVar19 = *(ulonglong *)(*(longlong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548) + 0xb78);
    local_68 = *(longlong *)(lVar16 + 0x3218);
    FUN_18004a0a0(*(longlong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),2,&local_70);
    FUN_180044b30(*(longlong *)(*(longlong *)(lVar16 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(lVar16 + 0x3210),
                  *(ulonglong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1540),
                  *(ulonglong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),uVar19);
    FUN_180044b30(*(longlong *)(*(longlong *)(lVar16 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(lVar16 + 0x3218),
                  *(ulonglong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1540),
                  *(ulonglong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),uVar19);
    plVar10 = (longlong *)
              (**(code **)(**(longlong **)(lVar16 + 0x3210) + 0x50))
                        (*(longlong **)(lVar16 + 0x3210),&local_a0);
    FUN_18004a498(*(longlong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),7,*plVar10);
    lVar14 = (**(code **)(**(longlong **)(lVar16 + 0x3200) + 0x58))();
    FUN_18004a500(*(longlong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),6,lVar14);
    FUN_180049cc0(*(ulonglong *)(*(longlong *)(lVar16 + 0x31c0) + 0x1548),
                  *(ulonglong *)(lVar16 + 0x3200),0,1,0x80);
    iVar18 = 0;
    uVar17 = (uint)bVar8;
    if (0 < *(int *)(*(longlong *)(lVar16 + 8) + 0x33)) {
      local_88 = (uint)bVar8;
      local_a0 = lVar21;
      local_90 = param_2;
      uStack_8c = param_3;
      local_80 = lVar20;
      local_58 = lVar13;
      do {
        if (*(char *)(lVar16 + 0x3176 + (longlong)iVar18) != '\0') {
          lVar13 = *(longlong *)(lVar16 + 0xcd10 + (longlong)iVar18 * 8);
          lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x3028) + 0x31c0);
          if ((*(char *)(lVar13 + 0x3020) != '\0') &&
             (bVar8 = FUN_18004bf58(*(ulonglong *)(lVar14 + 0x1548),*(ulonglong *)(lVar13 + 0x3038),
                                    (longlong *)(lVar14 + 0x1710),*(int *)(lVar13 + 0x3030) << 2,
                                    *(int *)(lVar13 + 0x3030) * 5,(undefined8 *)(lVar13 + 0x20)),
             bVar8)) {
            if (*(int *)(lVar14 + 4) == 0x10de) {
              FUN_180049cc0(*(ulonglong *)(lVar14 + 0x1548),*(ulonglong *)(lVar13 + 0x3038),0,1,0);
            }
            *(undefined1 *)(lVar13 + 0x3020) = 0;
          }
          if ((*(char *)(lVar13 + 0x3021) != '\0') &&
             (bVar8 = FUN_18004bf58(*(ulonglong *)(lVar14 + 0x1548),*(ulonglong *)(lVar13 + 0x3038),
                                    (longlong *)(lVar14 + 0x1710),*(int *)(lVar13 + 0x3030) << 1,
                                    *(int *)(lVar13 + 0x3030) * 3,(undefined8 *)(lVar13 + 0x1020)),
             bVar8)) {
            if (*(int *)(lVar14 + 4) == 0x10de) {
              FUN_180049cc0(*(ulonglong *)(lVar14 + 0x1548),*(ulonglong *)(lVar13 + 0x3038),0,1,0);
            }
            *(undefined1 *)(lVar13 + 0x3021) = 0;
          }
          if ((*(char *)(lVar13 + 0x3022) != '\0') &&
             (bVar8 = FUN_18004bf58(*(ulonglong *)(lVar14 + 0x1548),*(ulonglong *)(lVar13 + 0x3038),
                                    (longlong *)(lVar14 + 0x1710),*(int *)(lVar13 + 0x3030) * 3,
                                    *(int *)(lVar13 + 0x3030) << 2,(undefined8 *)(lVar13 + 0x2020)),
             bVar8)) {
            if (*(int *)(lVar14 + 4) == 0x10de) {
              FUN_180049cc0(*(ulonglong *)(lVar14 + 0x1548),*(ulonglong *)(lVar13 + 0x3038),0,1,0);
            }
            *(undefined1 *)(lVar13 + 0x3022) = 0;
          }
          *(undefined1 *)(lVar16 + 0x3176 + (longlong)iVar18) = 0;
        }
        FUN_1800372e8(*(undefined8 **)(lVar16 + 0xcd10 + (longlong)iVar18 * 8));
        iVar18 = iVar18 + 1;
        lVar20 = local_80;
        lVar21 = local_a0;
        lVar13 = local_58;
        uVar17 = local_88;
        param_2 = local_90;
        param_3 = uStack_8c;
      } while (iVar18 < *(int *)(*(longlong *)(lVar16 + 8) + 0x33));
    }
    lVar14 = *(longlong *)(param_1 + 0x60);
    if (((*(char *)(lVar14 + 0x3170) != '\0') || (*(char *)(param_1 + 0x38) != '\0')) ||
       (plVar10 = *(longlong **)(param_1 + 0xa0), plVar10 == (longlong *)0x0)) {
      plVar10 = FUN_180031ea0(param_1 + 0xa8,lVar14 + 0x2bf0,*(uint *)(lVar14 + 0x32d0));
      lVar14 = *(longlong *)(param_1 + 0x60);
      *(undefined1 *)(param_1 + 0x38) = 0;
      *(longlong **)(param_1 + 0xa0) = plVar10;
      if (plVar10 == (longlong *)0x0) {
        plVar10 = *(longlong **)
                   (param_1 + (longlong)
                              *(int *)(&DAT_180062e88 + (ulonglong)*(uint *)(lVar14 + 0x32d0) * 4) *
                              8 + 0x68);
      }
    }
    uVar15 = *(undefined8 *)(param_1 + 0x80);
    iVar18 = *(int *)(param_1 + 0x54);
    *(undefined8 *)(lVar14 + 0x3280) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(lVar14 + 0x3230) = uVar15;
    *(longlong **)(lVar14 + 0x3238) = plVar10;
    *(undefined4 *)(lVar14 + 0x328c) = *(undefined4 *)(&DAT_180063b50 + (longlong)iVar18 * 4);
    *(undefined1 *)(lVar14 + 0x32da) = 1;
    FUN_18004a290(*(longlong *)(*(longlong *)(lVar14 + 0x31c0) + 0x1548),iVar18);
    iVar18 = 0;
    do {
      uVar19 = FUN_180024268(*(longlong *)(param_1 + 0x60),iVar18);
      bVar11 = (byte)uVar17;
      FUN_180019d68(*(longlong *)(param_1 + 0x60),bVar11);
      FUN_180019718(*(longlong *)(param_1 + 0x60));
      bVar8 = FUN_1800199d8(*(longlong *)(param_1 + 0x60),bVar11,1);
      lVar14 = *(longlong *)(param_1 + 0x60);
      if ((*(char *)(lVar14 + 0x3171) != '\0') || ((uVar17 & 1) != 0)) {
        uVar15 = FUN_180022878((ulonglong)bVar8,*(int *)(lVar14 + 0x2984));
        iVar9 = (int)uVar15;
        if (iVar9 != -1) {
          if (*(char *)(lVar14 + 0x32d9) == '\0') {
            lVar16 = extraout_x11 + (longlong)iVar9 * 0x170;
            local_80 = 0;
            plVar10 = &local_80;
            local_78 = *(undefined4 *)(lVar16 + 0x3658);
            uStack_74 = *(undefined4 *)(lVar16 + 0x365c);
          }
          else {
            iVar12 = *(int *)(extraout_x11 + 0x29b0);
            iVar4 = *(int *)(extraout_x11 + 0x29a8);
            if (*(int *)(extraout_x11 + 0x2bf8) == 1) {
              iVar1 = *(int *)(extraout_x11 + (longlong)iVar9 * 0x170 + 0x3654);
              iVar4 = iVar1 - iVar12;
              iVar12 = iVar1 - *(int *)(extraout_x11 + 0x29a8);
            }
            lVar16 = extraout_x11 + (longlong)iVar9 * 0x170;
            uVar2 = *(uint *)(lVar16 + 0x3650);
            if (uVar2 == 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180030b88);
              (*pcVar7)();
            }
            uVar5 = 0;
            if (uVar2 != 0) {
              uVar5 = (uint)(*(int *)(extraout_x11 + 0x29a4) * *(int *)(lVar16 + 0x3658)) / uVar2;
            }
            local_a0 = CONCAT44(local_a0._4_4_,uVar5);
            uVar3 = *(uint *)(lVar16 + 0x3654);
            if (uVar3 == 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180030ba4);
              (*pcVar7)();
            }
            uVar6 = 0;
            if (uVar3 != 0) {
              uVar6 = (uint)(*(int *)(lVar16 + 0x365c) * iVar4) / uVar3;
            }
            plVar10 = &local_a0;
            local_98 = 0;
            if (uVar2 != 0) {
              local_98 = (uint)(*(int *)(extraout_x11 + 0x29ac) * *(int *)(lVar16 + 0x3658)) / uVar2
              ;
            }
            local_94 = 0;
            if (uVar3 != 0) {
              local_94 = (uint)(*(int *)(lVar16 + 0x365c) * iVar12) / uVar3;
            }
            local_a0 = CONCAT44(uVar6,uVar5);
          }
          FUN_18004abd0(*(longlong *)(*(longlong *)(extraout_x11 + 0x31c0) + 0x1548),1,
                        (longlong)plVar10);
        }
        *(undefined1 *)(lVar14 + 0x3171) = 0;
      }
      FUN_18001a110(*(longlong *)(param_1 + 0x60),bVar11);
      FUN_18004b0c8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 0x1548),
                    (int)(lVar21 - lVar20 >> 2),1,(int)(lVar20 - lVar13 >> 2),0,0);
      iVar18 = iVar18 + 1;
    } while ((uVar19 & 0xff) != 0);
    uVar15 = FUN_18001a1b0(*(longlong *)(param_1 + 0x60));
    uVar15 = FUN_180022878(uVar15,*(int *)(*(longlong *)(param_1 + 8) + 0x2984));
    uVar19 = FUN_180022878(uVar15,*(int *)(extraout_x8 + 0x2988));
    if (extraout_w9 != -1) {
      lVar13 = (**(code **)(**(longlong **)(extraout_x8_00 + 0x3180) + 0x58))
                         (*(longlong **)(extraout_x8_00 + 0x3180),extraout_w9);
      FUN_1800291d8(lVar13);
    }
    if ((((int)uVar19 != -1) &&
        (plVar10 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x3180),
        lVar13 = (**(code **)(*plVar10 + 0x58))(plVar10,uVar19 & 0xffffffff),
        *(char *)(*(longlong *)(param_1 + 8) + 0x2adc) != '\0')) &&
       (*(char *)(lVar13 + 0x48) != '\0')) {
      FUN_1800291d8(lVar13);
    }
    *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
    FUN_180043bb8(*(longlong *)(param_1 + 0x90),&local_70,(param_2 & 0xff) + 1,0,0);
    lVar13 = local_68;
    if (local_68 != 0) {
      FUN_180043bb8(*(longlong *)(param_1 + 0x98),&local_70,(param_3 & 0xff) + 1,0,0);
      if (local_68 == 0) {
        if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x34) != 0) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0x34) = 0;
        }
      }
      else {
        FUN_180037db8(param_1,lVar13,local_68,param_2,param_3);
      }
    }
    uVar15 = 1;
  }
  return uVar15;
}

