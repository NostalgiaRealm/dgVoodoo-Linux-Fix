/*
 * FUN_180010b30 at 180010b30
 * undefined8 __cdecl FUN_180010b30(longlong param_1, int * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180010b30-18001138f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180010b30(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  HMODULE pHVar3;
  int *piVar4;
  LPVOID pvVar5;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  HMODULE hInstance;
  WNDPROC pWVar9;
  longlong *plVar10;
  undefined *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 auVar15 [16];
  uint local_170 [6];
  int *local_158;
  LPVOID local_150;
  int *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  int local_120 [6];
  LPVOID local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  int local_f0 [6];
  undefined8 local_d8;
  undefined4 local_d0;
  int iStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  tagWNDCLASSEXA tStack_a0;
  
  pHVar3 = DAT_18006e9c0;
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  puVar11 = PTR_s_DGD3D11ROOT_18006e580;
  local_f8 = param_4;
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar6 = GetClassInfoExA(hInstance,puVar11,&tStack_a0);
  pWVar9 = (WNDPROC)0x0;
  if (BVar6 != 0) {
    pWVar9 = tStack_a0.lpfnWndProc;
  }
  if ((pWVar9 != (WNDPROC)0x0) ||
     (pWVar9 = (WNDPROC)(*(code *)PTR_FUN_18006e588)(pHVar3,0), pWVar9 != (WNDPROC)0x0)) {
    FUN_180063ef0((uint *)(pWVar9 + 8));
  }
  *(WNDPROC *)(param_1 + 0x3330) = pWVar9;
  if (pWVar9 == (WNDPROC)0x0) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(pWVar9 + 0x620));
  if (param_1 != 0) {
    *(longlong *)(pWVar9 + 0x618) = param_1;
  }
  iVar2 = *param_2;
  iVar7 = 5;
  if (iVar2 != 3) {
    iVar7 = 0;
  }
  if (iVar2 - 2U < 2) {
    puVar11 = &DAT_180067ef8;
LAB_180010c48:
    uVar12 = 1;
  }
  else {
    if (iVar2 == 1) {
      puVar11 = &DAT_180067efc;
      goto LAB_180010c48;
    }
    if (iVar2 == 4) {
      puVar11 = &DAT_180067f00;
      goto LAB_180010c48;
    }
    puVar11 = &DAT_180067f08;
    uVar12 = 3;
  }
  uVar12 = FUN_18004ffe0(*(longlong *)(param_1 + 0x3330),*(uint *)(param_1 + 0x3338),iVar7,
                         (ulonglong)puVar11,uVar12,iVar2 == 0);
  if ((uVar12 & 1) == 0) goto LAB_18001135c;
  local_158 = (int *)0x0;
  local_150 = (LPVOID)0x0;
  uVar8 = *(uint *)(param_1 + 0xe8);
  *(ulonglong *)(param_1 + 0x3340) =
       *(longlong *)(param_1 + 0x3330) + (ulonglong)*(uint *)(param_1 + 0x3338) * 0x18c0 + 0x6b0;
  uVar12 = FUN_180013868(uVar12,uVar8,&local_158,&local_150);
  piVar4 = local_158;
  if ((uVar12 & 1) == 0) goto LAB_18001135c;
  local_f0[0] = uVar8 * 4 + 0x10;
  local_f0[1] = 1;
  local_f0[2] = 8;
  local_f0[3] = 0;
  local_f0[4] = 0x40;
  local_f0[5] = 4;
  local_148 = local_158;
  uStack_140 = 0;
  iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x18))
                    ((longlong *)**(undefined8 **)(param_1 + 0x3340),local_f0,&local_148,
                     param_1 + 0x3360);
  if (iVar7 < 0) goto LAB_18001135c;
  iStack_cc = uVar8 + 4;
  local_c8 = 0;
  local_d0 = 0;
  local_d8 = 0x100000000;
  iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x38))
                    ((longlong *)**(undefined8 **)(param_1 + 0x3340),
                     *(undefined8 *)(param_1 + 0x3360),&local_d8,param_1 + 0x3378);
  pvVar5 = local_150;
  if (iVar7 < 0) {
LAB_18001134c:
    plVar10 = *(longlong **)(param_1 + 0x3360);
  }
  else {
    local_b0 = 0x400000040;
    uStack_b8 = 8;
    local_c0 = 0x100040004;
    local_108 = local_150;
    uStack_100 = 0;
    iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x18))
                      ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_c0,&local_108,
                       param_1 + 0x3358);
    if (iVar7 < 0) {
LAB_18001133c:
      (**(code **)(**(longlong **)(param_1 + 0x3378) + 0x10))();
      goto LAB_18001134c;
    }
    local_128 = 0;
    local_138 = 0x100000000;
    uStack_130 = 0x1000100000000;
    iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x38))
                      ((longlong *)**(undefined8 **)(param_1 + 0x3340),
                       *(undefined8 *)(param_1 + 0x3358),&local_138,param_1 + 0x3370);
    if (iVar7 < 0) {
LAB_18001132c:
      (**(code **)(**(longlong **)(param_1 + 0x3358) + 0x10))();
      goto LAB_18001133c;
    }
    local_120[0] = uVar8 * 4 + 4;
    local_120[5] = 4;
    local_120[1] = 2;
    local_120[2] = 8;
    local_120[3] = 0x10000;
    local_120[4] = 0x40;
    iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x18))
                      ((longlong *)**(undefined8 **)(param_1 + 0x3340),local_120,0,param_1 + 0x3368)
    ;
    if (iVar7 < 0) {
LAB_18001131c:
      (**(code **)(**(longlong **)(param_1 + 0x3370) + 0x10))();
      goto LAB_18001132c;
    }
    local_170[3] = uVar8 + 1;
    local_170[0] = 0;
    local_170[1] = 1;
    local_170[2] = 0;
    local_170[4] = 0;
    local_170[5] = 0;
    iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x38))
                      ((longlong *)**(undefined8 **)(param_1 + 0x3340),
                       *(undefined8 *)(param_1 + 0x3368),local_170,param_1 + 0x3380);
    if (iVar7 < 0) {
      (**(code **)(**(longlong **)(param_1 + 0x3368) + 0x10))();
      goto LAB_18001131c;
    }
    thunk_FUN_180063220(pvVar5);
    thunk_FUN_180063220(piVar4);
    local_170[5] = 4;
    uVar8 = *(int *)(*(longlong *)(param_1 + 8) + 0x33) *
            *(int *)(*(longlong *)(param_1 + 8) + 0x2f);
    local_170[1] = 0;
    local_170[2] = 8;
    local_170[3] = 0;
    local_170[4] = 0x40;
    local_170[0] = uVar8;
    iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x18))
                      ((longlong *)**(undefined8 **)(param_1 + 0x3340),local_170,0,param_1 + 0x3388)
    ;
    if (iVar7 < 0) goto LAB_18001135c;
    local_120[3] = uVar8 >> 2;
    local_120[0] = 0;
    local_120[1] = 1;
    local_120[2] = 0;
    local_120[4] = 0;
    local_120[5] = 0;
    iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x38))
                      ((longlong *)**(undefined8 **)(param_1 + 0x3340),
                       *(undefined8 *)(param_1 + 0x3388),local_120,param_1 + 0x3390);
    if (iVar7 < 0) {
      plVar10 = *(longlong **)(param_1 + 0x3388);
    }
    else {
      *(undefined8 *)(param_1 + 0x3398) = 0;
      puVar1 = (undefined8 *)(param_1 + 0x33a0);
      *(undefined8 *)(param_1 + 0x33a8) = 0;
      *puVar1 = 0;
      *(undefined8 *)(param_1 + 0x33b8) = 0;
      *(undefined8 *)(param_1 + 0x33b0) = 0;
      *(undefined8 *)(param_1 + 0x33c8) = 0;
      *(undefined8 *)(param_1 + 0x33c0) = 0;
      *(undefined8 *)(param_1 + 0x33d8) = 0;
      *(undefined8 *)(param_1 + 0x33d0) = 0;
      *(undefined8 *)(param_1 + 0x33e8) = 0;
      *(undefined8 *)(param_1 + 0x33e0) = 0;
      *(undefined8 *)(param_1 + 0x33f8) = 0;
      *(undefined8 *)(param_1 + 0x33f0) = 0;
      *(undefined8 *)(param_1 + 0x3408) = 0;
      *(undefined8 *)(param_1 + 0x3400) = 0;
      *(undefined8 *)(param_1 + 0x3418) = 0;
      *(undefined8 *)(param_1 + 0x3410) = 0;
      *(undefined8 *)(param_1 + 0x3428) = 0;
      *(undefined8 *)(param_1 + 0x3420) = 0;
      *(undefined8 *)(param_1 + 0x3438) = 0;
      *(undefined8 *)(param_1 + 0x3430) = 0;
      *(undefined8 *)(param_1 + 0x3448) = 0;
      *(undefined8 *)(param_1 + 0x3440) = 0;
      *(undefined8 *)(param_1 + 0x3458) = 0;
      *(undefined8 *)(param_1 + 0x3450) = 0;
      *(undefined8 *)(param_1 + 0x3468) = 0;
      *(undefined8 *)(param_1 + 0x3460) = 0;
      *(undefined8 *)(param_1 + 0x3478) = 0;
      *(undefined8 *)(param_1 + 0x3470) = 0;
      *(undefined8 *)(param_1 + 0x3488) = 0;
      *(undefined8 *)(param_1 + 0x3480) = 0;
      *(undefined8 *)(param_1 + 0x3498) = 0;
      *(undefined8 *)(param_1 + 0x3490) = 0;
      *(undefined8 *)(param_1 + 0x34a8) = 0;
      *(undefined8 *)(param_1 + 0x34a0) = 0;
      *(undefined8 *)(param_1 + 0x34b8) = 0;
      *(undefined8 *)(param_1 + 0x34b0) = 0;
      *(undefined8 *)(param_1 + 0x34c8) = 0;
      *(undefined8 *)(param_1 + 0x34c0) = 0;
      *(undefined8 *)(param_1 + 0x34d8) = 0;
      *(undefined8 *)(param_1 + 0x34d0) = 0;
      *(undefined8 *)(param_1 + 0x34e8) = 0;
      *(undefined8 *)(param_1 + 0x34e0) = 0;
      *(undefined8 *)(param_1 + 0x34f8) = 0;
      *(undefined8 *)(param_1 + 0x34f0) = 0;
      *(undefined8 *)(param_1 + 0x3508) = 0;
      *(undefined8 *)(param_1 + 0x3500) = 0;
      *(undefined8 *)(param_1 + 0x3518) = 0;
      *(undefined8 *)(param_1 + 0x3510) = 0;
      *(undefined8 *)(param_1 + 0x3528) = 0;
      *(undefined8 *)(param_1 + 0x3520) = 0;
      *(undefined8 *)(param_1 + 0x3538) = 0;
      *(undefined8 *)(param_1 + 0x3530) = 0;
      *(undefined8 *)(param_1 + 0x3548) = 0;
      *(undefined8 *)(param_1 + 0x3540) = 0;
      *(undefined8 *)(param_1 + 0x3558) = 0;
      *(undefined8 *)(param_1 + 0x3550) = 0;
      *(undefined8 *)(param_1 + 0x3568) = 0;
      *(undefined8 *)(param_1 + 0x3560) = 0;
      *(undefined8 *)(param_1 + 0x3578) = 0;
      *(undefined8 *)(param_1 + 0x3570) = 0;
      *(undefined8 *)(param_1 + 0x3588) = 0;
      *(undefined8 *)(param_1 + 0x3580) = 0;
      *(undefined8 *)(param_1 + 0x3598) = 0;
      *(undefined8 *)(param_1 + 0x3590) = 0;
      if (*(char *)(param_1 + 0x2c83) != '\0') {
        local_150 = (LPVOID)0x0;
        iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0xc0))
                          ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_150,
                           param_1 + 0x3398);
        if (iVar7 < 0) goto LAB_18001135c;
        local_158 = (int *)&DAT_00000004;
        uVar12 = 0;
        local_148 = param_2;
        do {
          lVar14 = param_1 + uVar12 * 0x10;
          iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0xc0))
                            ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_158,
                             lVar14 + 0x33a0);
          if (iVar7 < 0) {
LAB_180011080:
            if ((int)uVar12 != 0) goto LAB_180011084;
            goto LAB_1800110bc;
          }
          local_108 = (LPVOID)0x1;
          iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0xc0))
                            ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_108,
                             lVar14 + 0x33a8);
          if (iVar7 < 0) {
            lVar14 = (uVar12 + 0x33a) * 0x10;
            (**(code **)(**(longlong **)(lVar14 + param_1) + 0x10))();
            *(undefined8 *)(lVar14 + param_1) = 0;
            goto LAB_180011080;
          }
          uVar8 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar8;
        } while (uVar8 < 0x20);
        if (uVar8 != 0x20) {
LAB_180011084:
          do {
            uVar8 = (int)uVar12 - 1;
            uVar12 = (ulonglong)uVar8;
            (**(code **)(*(longlong *)puVar1[uVar12 * 2] + 0x10))();
            plVar10 = *(longlong **)(uVar12 * 0x10 + param_1 + 0x33a8);
            puVar1[uVar12 * 2] = 0;
            (**(code **)(*plVar10 + 0x10))();
            *(undefined8 *)(uVar12 * 0x10 + param_1 + 0x33a8) = 0;
          } while (uVar8 != 0);
LAB_1800110bc:
          (**(code **)(**(longlong **)(param_1 + 0x3398) + 0x10))();
          *(undefined8 *)(param_1 + 0x3398) = 0;
          goto LAB_18001135c;
        }
        *(undefined8 *)(param_1 + 0x2c18) = 0;
        *(undefined8 *)(param_1 + 0x2c10) = 0;
        *(undefined8 *)(param_1 + 0x2c28) = 0;
        *(undefined8 *)(param_1 + 0x2c20) = 0;
        *(undefined8 *)(param_1 + 0x2c38) = 0;
        *(undefined8 *)(param_1 + 0x2c30) = 0;
        *(undefined8 *)(param_1 + 0x2c48) = 0;
        *(undefined8 *)(param_1 + 0x2c40) = 0;
        *(undefined8 *)(param_1 + 0x2c58) = 0;
        *(undefined8 *)(param_1 + 0x2c50) = 0;
        *(undefined8 *)(param_1 + 0x2c68) = 0;
        *(undefined8 *)(param_1 + 0x2c60) = 0;
        param_2 = local_148;
      }
      local_138 = 0x200000670;
      uStack_130 = 0x1000000000004;
      local_128 = 0x67000000000;
      iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x18))
                        ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_138,0,
                         param_1 + 0x3348);
      if (iVar7 < 0) goto LAB_18001135c;
      local_170[0] = 0xd50;
      local_170[1] = 1;
      local_170[2] = 4;
      local_170[3] = 0;
      local_170[4] = 0;
      local_170[5] = 0xd50;
      local_148 = (int *)&DAT_18006d380;
      uStack_140 = 0;
      iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0x18))
                        ((longlong *)**(undefined8 **)(param_1 + 0x3340),local_170,&local_148,
                         param_1 + 0x3350);
      if (-1 < iVar7) {
        FUN_180011898(param_1);
        FUN_180013668(param_1,*(undefined8 *)(param_1 + 0x3330),(longlong)param_2,local_f8);
        FUN_1800107f8(param_1);
        uVar12 = FUN_180015ca8((longlong *)(param_1 + 0x35a0));
        if ((uVar12 & 1) != 0) {
          *(undefined4 *)(param_1 + 0x44d4) = 0;
          pHVar3 = DAT_18006e9c0;
          *(undefined8 *)(param_1 + 0x4530) = 0;
          uVar8 = FUN_180051ee0(*(longlong *)(*(longlong *)(param_1 + 0x44e0) + 0x3330),
                                (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x44e0) + 0x3338),
                                pHVar3,2,0x18006e1a0,0x18006e1b0,(undefined1 *)(param_1 + 0x4500),
                                param_1 + 0x4510);
          if ((uVar8 & 1) != 0) {
            *(undefined8 *)(param_1 + 0x44f0) = 0;
            *(undefined8 *)(param_1 + 0x44e8) = 0;
            *(undefined8 *)(param_1 + 0x44f8) = 0;
            local_138 = 0x200140000;
            uStack_130 = 0x1000000000001;
            local_128 = 0x5000000000;
            plVar10 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x44e0) + 0x3340);
            auVar15 = (**(code **)(*plVar10 + 0x18))(plVar10,&local_138,0,param_1 + 0x4520);
            if (-1 < auVar15._0_4_) {
              local_170[0] = 0x10000;
              local_170[1] = 2;
              local_170[2] = 2;
              local_170[3] = 0x10000;
              local_170[4] = 0;
              local_170[5] = 4;
              plVar10 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x44e0) + 0x3340);
              iVar7 = (**(code **)(*plVar10 + 0x18))(plVar10,local_170,0,param_1 + 0x4528);
              if (-1 < iVar7) {
                *(undefined4 *)(param_1 + 0x44d8) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x43c8) = 0;
                *(undefined2 *)(param_1 + 0x4484) = 0;
                *(undefined1 *)(param_1 + 0x4486) = 0;
                *(undefined4 *)(*(longlong *)(param_1 + 0x44e0) + 0x32c0) =
                     *(undefined4 *)(param_1 + 0x43b8);
                uVar13 = *(undefined8 *)(*(longlong *)(param_1 + 0x44e0) + 0x3340);
                *(undefined8 *)(param_1 + 0x4540) =
                     *(undefined8 *)(*(longlong *)(param_1 + 0x44e0) + 0x3330);
                *(undefined8 *)(param_1 + 0x4548) = uVar13;
                *(undefined1 *)(param_1 + 0x453c) = 1;
                FUN_18002b048(param_1 + 0x4260,1,1);
                iVar7 = *(int *)((longlong)param_2 + 0x33);
                if (iVar7 == 1) {
LAB_1800112ac:
                  uVar12 = FUN_1800270b0();
                  if ((uVar12 & 1) != 0) {
LAB_1800112b8:
                    LeaveCriticalSection
                              ((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
                    return 1;
                  }
                }
                else if (iVar7 == 2) {
                  uVar12 = FUN_1800270b0();
                  if ((uVar12 & 1) != 0) {
                    uVar12 = FUN_1800270b0();
                    if ((uVar12 & 1) != 0) goto LAB_1800112b8;
LAB_180011298:
                    FUN_180027258(*(longlong *)(param_1 + 0xd940));
                  }
                }
                else {
                  if (iVar7 != 3) goto LAB_1800112ac;
                  uVar12 = FUN_1800270b0();
                  if ((uVar12 & 1) != 0) {
                    uVar12 = FUN_1800270b0();
                    if ((uVar12 & 1) != 0) {
                      uVar12 = FUN_1800270b0();
                      if ((uVar12 & 1) != 0) goto LAB_1800112b8;
                      FUN_180027258(*(longlong *)(param_1 + 0xd948));
                    }
                    goto LAB_180011298;
                  }
                }
                FUN_18002aed8(param_1 + 0x4260);
                goto LAB_1800112f8;
              }
              auVar15 = (**(code **)(**(longlong **)(param_1 + 0x4520) + 0x10))();
              *(undefined8 *)(param_1 + 0x4520) = 0;
            }
            FUN_180052028(auVar15._0_8_,auVar15._8_8_,2,param_1 + 0x4500,param_1 + 0x4510);
          }
LAB_1800112f8:
          FUN_180015e20((longlong *)(param_1 + 0x35a0));
        }
        FUN_18000fe60(param_1);
        goto LAB_18001135c;
      }
      plVar10 = *(longlong **)(param_1 + 0x3348);
    }
  }
  (**(code **)(*plVar10 + 0x10))();
LAB_18001135c:
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return 0;
}

