/*
 * FUN_1801170c8 at 1801170c8
 * undefined FUN_1801170c8(void)
 * Address ranges: 1801170c8-1801176cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801170c8(longlong param_1,uint *param_2,int *param_3,uint param_4,byte param_5,byte param_6)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  int *piVar11;
  byte bVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  longlong lVar15;
  uint local_90;
  uint local_8c;
  longlong local_88;
  uint *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  uint *local_70;
  undefined8 uStack_68;
  int local_60 [4];
  undefined8 local_50;
  undefined4 local_48;
  int iStack_44;
  
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0;
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  lVar15 = *(longlong *)(param_1 + 8);
  if ((*(uint *)(lVar15 + 0x100) >> 10 & 1) == 0) {
    return 0x8876086c;
  }
  if ((*(uint *)(lVar15 + 0x100) >> 0xb & 1) != 0 || (param_4 & 0xffff07ef) != 0) {
    return 0x8876086c;
  }
  uVar8 = (ulonglong)*(uint *)(lVar15 + 0x88);
  local_8c = param_4;
  local_80 = param_2;
  if (*(uint *)(lVar15 + 0x88) != 0xffffffff) {
    lVar9 = *(longlong *)(lVar15 + 0x78);
    uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar7,*(undefined8 *)(lVar15 + 0x70),
                    *(undefined8 *)(lVar9 + (uVar8 & 0xffffffff) * 8));
    *(undefined4 *)(lVar15 + 0x88) = 0xffffffff;
  }
  thunk_FUN_18021d300(local_60,0,0,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  if ((param_3 == (int *)0x0) ||
     ((iVar5 = thunk_FUN_18021d404(param_3), piVar11 = param_3, iVar5 != 0 && ((param_5 & 1) == 0)))
     ) {
    piVar11 = local_60;
  }
  uStack_68 = *(undefined8 *)(piVar11 + 2);
  local_70 = *(uint **)piVar11;
  iVar5 = thunk_FUN_18021d328(local_60,&local_70);
  thunk_FUN_18021d314(local_60,local_60,&local_70);
  iVar6 = thunk_FUN_18021d328(local_60,&local_70);
  if (iVar6 == 0) {
    return 0x8876086c;
  }
  if (((param_6 & 1) == 0) || (*(char *)(lVar15 + 0x60) != '\0')) {
    lVar9 = *(longlong *)(lVar15 + 0xf8);
    if (lVar9 == -1) {
      lVar9 = 0;
      if ((*(uint *)(lVar15 + 0x18) & 3) == 0) {
        lVar9 = thunk_FUN_18021cf18(0xffffffffffffffff,0,0x8000004,0,
                                    (uint)*(ushort *)(lVar15 + 0x14) * *(int *)(lVar15 + 0x1c) +
                                    (*(uint *)(lVar15 + 0x18) * 0x40 + 0xfff & 0xfffff000) * 2,0);
        *(longlong *)(lVar15 + 0xf8) = lVar9;
      }
      else {
        *(undefined8 *)(lVar15 + 0xf8) = 0;
      }
    }
    if (((*(uint *)(lVar15 + 0x48) >> 4 & 1) != 0) &&
       (uVar8 = FUN_180131a10(lVar15,lVar9,*(int *)(lVar15 + 0x18) * 0x40 + 0xfffU & 0xfffff000),
       (uVar8 & 1) == 0)) {
      return 0x88760827;
    }
  }
  local_88 = 0;
  local_90 = 0;
  *(int *)(lVar15 + 0xf0) = *(int *)(lVar15 + 0xf0) + 1;
  if (*(int *)(param_1 + 0x54) == 3) {
    local_88 = *(longlong *)(param_1 + 0x40);
LAB_1801174a0:
    local_90 = *(uint *)(lVar15 + 0x18);
  }
  else {
    lVar9 = *(longlong *)(param_1 + 0x28);
    if ((*(char *)(lVar9 + 0x6819) != '\0') && (*(int *)(param_1 + 0x54) == 0)) {
      FUN_180131e58(lVar15);
      local_88 = *(longlong *)(lVar15 + 0x28);
      goto LAB_1801174a0;
    }
    if ((((param_1 == *(longlong *)(lVar9 + 0x30)) || (param_1 == *(longlong *)(lVar9 + 0x38))) ||
        (param_1 == *(longlong *)(lVar9 + 0x40))) ||
       ((param_1 == *(longlong *)(lVar9 + 0x48) || (param_1 == *(longlong *)(lVar9 + 0x50))))) {
LAB_180117330:
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_00)();
LAB_18011734c:
      if (*(longlong *)(param_1 + 0x30) != 0) {
        uVar7 = (*(code *)puVar2)(0x18021e000);
        cVar4 = (*extraout_x11_01)(uVar7,*(undefined4 *)(param_1 + 0x6c),
                                   *(undefined4 *)(param_1 + 0x68));
        if (cVar4 == '\0') {
          return 0x80004005;
        }
      }
    }
    else if (*(longlong *)(param_1 + 0x30) != 0) {
      uVar8 = 0;
      do {
        if (*(longlong *)(param_1 + 0x30) == *(longlong *)(lVar9 + 0x1338 + uVar8 * 8))
        goto LAB_180117330;
        uVar10 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar10;
      } while (uVar10 < 0x10);
      goto LAB_18011734c;
    }
    lVar9 = *(longlong *)(param_1 + 8);
    if ((*(uint *)(lVar9 + 0x48) >> 5 & 1) == 0) {
      iVar5 = 0;
      uVar7 = (*(code *)puVar2)(0x18021e000);
      cVar4 = (*extraout_x11_02)(uVar7,*(undefined4 *)(lVar9 + 0x94),*(undefined4 *)(lVar9 + 0x98));
      if (cVar4 != '\0') {
        local_50 = 0;
        local_48 = FUN_1801319d8(lVar9);
        iStack_44 = *(ushort *)(lVar9 + 0x16) - 1;
        uVar7 = (*(code *)puVar2)(0x18021e000);
        cVar4 = (*extraout_x11_03)(uVar7,*(undefined4 *)(lVar9 + 0x94),*(undefined4 *)(lVar9 + 0x98)
                                   ,*(undefined8 *)(lVar9 + 0xe0),*(undefined4 *)(lVar9 + 0xe8),
                                   &local_50);
        *(char *)(lVar9 + 0xee) = cVar4;
        iVar5 = 0;
        if (cVar4 == '\0') {
          iVar5 = 2;
        }
        uVar7 = (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_04)(uVar7,*(undefined4 *)(lVar9 + 0x94),*(undefined4 *)(lVar9 + 0x98),0);
      }
      local_88 = 0;
      local_90 = 0;
    }
    else {
      iVar5 = FUN_180133168(lVar9,(local_8c & 0x10) != 0 | ((local_8c & 0x2000) != 0) << 1,
                            iVar5 == 1 || param_5 != 0,&local_88,&local_90,param_6);
    }
    if (iVar5 != 0) {
      return 0x80004005;
    }
  }
  if (param_3 == (int *)0x0) {
    iVar5 = 0;
    iVar6 = 0;
  }
  else {
    iVar5 = *param_3;
    iVar6 = param_3[1];
  }
  if (*(int *)(lVar15 + 0x20) == 0) {
    lVar9 = (ulonglong)(iVar6 * local_90) + (longlong)(int)((uint)*(byte *)(lVar15 + 0x26) * iVar5);
  }
  else {
    bVar12 = *(byte *)(lVar15 + 0x25);
    if (bVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801174d4);
      (*pcVar3)();
    }
    iVar1 = 0;
    if (bVar12 != 0) {
      iVar1 = iVar6 / (int)(uint)bVar12;
    }
    bVar12 = *(byte *)(lVar15 + 0x24);
    if (bVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801174e8);
      (*pcVar3)();
    }
    iVar6 = 0;
    if (bVar12 != 0) {
      iVar6 = iVar5 / (int)(uint)bVar12;
    }
    lVar9 = (ulonglong)(uint)(iVar6 * *(int *)(lVar15 + 0x20)) + (ulonglong)(iVar1 * local_90);
  }
  *(longlong *)(local_80 + 2) = lVar9 + local_88;
  *local_80 = local_90;
  if (*(int *)(param_1 + 0x48) == 0x31495441) {
    uVar10 = local_90 >> 1;
  }
  else {
    if (*(int *)(param_1 + 0x48) != 0x32495441) goto LAB_180117544;
    uVar10 = local_90 >> 2;
  }
  *local_80 = uVar10;
LAB_180117544:
  if (*(longlong *)(param_1 + 0x30) != 0) {
    local_80 = local_70;
    local_78 = (undefined4)uStack_68;
    uStack_74 = uStack_68._4_4_;
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x48);
    thunk_FUN_18021d350(lVar9 + (ulonglong)*(uint *)(param_1 + 0x6c) * 0x10,
                        lVar9 + (ulonglong)*(uint *)(param_1 + 0x6c) * 0x10,&local_80);
  }
  *(uint *)(*(longlong *)(param_1 + 8) + 0x100) =
       *(uint *)(*(longlong *)(param_1 + 8) + 0x100) | 0x800;
  if ((param_6 & 1) == 0) {
    if ((*(longlong *)(lVar15 + 0xd0) == 0) && (*(longlong *)(lVar15 + 0xe0) != 0)) {
      bVar12 = 1;
    }
    else {
      bVar12 = 0;
    }
    bVar12 = *(byte *)(lVar15 + 0xed) | bVar12;
    *(byte *)(lVar15 + 0xed) = bVar12;
    *(longlong *)(lVar15 + 0xd0) = local_88;
    *(uint *)(lVar15 + 0xd8) = local_90;
    if ((bVar12 != 0) && (local_88 != 0)) {
      FUN_180131e58(lVar15);
      if (*(undefined4 **)(lVar15 + 0x30) != (undefined4 *)0x0) {
        uVar8 = (ulonglong)(*(uint *)(lVar15 + 0x40) >> 2);
        puVar13 = *(undefined4 **)(lVar15 + 0x30);
        if (3 < *(uint *)(lVar15 + 0x40)) {
          do {
            uVar8 = uVar8 - 1;
            *puVar13 = 0xffffffff;
            puVar13 = puVar13 + 1;
          } while (uVar8 != 0);
        }
        uVar10 = *(uint *)(lVar15 + 0x40);
        uVar8 = (ulonglong)uVar10 & 3;
        puVar14 = (undefined1 *)(*(longlong *)(lVar15 + 0x30) + (ulonglong)(uVar10 >> 2) * 4);
        if ((uVar10 & 3) != 0) {
          do {
            uVar8 = uVar8 - 1;
            *puVar14 = 0xff;
            puVar14 = puVar14 + 1;
          } while (uVar8 != 0);
        }
        uVar8 = (ulonglong)(*(uint *)(lVar15 + 0x40) >> 2);
        puVar13 = *(undefined4 **)(lVar15 + 0x38);
        if (3 < *(uint *)(lVar15 + 0x40)) {
          do {
            uVar8 = uVar8 - 1;
            *puVar13 = 0xffffffff;
            puVar13 = puVar13 + 1;
          } while (uVar8 != 0);
        }
        uVar10 = *(uint *)(lVar15 + 0x40);
        uVar8 = (ulonglong)uVar10 & 3;
        puVar14 = (undefined1 *)(*(longlong *)(lVar15 + 0x38) + (ulonglong)(uVar10 >> 2) * 4);
        if ((uVar10 & 3) != 0) {
          do {
            uVar8 = uVar8 - 1;
            *puVar14 = 0xff;
            puVar14 = puVar14 + 1;
          } while (uVar8 != 0);
        }
        uVar10 = (uint)*(ushort *)(lVar15 + 0x14) * *(int *)(lVar15 + 0x1c) + 0xfff;
        uVar8 = (ulonglong)(uVar10 >> 0xf);
        bVar12 = (&DAT_1802238e0)[(ulonglong)(uVar10 >> 0xc) & 7];
        *(byte *)(uVar8 + *(longlong *)(lVar15 + 0x30)) =
             *(byte *)(uVar8 + *(longlong *)(lVar15 + 0x30)) & bVar12;
        *(byte *)(uVar8 + *(longlong *)(lVar15 + 0x38)) =
             *(byte *)(uVar8 + *(longlong *)(lVar15 + 0x38)) & bVar12;
      }
      FUN_180133a80(lVar15);
    }
    *(undefined1 *)(lVar15 + 0xee) = 0;
  }
  return 0;
}

