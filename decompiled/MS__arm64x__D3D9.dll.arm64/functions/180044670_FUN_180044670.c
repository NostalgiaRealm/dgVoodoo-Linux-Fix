/*
 * FUN_180044670 at 180044670
 * undefined FUN_180044670(void)
 * Address ranges: 180044670-18004468f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044670(undefined4 param_1,longlong param_2,uint param_3,longlong param_4,uint param_5,
                  uint param_6,undefined4 param_7,longlong param_8)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  longlong lVar16;
  ulonglong *puVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong *plVar21;
  longlong *plVar22;
  float fVar23;
  undefined8 uStack_1a0;
  float fStack_198;
  float fStack_194;
  uint uStack_190;
  uint uStack_18c;
  longlong lStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  uint uStack_170;
  uint uStack_16c;
  int aiStack_168 [66];
  
  lStack_180 = param_2 + 0x4000;
  if (0x1000 < param_3 * 6) {
    (*__imp_KERNEL32_dll_DebugBreak)();
    return;
  }
  FUN_1800417c0();
  lVar16 = 0;
  if (param_8 != 0) {
    lVar16 = param_8 + -0x100;
  }
  lVar1 = param_2 + 0xfcc0;
  plVar21 = *(longlong **)(param_2 + 0xfcc0);
  if (plVar21 == (longlong *)0x0) {
    plVar21 = *(longlong **)(param_2 + 0xfce0);
  }
  if ((param_8 == 0) && (plVar21 != (longlong *)0x0)) {
    FUN_1800435d0(param_2,0,0,0);
    lVar16 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
    *(int *)(lVar16 + 0x684) = *(int *)(lVar16 + 0x684) + 1;
    if ((param_5 & 1) != 0) {
      lVar16 = 0;
      uStack_1a0 = plVar21;
      uStack_190 = param_3;
      uStack_18c = param_6;
      lStack_188 = param_4;
      do {
        plVar21 = *(longlong **)(lVar1 + lVar16 * 8);
        if (plVar21 != (longlong *)0x0) {
          uStack_178 = 0;
          uVar9 = *(uint *)(param_2 + 0xfce8 + lVar16 * 4);
          uStack_170 = *(uint *)((longlong)plVar21 + 0x24) >> (ulonglong)(uVar9 & 0x1f);
          if (uStack_170 == 0) {
            uStack_170 = 1;
          }
          uStack_16c = *(uint *)(plVar21 + 5) >> (ulonglong)(uVar9 & 0x1f);
          if (uStack_16c == 0) {
            uStack_16c = 1;
          }
          (**(code **)(*plVar21 + 0x18))
                    (plVar21,uVar9 + *(int *)((longlong)plVar21 + 0x3c) *
                                     *(int *)(param_2 + 0xfcf8 + lVar16 * 4),&uStack_178);
          plVar21 = *(longlong **)(lVar1 + lVar16 * 8);
          uVar10 = (**(code **)(*plVar21 + 0x108))(plVar21);
          iVar3 = *(int *)(param_2 + 0xfcf8 + lVar16 * 4);
          uVar14 = *(uint *)(param_2 + 0xfa10);
          uVar9 = 0;
          iVar7 = *(int *)((longlong)plVar21 + 0x3c);
          iVar4 = *(int *)(param_2 + 0xfce8 + lVar16 * 4);
          if (uVar14 == 0) {
LAB_180044838:
            puVar15 = &DAT_00000007;
          }
          else {
            uVar8 = uVar14;
            do {
              uVar13 = uVar8 + uVar9 >> 1;
              uVar12 = *(ulonglong *)(*(longlong *)(param_2 + 0xfa08) + (ulonglong)uVar13 * 0x18);
              uVar6 = uVar13;
              if (uVar12 <= uVar10) {
                if (uVar10 <= uVar12) break;
                uVar9 = uVar13 + 1;
                uVar13 = uVar9;
                uVar6 = uVar8;
              }
              uVar8 = uVar6;
            } while (uVar8 != uVar9);
            if ((uVar13 == uVar14) ||
               (puVar17 = (ulonglong *)(*(longlong *)(param_2 + 0xfa08) + (ulonglong)uVar13 * 0x18),
               puVar15 = (undefined1 *)((longlong)puVar17 + 0x17), *puVar17 != uVar10))
            goto LAB_180044838;
          }
          *puVar15 = 1;
          *(undefined1 *)(param_2 + 0x1018b) = 1;
          lVar18 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
          if ((*(longlong *)(lVar18 + 0xb10) != 0) && (uVar10 != 0)) {
            iVar4 = iVar4 + iVar3 * iVar7;
            iVar7 = FUN_1800ed3e0(*(undefined8 *)(lVar18 + 0xb18),uVar10,iVar4,0,
                                  *(longlong *)(lVar18 + 0xb10),lVar18,4,
                                  *(undefined8 *)(lVar18 + 0xb78));
            if (*(int *)(*(longlong *)(lVar18 + 0xb10) + 0x30) != 3 && iVar7 != 4) {
              FUN_1800e3d38(lVar18,uVar10,iVar4,iVar7,4);
            }
          }
        }
        lVar16 = lVar16 + 1;
        param_4 = lStack_188;
        plVar21 = uStack_1a0;
        param_3 = uStack_190;
        param_6 = uStack_18c;
      } while (lVar16 != 4);
    }
    if (((param_5 & 6) != 0) && (*(longlong *)(param_2 + 0xfce0) != 0)) {
      FUN_18003c030(param_2);
      plVar22 = *(longlong **)(param_2 + 0xfce0);
      uStack_1a0 = plVar22;
      lStack_188 = (**(code **)(*plVar22 + 0x108))(plVar22);
      if ((param_5 >> 1 & 1) != 0) {
        FUN_18003c880(param_2,lStack_188,
                      *(int *)(param_2 + 0xfd08) +
                      *(int *)(param_2 + 0xfd0c) * *(int *)((longlong)plVar22 + 0x3c));
        *(undefined1 *)(param_2 + 0x1018b) = 1;
        FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548));
      }
      if ((param_5 >> 2 & 1) != 0) {
        FUN_18003c880(param_2,lStack_188,
                      *(int *)(param_2 + 0xfd08) +
                      (*(int *)(param_2 + 0xfd0c) + *(int *)((longlong)uStack_1a0 + 0x34)) *
                      *(int *)((longlong)uStack_1a0 + 0x3c));
        *(undefined1 *)(param_2 + 0x1018b) = 1;
        FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548));
      }
    }
    uVar9 = *(uint *)((longlong)plVar21 + 0x24);
    uVar8 = (**(code **)(*plVar21 + 0x40))(plVar21,0);
    uVar14 = *(uint *)(plVar21 + 5);
    fVar23 = (float)uVar8 / (float)uVar9;
    uVar9 = (**(code **)(*plVar21 + 0x48))(plVar21,0);
    uVar10 = 0;
    if (param_3 != 0) {
      do {
        piVar2 = (int *)(param_4 + uVar10 * 0x10);
        iVar3 = piVar2[1];
        uVar8 = (int)uVar10 + 1;
        iVar7 = piVar2[2];
        iVar4 = piVar2[3];
        aiStack_168[uVar10 * 4] = (int)((float)*piVar2 * fVar23);
        aiStack_168[uVar10 * 4 + 1] = (int)((float)iVar3 * ((float)uVar9 / (float)uVar14));
        aiStack_168[uVar10 * 4 + 2] = (int)((float)iVar7 * fVar23);
        aiStack_168[uVar10 * 4 + 3] = (int)((float)iVar4 * ((float)uVar9 / (float)uVar14));
        uVar10 = (ulonglong)uVar8;
      } while (uVar8 < param_3);
    }
    if ((param_5 & 1) != 0) {
      if (*(int *)(lStack_180 + 0x299c) == 0) {
        uVar14 = param_6 >> 0x10 & 0xff;
        uVar8 = param_6 >> 8 & 0xff;
        uVar13 = 0xff;
        uVar9 = param_6 & 0xff;
      }
      else {
        uVar14 = *(uint *)(lStack_180 + 0x29b0) & param_6 >> 0x10;
        uVar8 = *(uint *)(lStack_180 + 0x29b4) & param_6 >> 8;
        uVar13 = *(uint *)(lStack_180 + 0x29bc);
        uVar9 = *(uint *)(lStack_180 + 0x29b8) & param_6;
      }
      uStack_1a0 = (longlong *)CONCAT44((float)uVar8 / 255.0,(float)uVar14 / 255.0);
      lVar16 = 0;
      fStack_198 = (float)uVar9 / 255.0;
      fStack_194 = (float)(uVar13 & param_6 >> 0x18) / 255.0;
      do {
        if (*(longlong *)(lVar1 + lVar16 * 8) != 0) {
          uVar19 = *(undefined8 *)(param_2 + 0xfba0 + lVar16 * 8);
          lVar18 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
          iVar7 = *(int *)(lVar18 + 0xb28);
          if (iVar7 != 0) {
            iVar3 = *(int *)(lVar18 + 0x67c);
            lVar11 = *(longlong *)(lVar18 + 0xb20);
            *(int *)(lVar18 + 0x67c) = iVar3 + 1;
            if (((iVar3 == 0) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
               (*(int *)(lVar18 + 0xba8) != 0)) {
              uVar10 = 0;
              lStack_180 = lVar11;
              do {
                (**(code **)**(undefined8 **)(*(longlong *)(lVar18 + 0xba0) + uVar10 * 8))();
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar9;
                lVar11 = lStack_180;
              } while (uVar9 < *(uint *)(lVar18 + 0xba8));
            }
            (**(code **)(**(longlong **)(lVar18 + 0x688) + 0xd0))
                      (*(longlong **)(lVar18 + 0x688),iVar7,lVar11);
            *(undefined4 *)(lVar18 + 0xb28) = 0;
          }
          iVar7 = *(int *)(lVar18 + 0x67c);
          *(int *)(lVar18 + 0x67c) = iVar7 + 1;
          if (((iVar7 == 0) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
             (uVar10 = 0, *(int *)(lVar18 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar18 + 0xba0) + uVar10 * 8))();
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while (uVar9 < *(uint *)(lVar18 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar18 + 0x688) + 0x180))
                    (*(longlong **)(lVar18 + 0x688),uVar19,&uStack_1a0,param_3,aiStack_168);
          cVar5 = *(char *)(lVar18 + 0x674);
          *(undefined1 *)(lVar18 + 0x674) = 0;
          iVar7 = 8;
          if (cVar5 == '\0') {
            iVar7 = 1;
          }
          iVar7 = iVar7 + *(int *)(lVar18 + 0x678);
          *(int *)(lVar18 + 0x678) = iVar7;
          if (((*(int *)(lVar18 + 0x680) <= iVar7) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
             (*(int *)(lVar18 + 0x684) == 0)) {
            FUN_1800e4308(lVar18 + 8,0);
          }
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 != 4);
    }
    if (((param_5 & 6) != 0) && (*(longlong *)(param_2 + 0xfce0) != 0)) {
      uVar19 = *(undefined8 *)(param_2 + 0xfcb0);
      lVar16 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
      iVar7 = *(int *)(lVar16 + 0xb28);
      if (iVar7 != 0) {
        iVar3 = *(int *)(lVar16 + 0x67c);
        uVar20 = *(undefined8 *)(lVar16 + 0xb20);
        *(int *)(lVar16 + 0x67c) = iVar3 + 1;
        if (((iVar3 == 0) && (*(longlong *)(lVar16 + 0xb10) != 0)) &&
           (uVar10 = 0, *(int *)(lVar16 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar16 + 0xba0) + uVar10 * 8))();
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(lVar16 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar16 + 0x688) + 0xd0))
                  (*(longlong **)(lVar16 + 0x688),iVar7,uVar20);
        *(undefined4 *)(lVar16 + 0xb28) = 0;
      }
      iVar7 = *(int *)(lVar16 + 0x67c);
      *(int *)(lVar16 + 0x67c) = iVar7 + 1;
      if (((iVar7 == 0) && (*(longlong *)(lVar16 + 0xb10) != 0)) &&
         (uVar10 = 0, *(int *)(lVar16 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar16 + 0xba0) + uVar10 * 8))();
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
        } while (uVar9 < *(uint *)(lVar16 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar16 + 0x688) + 0x178))
                (param_1,*(longlong **)(lVar16 + 0x688),uVar19,param_5 >> 1 & 3,param_7,param_3,
                 aiStack_168);
      cVar5 = *(char *)(lVar16 + 0x674);
      *(undefined1 *)(lVar16 + 0x674) = 0;
      iVar7 = 8;
      if (cVar5 == '\0') {
        iVar7 = 1;
      }
      iVar7 = iVar7 + *(int *)(lVar16 + 0x678);
      *(int *)(lVar16 + 0x678) = iVar7;
      if (((*(int *)(lVar16 + 0x680) <= iVar7) && (*(longlong *)(lVar16 + 0xb10) != 0)) &&
         (*(int *)(lVar16 + 0x684) == 0)) {
        FUN_1800e4308(lVar16 + 8,0);
      }
    }
    lVar16 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
    iVar7 = *(int *)(lVar16 + 0x684) + -1;
    *(int *)(lVar16 + 0x684) = iVar7;
    if ((iVar7 == 0) && (*(int *)(lVar16 + 0x680) <= *(int *)(lVar16 + 0x678))) {
      FUN_1800e4308(lVar16 + 8,0);
    }
  }
  else {
    FUN_180043270(param_2,param_3 * 6,param_5,param_6,param_7,lVar16);
    *(undefined4 *)(param_2 + 0x10180) = 1;
    *(undefined1 *)(param_2 + 0x10184) = 0;
    FUN_18005a9b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

