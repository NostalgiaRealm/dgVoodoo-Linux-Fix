/*
 * FUN_18004a1f0 at 18004a1f0
 * undefined __fastcall FUN_18004a1f0(longlong param_1, uint param_2, longlong param_3, uint param_4, uint param_5, float param_6, int param_7, longlong param_8)
 * Address ranges: 18004a1f0-18004af1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a1f0(longlong param_1,uint param_2,longlong param_3,uint param_4,uint param_5,
                  float param_6,int param_7,longlong param_8)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  longlong lVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float local_178 [2];
  uint local_170;
  uint local_16c;
  int local_168;
  uint local_164;
  uint local_160;
  longlong *local_158;
  int local_148 [68];
  ulonglong uVar16;
  ulonglong uVar17;
  
  uVar22 = param_2 * 6;
  if (0x1000 < uVar22) {
                    /* WARNING: Could not recover jumptable at 0x00018004af15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DebugBreak();
    return;
  }
  FUN_180048490(param_1);
  lVar21 = param_8 + -0x100;
  if (param_8 == 0) {
    lVar21 = 0;
  }
  local_158 = *(longlong **)(param_1 + 0xfcc0);
  if (local_158 == (longlong *)0x0) {
    local_158 = *(longlong **)(param_1 + 0xfce0);
  }
  if ((param_8 != 0) || (local_158 == (longlong *)0x0)) {
    if ((*(char *)(param_1 + 0x7662) == '\0') ||
       ((((param_4 != *(uint *)(param_1 + 0x7640) || (param_5 != *(uint *)(param_1 + 0x7644))) ||
         (param_7 != *(int *)(param_1 + 0x7648))) ||
        ((lVar21 != *(longlong *)(param_1 + 0xfcb8) ||
         ((uint)((0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70)) < uVar22)))))) {
      FUN_180049350(param_1,(uint)((0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70)) <
                            uVar22,0,0x14);
      if ((*(char *)(param_1 + 0x7662) == '\0') ||
         (((param_4 != *(uint *)(param_1 + 0x7640) || (lVar21 != *(longlong *)(param_1 + 0xfcb8)))
          || ((*(int *)(param_1 + 0xfe8) != 0x14 ||
              (*(int *)(param_1 + 0x102c) != *(int *)(param_1 + 0x7c))))))) {
        *(uint *)(param_1 + 0x7640) = param_4;
        if (*(char *)(param_1 + 0x7662) == '\0') {
          *(undefined1 *)(param_1 + 0xf68e) = 1;
        }
        if (*(longlong *)(param_1 + 0xff38) != *(longlong *)(param_1 + 0xf718)) {
          *(longlong *)(param_1 + 0xff38) = *(longlong *)(param_1 + 0xf718);
          *(undefined1 *)(param_1 + 0xf68f) = 1;
        }
        if (*(int *)(param_1 + 0xfe8) != 0x14) {
          *(undefined4 *)(param_1 + 0xfe8) = 0x14;
          *(undefined1 *)(param_1 + 0xf68f) = 1;
        }
        if (*(int *)(param_1 + 0x102c) != *(int *)(param_1 + 0x7c)) {
          *(int *)(param_1 + 0x102c) = *(int *)(param_1 + 0x7c);
          *(undefined1 *)(param_1 + 0xf68f) = 1;
        }
        if ((lVar21 != 0) && (lVar21 != *(longlong *)(param_1 + 0xfcb8))) {
          FUN_1800433e0(param_1,*(ulonglong *)(param_1 + 0xfe90));
          *(undefined1 *)(param_1 + 0xf689) = 1;
        }
        *(longlong *)(param_1 + 0xfcb8) = lVar21;
        *(undefined8 *)(param_1 + 0xf940) = *(undefined8 *)(*(longlong *)(param_1 + 0xf6f8) + 0x158)
        ;
        *(undefined8 *)(param_1 + 0xf8f0) = *(undefined8 *)(*(longlong *)(param_1 + 0xf6f8) + 0x160)
        ;
        *(undefined8 *)(param_1 + 0xf910) = 0;
        *(undefined4 *)(param_1 + 0xf94c) = 3;
        *(undefined4 *)(param_1 + 0xffc4) = 4;
        *(undefined1 *)(param_1 + 0x7668) = 0;
        *(undefined1 *)(param_1 + 0xf688) = 1;
        if (*(char *)(param_1 + 0x7662) == '\0') {
          *(undefined1 *)(param_1 + 0x7662) = 1;
          FUN_180059ab0(param_1);
        }
        *(undefined2 *)(param_1 + 0x10189) = 0x101;
        *(undefined1 *)(param_1 + 0x10188) = 1;
      }
    }
    *(undefined4 *)(param_1 + 0x10180) = 1;
    *(undefined1 *)(param_1 + 0x10184) = 0;
    FUN_18005ef3c(param_1,param_2,param_3,(byte)param_4,param_5,param_6,(undefined1)param_7);
    return;
  }
  FUN_180049350(param_1,0,0,0);
  piVar1 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0x684);
  *piVar1 = *piVar1 + 1;
  local_164 = param_4 & 1;
  if (local_164 != 0) {
    lVar21 = 0;
    do {
      plVar5 = *(longlong **)(param_1 + 0xfcc0 + lVar21 * 8);
      if (plVar5 != (longlong *)0x0) {
        local_178[0] = 0.0;
        local_178[1] = 0.0;
        bVar13 = (byte)*(undefined4 *)(param_1 + 0xfce8 + lVar21 * 4);
        bVar9 = bVar13 & 0x1f;
        local_170 = *(uint *)((longlong)plVar5 + 0x24) >> bVar9;
        if (*(uint *)((longlong)plVar5 + 0x24) >> bVar9 == 0) {
          local_170 = 1;
        }
        bVar13 = bVar13 & 0x1f;
        local_16c = *(uint *)(plVar5 + 5) >> bVar13;
        if (*(uint *)(plVar5 + 5) >> bVar13 == 0) {
          local_16c = 1;
        }
        (**(code **)(*plVar5 + 0x18))(plVar5);
        plVar5 = *(longlong **)(param_1 + 0xfcc0 + lVar21 * 8);
        uVar11 = (**(code **)(*plVar5 + 0x108))(plVar5);
        uVar22 = *(uint *)(param_1 + 0xfa10);
        uVar18 = 0;
        iVar10 = *(int *)(param_1 + 0xfcf8 + lVar21 * 4);
        iVar3 = *(int *)((longlong)plVar5 + 0x3c);
        iVar4 = *(int *)(param_1 + 0xfce8 + lVar21 * 4);
        if (uVar22 == 0) {
LAB_18004a3bd:
          puVar12 = &DAT_00000007;
        }
        else {
          lVar6 = *(longlong *)(param_1 + 0xfa08);
          uVar15 = uVar22;
          do {
            uVar14 = uVar15 + uVar18 >> 1;
            uVar16 = (ulonglong)uVar14;
            uVar19 = *(ulonglong *)(lVar6 + uVar16 * 0x18);
            if (uVar19 <= uVar11) {
              if (uVar11 <= uVar19) break;
              uVar18 = uVar14 + 1;
              uVar16 = (ulonglong)uVar18;
              uVar14 = uVar15;
            }
            uVar15 = uVar14;
          } while (uVar15 != uVar18);
          if (((uint)uVar16 == uVar22) || (*(ulonglong *)(lVar6 + uVar16 * 0x18) != uVar11))
          goto LAB_18004a3bd;
          puVar12 = (undefined1 *)(lVar6 + 0x17 + uVar16 * 0x18);
        }
        *puVar12 = 1;
        *(undefined1 *)(param_1 + 0x1018b) = 1;
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if ((*(longlong *)(lVar6 + 0xb10) != 0) && (uVar11 != 0)) {
          uVar22 = iVar3 * iVar10 + iVar4;
          iVar10 = FUN_1800e873c(*(longlong **)(lVar6 + 0xb18),uVar11,(ulonglong)uVar22,0,
                                 *(longlong *)(lVar6 + 0xb10),lVar6,4,*(longlong *)(lVar6 + 0xb78));
          if ((*(int *)(*(longlong *)(lVar6 + 0xb10) + 0x30) != 3) && (iVar10 != 4)) {
            FUN_1800e07dc(lVar6,uVar11,uVar22,iVar10,4);
          }
        }
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 != 4);
  }
  local_160 = param_4 & 6;
  if ((local_160 == 0) || (plVar5 = *(longlong **)(param_1 + 0xfce0), plVar5 == (longlong *)0x0))
  goto LAB_18004a716;
  local_178[0] = 0.0;
  local_178[1] = 0.0;
  bVar13 = (byte)*(undefined4 *)(param_1 + 0xfd08);
  bVar9 = bVar13 & 0x1f;
  local_170 = *(uint *)((longlong)plVar5 + 0x24) >> bVar9;
  if (*(uint *)((longlong)plVar5 + 0x24) >> bVar9 == 0) {
    local_170 = 1;
  }
  bVar13 = bVar13 & 0x1f;
  local_16c = *(uint *)(plVar5 + 5) >> bVar13;
  if (*(uint *)(plVar5 + 5) >> bVar13 == 0) {
    local_16c = 1;
  }
  (**(code **)(*plVar5 + 0x18))(plVar5);
  plVar5 = *(longlong **)(param_1 + 0xfce0);
  uVar11 = (**(code **)(*plVar5 + 0x108))(plVar5);
  if ((param_4 & 2) != 0) {
    uVar22 = *(uint *)(param_1 + 0xfa10);
    uVar19 = 0;
    iVar10 = *(int *)(param_1 + 0xfd0c);
    iVar3 = *(int *)((longlong)plVar5 + 0x3c);
    iVar4 = *(int *)(param_1 + 0xfd08);
    if (uVar22 == 0) {
LAB_18004a56d:
      puVar12 = &DAT_00000007;
    }
    else {
      lVar21 = *(longlong *)(param_1 + 0xfa08);
      uVar18 = uVar22;
      do {
        uVar15 = uVar18 + (int)uVar19 >> 1;
        uVar17 = (ulonglong)uVar15;
        uVar16 = *(ulonglong *)(lVar21 + uVar17 * 0x18);
        if (uVar16 <= uVar11) {
          if (uVar11 <= uVar16) break;
          uVar17 = (ulonglong)(uVar15 + 1);
          uVar19 = uVar17;
          uVar15 = uVar18;
        }
        uVar18 = uVar15;
      } while (uVar18 != (uint)uVar19);
      if (((uint)uVar17 == uVar22) || (*(ulonglong *)(lVar21 + uVar17 * 0x18) != uVar11))
      goto LAB_18004a56d;
      puVar12 = (undefined1 *)(lVar21 + 0x17 + uVar17 * 0x18);
    }
    *puVar12 = 1;
    *(undefined1 *)(param_1 + 0x1018b) = 1;
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    if ((*(longlong *)(lVar21 + 0xb10) != 0) && (uVar11 != 0)) {
      uVar22 = iVar3 * iVar10 + iVar4;
      iVar10 = FUN_1800e873c(*(longlong **)(lVar21 + 0xb18),uVar11,(ulonglong)uVar22,0,
                             *(longlong *)(lVar21 + 0xb10),lVar21,0x10,*(longlong *)(lVar21 + 0xb78)
                            );
      if ((*(int *)(*(longlong *)(lVar21 + 0xb10) + 0x30) != 3) && (iVar10 != 0x10)) {
        FUN_1800e07dc(lVar21,uVar11,uVar22,iVar10,0x10);
      }
    }
  }
  if ((param_4 & 4) == 0) goto LAB_18004a716;
  uVar22 = *(uint *)(param_1 + 0xfa10);
  uVar18 = 0;
  iVar10 = *(int *)((longlong)plVar5 + 0x34);
  local_168 = *(int *)(param_1 + 0xfd08);
  iVar3 = *(int *)(param_1 + 0xfd0c);
  iVar4 = *(int *)((longlong)plVar5 + 0x3c);
  if (uVar22 == 0) {
LAB_18004a67e:
    puVar12 = &DAT_00000007;
  }
  else {
    lVar21 = *(longlong *)(param_1 + 0xfa08);
    uVar15 = uVar22;
    do {
      uVar14 = uVar15 + uVar18 >> 1;
      uVar16 = (ulonglong)uVar14;
      uVar19 = *(ulonglong *)(lVar21 + uVar16 * 0x18);
      if (uVar19 <= uVar11) {
        if (uVar11 <= uVar19) break;
        uVar18 = uVar14 + 1;
        uVar16 = (ulonglong)uVar18;
        uVar14 = uVar15;
      }
      uVar15 = uVar14;
    } while (uVar15 != uVar18);
    if (((uint)uVar16 == uVar22) || (*(ulonglong *)(lVar21 + uVar16 * 0x18) != uVar11))
    goto LAB_18004a67e;
    puVar12 = (undefined1 *)(lVar21 + 0x17 + uVar16 * 0x18);
  }
  *puVar12 = 1;
  *(undefined1 *)(param_1 + 0x1018b) = 1;
  lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  if ((*(longlong *)(lVar21 + 0xb10) != 0) && (uVar11 != 0)) {
    uVar22 = (iVar3 + iVar10) * iVar4 + local_168;
    iVar10 = FUN_1800e873c(*(longlong **)(lVar21 + 0xb18),uVar11,(ulonglong)uVar22,0,
                           *(longlong *)(lVar21 + 0xb10),lVar21,0x10,*(longlong *)(lVar21 + 0xb78));
    if ((*(int *)(*(longlong *)(lVar21 + 0xb10) + 0x30) != 3) && (iVar10 != 0x10)) {
      FUN_1800e07dc(lVar21,uVar11,uVar22,iVar10,0x10);
    }
  }
LAB_18004a716:
  plVar5 = local_158;
  uVar22 = *(uint *)((longlong)local_158 + 0x24);
  uVar15 = (**(code **)(*local_158 + 0x40))(local_158);
  uVar18 = *(uint *)(plVar5 + 5);
  fVar24 = (float)uVar15 / (float)uVar22;
  uVar22 = (**(code **)(*plVar5 + 0x48))(plVar5);
  uVar11 = 0;
  fVar23 = (float)uVar22 / (float)uVar18;
  if (3 < param_2) {
    do {
      iVar20 = (int)uVar11;
      iVar10 = *(int *)(param_3 + 8 + uVar11 * 0x10);
      iVar3 = *(int *)(param_3 + 4 + uVar11 * 0x10);
      iVar4 = *(int *)(param_3 + 0xc + uVar11 * 0x10);
      local_148[uVar11 * 4] = (int)((float)*(int *)(param_3 + uVar11 * 0x10) * fVar24);
      local_148[uVar11 * 4 + 1] = (int)((float)iVar3 * fVar23);
      local_148[uVar11 * 4 + 2] = (int)((float)iVar10 * fVar24);
      local_148[uVar11 * 4 + 3] = (int)((float)iVar4 * fVar23);
      uVar11 = (ulonglong)(iVar20 + 1);
      iVar10 = *(int *)(param_3 + 8 + uVar11 * 0x10);
      iVar3 = *(int *)(param_3 + 4 + uVar11 * 0x10);
      iVar4 = *(int *)(param_3 + 0xc + uVar11 * 0x10);
      local_148[uVar11 * 4] = (int)((float)*(int *)(param_3 + uVar11 * 0x10) * fVar24);
      local_148[uVar11 * 4 + 1] = (int)((float)iVar3 * fVar23);
      local_148[uVar11 * 4 + 2] = (int)((float)iVar10 * fVar24);
      local_148[uVar11 * 4 + 3] = (int)((float)iVar4 * fVar23);
      uVar11 = (ulonglong)(iVar20 + 2);
      iVar10 = *(int *)(param_3 + 8 + uVar11 * 0x10);
      iVar3 = *(int *)(param_3 + 4 + uVar11 * 0x10);
      iVar4 = *(int *)(param_3 + 0xc + uVar11 * 0x10);
      local_148[uVar11 * 4] = (int)((float)*(int *)(param_3 + uVar11 * 0x10) * fVar24);
      local_148[uVar11 * 4 + 1] = (int)((float)iVar3 * fVar23);
      local_148[uVar11 * 4 + 2] = (int)((float)iVar10 * fVar24);
      local_148[uVar11 * 4 + 3] = (int)((float)iVar4 * fVar23);
      uVar19 = (ulonglong)(iVar20 + 3);
      iVar10 = *(int *)(param_3 + 4 + uVar19 * 0x10);
      iVar3 = *(int *)(param_3 + 8 + uVar19 * 0x10);
      iVar4 = *(int *)(param_3 + 0xc + uVar19 * 0x10);
      uVar11 = (ulonglong)(iVar20 + 4U);
      local_148[uVar19 * 4] = (int)((float)*(int *)(param_3 + uVar19 * 0x10) * fVar24);
      local_148[uVar19 * 4 + 1] = (int)((float)iVar10 * fVar23);
      local_148[uVar19 * 4 + 2] = (int)((float)iVar3 * fVar24);
      local_148[uVar19 * 4 + 3] = (int)((float)iVar4 * fVar23);
    } while (iVar20 + 4U < param_2 - 3);
  }
  uVar22 = (uint)uVar11;
  while (uVar22 < param_2) {
    uVar22 = (int)uVar11 + 1;
    iVar10 = *(int *)(param_3 + 8 + uVar11 * 0x10);
    iVar3 = *(int *)(param_3 + 4 + uVar11 * 0x10);
    iVar4 = *(int *)(param_3 + 0xc + uVar11 * 0x10);
    local_148[uVar11 * 4] = (int)((float)*(int *)(param_3 + uVar11 * 0x10) * fVar24);
    local_148[uVar11 * 4 + 1] = (int)((float)iVar3 * fVar23);
    local_148[uVar11 * 4 + 2] = (int)((float)iVar10 * fVar24);
    local_148[uVar11 * 4 + 3] = (int)((float)iVar4 * fVar23);
    uVar11 = (ulonglong)uVar22;
  }
  if (local_164 != 0) {
    FUN_18005a500(param_1,param_5,local_178);
    lVar21 = 0;
    do {
      if (*(longlong *)(param_1 + 0xfcc0 + lVar21 * 8) != 0) {
        uVar7 = *(undefined8 *)(param_1 + 0xfba0 + lVar21 * 8);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        iVar10 = *(int *)(lVar6 + 0xb28);
        if (iVar10 != 0) {
          iVar3 = *(int *)(lVar6 + 0x67c);
          uVar8 = *(undefined8 *)(lVar6 + 0xb20);
          *(int *)(lVar6 + 0x67c) = iVar3 + 1;
          if (((iVar3 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (uVar11 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar6 + 0xba0) + uVar11 * 8))();
              uVar22 = (int)uVar11 + 1;
              uVar11 = (ulonglong)uVar22;
            } while (uVar22 < *(uint *)(lVar6 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar6 + 0x688) + 0xd0))
                    (*(longlong **)(lVar6 + 0x688),iVar10,uVar8);
          *(undefined4 *)(lVar6 + 0xb28) = 0;
        }
        iVar10 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar10 + 1;
        if (((iVar10 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar11 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar6 + 0xba0) + uVar11 * 8))();
            uVar22 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar22;
          } while (uVar22 < *(uint *)(lVar6 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar6 + 0x688) + 0x180))
                  (*(longlong **)(lVar6 + 0x688),uVar7,local_178,param_2,local_148);
        cVar2 = *(char *)(lVar6 + 0x674);
        *(undefined1 *)(lVar6 + 0x674) = 0;
        iVar10 = 1;
        if (cVar2 != '\0') {
          iVar10 = 8;
        }
        iVar10 = iVar10 + *(int *)(lVar6 + 0x678);
        *(int *)(lVar6 + 0x678) = iVar10;
        if (((*(int *)(lVar6 + 0x680) <= iVar10) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (*(int *)(lVar6 + 0x684) == 0)) {
          FUN_1800e0ec4(lVar6 + 8,'\0');
        }
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 != 4);
  }
  if ((local_160 != 0) && (*(longlong *)(param_1 + 0xfce0) != 0)) {
    uVar7 = *(undefined8 *)(param_1 + 0xfcb0);
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    iVar10 = *(int *)(lVar21 + 0xb28);
    if (iVar10 != 0) {
      iVar3 = *(int *)(lVar21 + 0x67c);
      uVar8 = *(undefined8 *)(lVar21 + 0xb20);
      *(int *)(lVar21 + 0x67c) = iVar3 + 1;
      if (((iVar3 == 0) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
         (uVar11 = 0, *(int *)(lVar21 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar21 + 0xba0) + uVar11 * 8))();
          uVar22 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar22;
        } while (uVar22 < *(uint *)(lVar21 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar21 + 0x688) + 0xd0))
                (*(longlong **)(lVar21 + 0x688),iVar10,uVar8);
      *(undefined4 *)(lVar21 + 0xb28) = 0;
    }
    iVar10 = *(int *)(lVar21 + 0x67c);
    *(int *)(lVar21 + 0x67c) = iVar10 + 1;
    if (((iVar10 == 0) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
       (uVar11 = 0, *(int *)(lVar21 + 0xba8) != 0)) {
      do {
        (**(code **)**(undefined8 **)(*(longlong *)(lVar21 + 0xba0) + uVar11 * 8))();
        uVar22 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar22;
      } while (uVar22 < *(uint *)(lVar21 + 0xba8));
    }
    (**(code **)(**(longlong **)(lVar21 + 0x688) + 0x178))
              (*(longlong **)(lVar21 + 0x688),uVar7,param_4 >> 1 & 3,param_6,(undefined1)param_7,
               param_2,local_148);
    cVar2 = *(char *)(lVar21 + 0x674);
    *(undefined1 *)(lVar21 + 0x674) = 0;
    iVar10 = 1;
    if (cVar2 != '\0') {
      iVar10 = 8;
    }
    iVar10 = iVar10 + *(int *)(lVar21 + 0x678);
    *(int *)(lVar21 + 0x678) = iVar10;
    if (((*(int *)(lVar21 + 0x680) <= iVar10) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
       (*(int *)(lVar21 + 0x684) == 0)) {
      FUN_1800e0ec4(lVar21 + 8,'\0');
    }
  }
  lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  piVar1 = (int *)(lVar21 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(lVar21 + 0x680) <= *(int *)(lVar21 + 0x678))) {
    FUN_1800e0ec4(lVar21 + 8,'\0');
  }
  return;
}

