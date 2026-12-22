/*
 * FUN_180017674 at 180017674
 * undefined8 __fastcall FUN_180017674(longlong param_1, longlong param_2)
 * Address ranges: 180017674-1800179c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180017674(longlong param_1,longlong param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  BOOL BVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  int iVar17;
  uint uVar18;
  byte local_res8;
  uint local_res10;
  uint local_res18;
  uint local_res20;
  int local_98;
  uint local_94;
  RECT local_80;
  tagRECT local_68;
  tagRECT local_58;
  
  uVar6 = (ulonglong)*(uint *)(param_2 + 0x74);
  local_res8 = 0;
  if (((*(uint *)(param_1 + 0x74) == *(uint *)(param_2 + 0x74)) && (*(int *)(param_1 + 0x7c) == 0))
     && (*(int *)(param_2 + 0x7c) == 2)) {
    uVar13 = *(uint *)(param_1 + 0x68);
    uVar18 = *(uint *)(param_1 + 0x6c);
    uVar15 = 1;
    if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
      uVar15 = (uint)*(ushort *)(param_1 + 0x3c);
    }
    uVar2 = 1;
    if ((*(uint *)(param_2 + 0x70) & 0x400) == 0) {
      uVar2 = (uint)*(ushort *)(param_2 + 0x3c);
    }
    local_98 = 0;
    if (uVar15 <= uVar2) {
      local_98 = uVar2 - uVar15;
    }
    bVar8 = (byte)local_98 & 0x1f;
    local_res20 = -(uint)(uVar2 < uVar15) & uVar15 - uVar2;
    bVar4 = (byte)local_98 & 0x1f;
    uVar3 = 1;
    if (*(uint *)(param_2 + 0x6c) >> bVar4 != 0) {
      uVar3 = *(uint *)(param_2 + 0x6c) >> bVar4;
    }
    bVar4 = (byte)local_res20 & 0x1f;
    bVar1 = (byte)local_res20 & 0x1f;
    local_res18 = 1;
    if (uVar13 >> bVar4 != 0) {
      local_res18 = uVar13 >> bVar4;
    }
    local_res10 = 1;
    if (uVar18 >> bVar1 != 0) {
      local_res10 = uVar18 >> bVar1;
    }
    uVar6 = 1;
    if (*(uint *)(param_2 + 0x68) >> bVar8 != 0) {
      uVar6 = (ulonglong)(*(uint *)(param_2 + 0x68) >> bVar8);
    }
    if ((((uint)uVar6 != local_res18) || (uVar3 != local_res10)) &&
       ((local_98 != 0 || (local_res20 != 0)))) {
      local_res20 = 0;
      local_98 = 0;
      local_res18 = 1;
      if (uVar13 != 0) {
        local_res18 = uVar13;
      }
      local_res10 = uVar18;
      if (uVar18 == 0) {
        local_res10 = 1;
      }
    }
    local_res8 = 1;
    if (uVar15 <= uVar2) {
      uVar2 = uVar15;
    }
    uVar6 = CONCAT71((int7)(uVar6 >> 8),1);
    bVar8 = (byte)local_98;
    uVar13 = (1 << (bVar8 & 0x1f)) - 1;
    local_94 = 0;
    if (*(int *)(param_1 + 0x80) != 0) {
      for (; (char)uVar6 != '\0'; uVar6 = CONCAT71((int7)(uVar6 >> 8),local_res8)) {
        lVar16 = *(longlong *)(param_2 + 0x48);
        lVar12 = (ulonglong)local_94 * 0x10;
        SetRect(&local_68,*(int *)(lVar12 + lVar16) >> (bVar8 & 0x1f),
                *(int *)(lVar12 + 4 + lVar16) >> (bVar8 & 0x1f),
                (uint)((*(uint *)(lVar12 + 8 + lVar16) & uVar13) != 0) +
                (*(int *)(lVar12 + 8 + lVar16) >> (bVar8 & 0x1f)),
                (uint)((*(uint *)(lVar12 + 0xc + lVar16) & uVar13) != 0) +
                (*(int *)(lVar12 + 0xc + lVar16) >> (bVar8 & 0x1f)));
        local_80.left = 0;
        local_80.top = 0;
        local_80.right = local_res18;
        local_80.bottom = local_res10;
        BVar5 = IntersectRect(&local_68,&local_68,&local_80);
        if (BVar5 != 0) {
          iVar11 = local_94 * 0x10;
          if (uVar2 != 0) {
            uVar18 = 0;
            do {
              FUN_180014f7c(*(longlong *)
                             (*(longlong *)(param_1 + 0x40) +
                             (ulonglong)(uVar18 + local_res20 + iVar11) * 8),
                            *(longlong *)
                             (*(longlong *)(param_2 + 0x40) +
                             (ulonglong)(uVar18 + local_98 + iVar11) * 8));
              uVar18 = uVar18 + 1;
            } while (uVar18 < uVar2);
          }
          local_58.left = local_68.left;
          local_58.top = local_68.top;
          local_58.right = local_68.right;
          local_58.bottom = local_68.bottom;
          lVar16 = *(longlong *)
                    (*(longlong *)(param_2 + 0x40) + (ulonglong)(uint)(iVar11 + local_98) * 8);
          lVar14 = *(longlong *)
                    (*(longlong *)(param_1 + 0x40) + (ulonglong)(local_res20 + iVar11) * 8);
          iVar9 = *(int *)(lVar16 + 0x48);
          iVar17 = local_98;
          uVar7 = FUN_180002848(iVar9);
          iVar10 = (int)uVar7;
          uVar7 = FUN_1800027ec(iVar9);
          bVar4 = FUN_180032848(*(undefined8 *)(*(longlong *)(lVar14 + 8) + 0x70),
                                *(undefined8 *)(*(longlong *)(lVar16 + 8) + 0x70),
                                *(longlong **)(param_1 + 0x50),local_94,local_94,iVar17,local_res20,
                                uVar2,*(int *)(lVar16 + 0x70),*(int *)(lVar14 + 0x70),&local_68.left
                                ,&local_58.left,(int)uVar7,iVar10,1);
          local_res8 = local_res8 & bVar4;
          uVar18 = 0;
          if (uVar2 != 0) {
            do {
              lVar16 = *(longlong *)
                        (*(longlong *)(param_1 + 0x40) +
                        (ulonglong)(uVar18 + local_res20 + iVar11) * 8);
              if (*(longlong *)(*(longlong *)(lVar16 + 8) + 0x70) != 0) {
                FUN_180008048(*(longlong *)(lVar16 + 0x28),lVar16);
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 < uVar2);
          }
        }
        BVar5 = SetRectEmpty((LPRECT)(*(longlong *)(param_2 + 0x48) + lVar12));
        uVar6 = CONCAT44(extraout_var,BVar5);
        local_94 = local_94 + 1;
        if (*(uint *)(param_1 + 0x80) <= local_94) break;
      }
    }
  }
  return CONCAT71((int7)(uVar6 >> 8),local_res8);
}

