/*
 * FUN_18000e248 at 18000e248
 * undefined FUN_18000e248(void)
 * Address ranges: 18000e248-18000e84b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18000e248(longlong param_1,uint *param_2,int *param_3,ulonglong param_4,byte param_5,
             byte param_6)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong lVar9;
  uint uVar10;
  int *piVar11;
  byte bVar12;
  longlong lVar13;
  undefined4 *puVar14;
  uint local_90 [2];
  longlong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70 [4];
  undefined8 local_60;
  undefined4 local_58;
  int iStack_54;
  
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0;
  lVar13 = *(longlong *)(param_1 + 8);
  if ((*(uint *)(lVar13 + 0x100) >> 10 & 1) == 0) {
    return 0x8876086c;
  }
  if ((*(uint *)(lVar13 + 0x100) >> 0xb & 1) != 0 || (param_4 & 0xffff07ef) != 0) {
    return 0x8876086c;
  }
  if (*(uint *)(lVar13 + 0x88) != 0xffffffff) {
    (**(code **)(**(longlong **)(lVar13 + 0x68) + 0x80))
              (*(longlong **)(lVar13 + 0x68),*(undefined8 *)(lVar13 + 0x70),
               *(undefined8 *)
                (*(longlong *)(lVar13 + 0x78) + (ulonglong)*(uint *)(lVar13 + 0x88) * 8));
    *(undefined4 *)(lVar13 + 0x88) = 0xffffffff;
  }
  (*__imp_USER32_dll_SetRect)
            (local_70,0,0,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  if ((param_3 == (int *)0x0) ||
     ((iVar5 = (*__imp_USER32_dll_IsRectEmpty)(param_3), piVar11 = param_3, iVar5 != 0 &&
      ((param_5 & 1) == 0)))) {
    piVar11 = local_70;
  }
  uStack_78 = *(undefined8 *)(piVar11 + 2);
  local_80 = *(undefined8 *)piVar11;
  iVar5 = (*__imp_USER32_dll_EqualRect)(local_70,&local_80);
  (*__imp_USER32_dll_IntersectRect)(local_70,local_70,&local_80);
  iVar6 = (*__imp_USER32_dll_EqualRect)(local_70,&local_80);
  if (iVar6 == 0) {
    return 0x8876086c;
  }
  if (((param_6 & 1) == 0) || (*(char *)(lVar13 + 0x60) != '\0')) {
    lVar9 = *(longlong *)(lVar13 + 0xf8);
    if (lVar9 == -1) {
      lVar9 = 0;
      if ((*(uint *)(lVar13 + 0x18) & 3) == 0) {
        lVar9 = (*__imp_KERNEL32_dll_CreateFileMappingA)
                          (0xffffffffffffffff,0,0x8000004,0,
                           (uint)*(ushort *)(lVar13 + 0x14) * *(int *)(lVar13 + 0x1c) +
                           (*(uint *)(lVar13 + 0x18) * 0x40 + 0xfff & 0xfffff000) * 2,0);
        *(longlong *)(lVar13 + 0xf8) = lVar9;
      }
      else {
        *(undefined8 *)(lVar13 + 0xf8) = 0;
      }
    }
    if (((*(uint *)(lVar13 + 0x48) >> 4 & 1) != 0) &&
       (uVar7 = FUN_180027868(lVar13,lVar9,*(int *)(lVar13 + 0x18) * 0x40 + 0xfffU & 0xfffff000),
       (uVar7 & 1) == 0)) {
      return 0x88760827;
    }
  }
  local_88 = 0;
  local_90[0] = 0;
  *(int *)(lVar13 + 0xf0) = *(int *)(lVar13 + 0xf0) + 1;
  if (*(int *)(param_1 + 0x54) == 3) {
    local_88 = *(longlong *)(param_1 + 0x40);
LAB_18000e5f8:
    local_90[0] = *(uint *)(lVar13 + 0x18);
  }
  else {
    lVar9 = *(longlong *)(param_1 + 0x28);
    if ((*(char *)(lVar9 + 0x6819) != '\0') && (*(int *)(param_1 + 0x54) == 0)) {
      FUN_180027cf0(lVar13);
      local_88 = *(longlong *)(lVar13 + 0x28);
      goto LAB_18000e5f8;
    }
    if ((((param_1 == *(longlong *)(lVar9 + 0x30)) || (param_1 == *(longlong *)(lVar9 + 0x38))) ||
        (param_1 == *(longlong *)(lVar9 + 0x40))) ||
       ((param_1 == *(longlong *)(lVar9 + 0x48) || (param_1 == *(longlong *)(lVar9 + 0x50))))) {
LAB_18000e4d0:
      (**(code **)(**(longlong **)(lVar9 + 0x28) + 0x28))();
LAB_18000e4e0:
      plVar8 = *(longlong **)(param_1 + 0x30);
      if ((plVar8 != (longlong *)0x0) &&
         (cVar4 = (**(code **)(*plVar8 + 0x38))
                            (plVar8,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x68))
         , cVar4 == '\0')) {
        return 0x80004005;
      }
    }
    else if (*(longlong *)(param_1 + 0x30) != 0) {
      uVar7 = 0;
      do {
        if (*(longlong *)(param_1 + 0x30) == *(longlong *)(lVar9 + 0x1338 + uVar7 * 8))
        goto LAB_18000e4d0;
        uVar10 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar10;
      } while (uVar10 < 0x10);
      goto LAB_18000e4e0;
    }
    lVar9 = *(longlong *)(param_1 + 8);
    if ((*(uint *)(lVar9 + 0x48) >> 5 & 1) == 0) {
      iVar5 = 0;
      cVar4 = (**(code **)(**(longlong **)(lVar9 + 0x70) + 0x28))
                        (*(longlong **)(lVar9 + 0x70),*(undefined4 *)(lVar9 + 0x94),
                         *(undefined4 *)(lVar9 + 0x98));
      if (cVar4 != '\0') {
        local_60 = 0;
        local_58 = func_0x0001801319d8(lVar9);
        iStack_54 = *(ushort *)(lVar9 + 0x16) - 1;
        cVar4 = (**(code **)(**(longlong **)(lVar9 + 0x70) + 0x70))
                          (*(longlong **)(lVar9 + 0x70),*(undefined4 *)(lVar9 + 0x94),
                           *(undefined4 *)(lVar9 + 0x98),*(undefined8 *)(lVar9 + 0xe0),
                           *(undefined4 *)(lVar9 + 0xe8),&local_60);
        *(char *)(lVar9 + 0xee) = cVar4;
        iVar5 = 0;
        if (cVar4 == '\0') {
          iVar5 = 2;
        }
        (**(code **)(**(longlong **)(lVar9 + 0x70) + 0x30))
                  (*(longlong **)(lVar9 + 0x70),*(undefined4 *)(lVar9 + 0x94),
                   *(undefined4 *)(lVar9 + 0x98),0);
      }
      local_88 = 0;
      local_90[0] = 0;
    }
    else {
      iVar5 = FUN_180028dd0(lVar9,(param_4 & 0x10) != 0 | ((param_4 & 0x2000) != 0) << 1,
                            iVar5 == 1 || param_5 != 0,&local_88,local_90,param_6);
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
  if (*(int *)(lVar13 + 0x20) == 0) {
    lVar9 = (ulonglong)(iVar6 * local_90[0]) +
            (longlong)(int)((uint)*(byte *)(lVar13 + 0x26) * iVar5);
  }
  else {
    bVar12 = *(byte *)(lVar13 + 0x25);
    if (bVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x18000e62c);
      (*pcVar3)();
    }
    iVar2 = 0;
    if (bVar12 != 0) {
      iVar2 = iVar6 / (int)(uint)bVar12;
    }
    bVar12 = *(byte *)(lVar13 + 0x24);
    if (bVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x18000e640);
      (*pcVar3)();
    }
    iVar6 = 0;
    if (bVar12 != 0) {
      iVar6 = iVar5 / (int)(uint)bVar12;
    }
    lVar9 = (ulonglong)(uint)(iVar6 * *(int *)(lVar13 + 0x20)) + (ulonglong)(iVar2 * local_90[0]);
  }
  *param_2 = local_90[0];
  *(longlong *)(param_2 + 2) = lVar9 + local_88;
  if (*(int *)(param_1 + 0x48) == 0x31495441) {
    uVar10 = local_90[0] >> 1;
  }
  else {
    if (*(int *)(param_1 + 0x48) != 0x32495441) goto LAB_18000e698;
    uVar10 = local_90[0] >> 2;
  }
  *param_2 = uVar10;
LAB_18000e698:
  if (*(longlong *)(param_1 + 0x30) != 0) {
    local_60 = local_80;
    local_58 = (undefined4)uStack_78;
    iStack_54 = uStack_78._4_4_;
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x48);
    (*__imp_USER32_dll_UnionRect)
              (lVar9 + (ulonglong)*(uint *)(param_1 + 0x6c) * 0x10,
               lVar9 + (ulonglong)*(uint *)(param_1 + 0x6c) * 0x10,&local_60);
  }
  *(uint *)(*(longlong *)(param_1 + 8) + 0x100) =
       *(uint *)(*(longlong *)(param_1 + 8) + 0x100) | 0x800;
  if ((param_6 & 1) == 0) {
    if ((*(longlong *)(lVar13 + 0xd0) == 0) && (*(longlong *)(lVar13 + 0xe0) != 0)) {
      bVar12 = 1;
    }
    else {
      bVar12 = 0;
    }
    bVar12 = *(byte *)(lVar13 + 0xed) | bVar12;
    *(byte *)(lVar13 + 0xed) = bVar12;
    *(longlong *)(lVar13 + 0xd0) = local_88;
    *(uint *)(lVar13 + 0xd8) = local_90[0];
    if ((bVar12 != 0) && (local_88 != 0)) {
      FUN_180027cf0(lVar13);
      puVar14 = *(undefined4 **)(lVar13 + 0x30);
      if (puVar14 != (undefined4 *)0x0) {
        uVar10 = *(uint *)(lVar13 + 0x40);
        uVar1 = uVar10 >> 3;
        if (uVar1 != 0) {
          func_0x00018021cd00(puVar14,0xffffffffffffffff,(ulonglong)uVar1 * 8);
          puVar14 = puVar14 + (ulonglong)uVar1 * 2;
        }
        if ((uVar10 >> 2 & 1) != 0) {
          *puVar14 = 0xffffffff;
        }
        uVar10 = *(uint *)(lVar13 + 0x40) & 3;
        if (uVar10 != 0) {
          func_0x00018021cd00(*(longlong *)(lVar13 + 0x30) +
                              (ulonglong)(*(uint *)(lVar13 + 0x40) >> 2) * 4,0xff,uVar10);
        }
        uVar10 = *(uint *)(lVar13 + 0x40);
        puVar14 = *(undefined4 **)(lVar13 + 0x38);
        uVar1 = uVar10 >> 3;
        if (uVar1 != 0) {
          func_0x00018021cd00(puVar14,0xffffffffffffffff,(ulonglong)uVar1 * 8);
          puVar14 = puVar14 + (ulonglong)uVar1 * 2;
        }
        if ((uVar10 >> 2 & 1) != 0) {
          *puVar14 = 0xffffffff;
        }
        uVar10 = *(uint *)(lVar13 + 0x40) & 3;
        if (uVar10 != 0) {
          func_0x00018021cd00(*(longlong *)(lVar13 + 0x38) +
                              (ulonglong)(*(uint *)(lVar13 + 0x40) >> 2) * 4,0xff,uVar10);
        }
        uVar10 = (uint)*(ushort *)(lVar13 + 0x14) * *(int *)(lVar13 + 0x1c) + 0xfff;
        uVar7 = (ulonglong)(uVar10 >> 0xf);
        bVar12 = (&DAT_1802238e0)[(ulonglong)(uVar10 >> 0xc) & 7];
        *(byte *)(uVar7 + *(longlong *)(lVar13 + 0x30)) =
             *(byte *)(uVar7 + *(longlong *)(lVar13 + 0x30)) & bVar12;
        *(byte *)(uVar7 + *(longlong *)(lVar13 + 0x38)) =
             *(byte *)(uVar7 + *(longlong *)(lVar13 + 0x38)) & bVar12;
      }
      FUN_1800295f0(lVar13);
    }
    *(undefined1 *)(lVar13 + 0xee) = 0;
  }
  return 0;
}

