/*
 * FUN_1800050c8 at 1800050c8
 * int __fastcall FUN_1800050c8(longlong * param_1, uint param_2, longlong param_3, longlong param_4, longlong param_5, undefined1 param_6)
 * Address ranges: 1800050c8-18000541f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800050c8(longlong *param_1,uint param_2,longlong param_3,longlong param_4,longlong param_5,
                 undefined1 param_6)

{
  HWND pHVar1;
  int iVar2;
  HWND pHVar3;
  HWND pHVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint *puVar9;
  undefined1 uVar10;
  int iVar11;
  longlong lVar12;
  LPVOID pvVar13;
  uint local_e8;
  HWND local_d8;
  LPVOID local_d0;
  undefined8 local_c8;
  longlong local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  int local_94;
  undefined1 local_47;
  
  local_d0 = (LPVOID)0x0;
  iVar11 = 0;
  local_e8 = 0;
  local_c8 = 0;
  uVar8 = 0;
  while (uVar7 = (uint)uVar8, uVar7 < param_2) {
    lVar12 = uVar8 * 0x50;
    puVar9 = (uint *)(param_3 + 8 + lVar12);
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    iVar2 = FUN_18000339c(param_1[0x1c5],*(uint *)(lVar12 + param_3),(int)param_1[0x1cd],
                          (HWND)param_1[0x1ce],puVar9,&local_b8);
    iVar11 = 0;
    if (iVar2 < 0) {
      iVar11 = iVar2;
    }
    if (local_e8 < (uint)(local_94 * local_98)) {
      *(undefined4 *)(param_1 + 0x1c8) = (undefined4)local_b0;
      *(undefined4 *)((longlong)param_1 + 0xe44) = local_b0._4_4_;
      *(undefined4 *)(param_1 + 0x1c9) = (undefined4)local_a8;
      *(undefined4 *)((longlong)param_1 + 0xe4c) = local_a8._4_4_;
      *(undefined4 *)(param_1 + 0x1ca) = (undefined4)local_a0;
      *(undefined4 *)((longlong)param_1 + 0xe54) = local_a0._4_4_;
      *(undefined1 *)(param_1 + 0x1cc) = local_47;
      *(int *)(param_1 + 0x1cb) = local_98;
      *(int *)((longlong)param_1 + 0xe5c) = local_94;
      local_e8 = local_94 * local_98;
    }
    if (iVar11 < 0) break;
    if ((*(uint *)(param_1 + 0x1cf) & 0x200) == 0) {
LAB_1800052b6:
      uVar5 = FUN_180009368((longlong *)&local_d0,&local_b8);
      if ((char)uVar5 == '\0') {
        iVar11 = -0x7fffbffb;
        pvVar13 = local_d0;
        goto LAB_1800053fa;
      }
    }
    else {
      iVar11 = -0x7789f794;
      if (*(int *)(lVar12 + 0x30 + param_3) == 0) {
        uVar8 = 0;
        uVar6 = 0;
        if (uVar7 != 0) {
          do {
            pHVar1 = (HWND)param_1[0x1ce];
            local_d8 = *(HWND *)(param_3 + 0x28 + uVar8 * 0x50);
            pHVar3 = GetDesktopWindow();
            if ((local_d8 == pHVar3) || (local_d8 == (HWND)0x0)) {
              local_d8 = pHVar1;
            }
            pHVar1 = (HWND)param_1[0x1ce];
            pHVar3 = *(HWND *)(lVar12 + 0x28 + param_3);
            pHVar4 = GetDesktopWindow();
            if ((pHVar3 == pHVar4) || (pHVar3 == (HWND)0x0)) {
              pHVar3 = pHVar1;
            }
            if (local_d8 == pHVar3) goto LAB_1800052c8;
            uVar6 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar6;
          } while (uVar6 < uVar7);
          puVar9 = (uint *)(param_3 + 8 + lVar12);
        }
        if (((uVar6 == uVar7) &&
            (iVar2 = *(int *)(param_3 + 0x34 + lVar12), *(int *)(param_3 + 0x34) == iVar2)) &&
           ((iVar2 == 0 ||
            ((((*(int *)(param_3 + 0x38) == *(int *)(param_3 + 0x38 + lVar12) &&
               (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x10 + lVar12))) &&
              (*(uint *)(param_3 + 8) == *puVar9)) &&
             (*(int *)(param_3 + 0xc) == *(int *)(param_3 + 0xc + lVar12))))))) {
          iVar11 = 0;
          goto LAB_1800052b6;
        }
      }
    }
LAB_1800052c8:
    if (iVar11 < 0) break;
    uVar8 = (ulonglong)(uVar7 + 1);
  }
  pvVar13 = local_d0;
  uVar7 = 0;
  while (-1 < iVar11) {
    if ((int)param_2 <= (int)uVar7) goto LAB_1800053fa;
    if ((int)param_1[0x1cd] == 1) {
      uVar6 = FUN_180016b2c((longlong)((ulonglong)uVar7 * 0x78 + (longlong)pvVar13));
      uVar8 = (ulonglong)uVar6;
    }
    else {
      uVar8 = 0;
    }
    iVar11 = -0x7789fe84;
    if (uVar8 <= *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0x1d5) * 0x260)) {
      if (((*(uint *)(param_1 + 0x1cf) & 0x200) == 0) || (param_2 < 2)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      lVar12 = (longlong)(int)uVar7;
      iVar11 = (**(code **)(*param_1 + 8))
                         (param_1,(LPVOID)((ulonglong)uVar7 * 0x78 + (longlong)pvVar13),
                          *(undefined8 *)(param_3 + 0x48 + lVar12 * 0x50),uVar8,param_6,uVar10,
                          uVar7 == 0,param_4 + lVar12 * 8,param_5 + lVar12 * 8);
    }
    uVar7 = uVar7 + 1;
  }
  while (uVar7 = uVar7 - 1, 0 < (int)uVar7) {
    (**(code **)(*param_1 + 0x10))(param_1,*(undefined8 *)(param_4 + -8 + (ulonglong)uVar7 * 8),0);
    *(undefined8 *)(param_4 + -8 + (ulonglong)uVar7 * 8) = 0;
  }
LAB_1800053fa:
  FUN_1800f9cf0(pvVar13);
  return iVar11;
}

