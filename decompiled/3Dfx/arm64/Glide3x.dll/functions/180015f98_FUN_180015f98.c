/*
 * FUN_180015f98 at 180015f98
 * undefined __cdecl FUN_180015f98(longlong param_1)
 * Address ranges: 180015f98-180016403
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015f98(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint yTop;
  int yBottom;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  undefined8 local_110;
  longlong *local_108;
  undefined1 auStack_100 [88];
  longlong local_a8;
  undefined1 auStack_a0 [88];
  longlong local_48;
  
  lVar15 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0);
  lVar16 = **(longlong **)(param_1 + 0x10);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar15 + 0x620));
  lVar20 = 0;
  uVar12 = 0;
  if (*(uint *)(lVar15 + 0x650) != 0) {
    do {
      plVar14 = *(longlong **)(*(longlong *)(lVar15 + 0x648) + uVar12 * 8);
      if (*plVar14 == lVar16) {
        lVar20 = plVar14[0x1ae];
        break;
      }
      uVar19 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar19;
    } while (uVar19 < *(uint *)(lVar15 + 0x650));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar15 + 0x620));
  if (lVar20 == param_1) {
    bVar7 = FUN_180055d60(*(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0),
                          *(longlong *)(param_1 + 0x10));
    if (!bVar7) {
      lVar15 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
      uVar19 = *(uint *)(lVar15 + 0x37);
      if ((0xfffffff7 < uVar19) &&
         (uVar19 == *(uint *)(lVar15 + 0x3b) && uVar19 != 0xfffffff9 ||
          *(uint *)(lVar15 + 0x3b) < 0x100)) {
        if (*(int *)(lVar15 + 8) == 0) {
          lVar15 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0);
          uVar12 = 0;
          lVar16 = *(longlong *)(param_1 + 0x10);
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar15 + 0x620));
          plVar14 = *(longlong **)(lVar16 + 8);
          local_110 = (longlong *)0x0;
          (**(code **)(*plVar14 + 0x78))(plVar14,&local_110);
          if (local_110 != (longlong *)0x0) {
            iVar9 = (**(code **)(*local_110 + 0x38))(local_110,auStack_100);
            if (-1 < iVar9) {
              uVar19 = *(uint *)(lVar16 + 0x10);
              local_108 = (longlong *)0x0;
              uVar17 = 0;
              do {
                plVar14 = *(longlong **)(lVar15 + (ulonglong)uVar19 * 0x28 + 0x18);
                iVar9 = (**(code **)(*plVar14 + 0x38))(plVar14,uVar17,&local_108);
                if (iVar9 < 0) break;
                bVar3 = false;
                if (local_108 != (longlong *)0x0) {
                  iVar9 = (**(code **)(*local_108 + 0x38))(local_108,auStack_a0);
                  if ((-1 < iVar9) && (local_48 == local_a8)) {
                    bVar3 = true;
                    uVar12 = uVar17;
                  }
                  (**(code **)(*local_108 + 0x10))();
                }
                uVar17 = (ulonglong)((int)uVar17 + 1);
              } while (!bVar3);
            }
            (**(code **)(*local_110 + 0x10))();
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar15 + 0x620));
        }
        else {
          uVar12 = (ulonglong)(*(int *)(lVar15 + 8) - 1);
        }
        lVar15 = *(longlong *)(param_1 + 8);
        FUN_18000cfa8(lVar15,(uint *)&local_110,(uint)uVar12,0);
        lVar16 = *(longlong *)(lVar15 + 8);
        uVar4 = (uint)local_110;
        uVar5 = local_110._4_4_;
        uVar19 = *(uint *)(lVar16 + 0xa2);
        uVar1 = *(uint *)(lVar16 + 0xa6);
        if ((uVar19 == 0) || (uVar18 = uVar1, uVar1 == 0)) {
          if ((uint)local_110 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800161a4);
            (*pcVar6)();
          }
          uVar13 = 0;
          if ((uint)local_110 != 0) {
            uVar13 = *(uint *)(lVar15 + (uVar12 & 0xffffffff) * 8 + 0x20) / (uint)local_110;
          }
          if (local_110._4_4_ == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800161b8);
            (*pcVar6)();
          }
          uVar10 = 0;
          if (local_110._4_4_ != 0) {
            uVar10 = *(uint *)(lVar15 + (uVar12 & 0xffffffff) * 8 + 0x24) / local_110._4_4_;
          }
          if (uVar13 == 0) {
            uVar13 = 1;
          }
          if (uVar10 == 0) {
            uVar10 = 1;
          }
          if (uVar19 == uVar1) {
            uVar19 = uVar13;
            uVar18 = uVar13;
            if (uVar10 <= uVar13) {
              uVar19 = uVar10;
              uVar18 = uVar10;
            }
          }
          else {
            uVar18 = uVar10;
            if (uVar19 == 0) {
              uVar19 = uVar13;
              uVar18 = uVar1;
            }
          }
        }
        uVar13 = *(uint *)(lVar16 + 0xb6);
        uVar1 = *(uint *)(lVar16 + 0xba);
        uVar10 = *(uint *)(lVar16 + 0xae);
        yTop = *(uint *)(lVar16 + 0xb2);
        uVar11 = uVar1;
        if (uVar13 == 0xffffffff) {
          uVar2 = uVar1 >> 0x10;
          uVar13 = 0;
          uVar11 = 0;
          if ((uVar2 != 0) && (uVar1 = uVar1 & 0xffff, uVar1 != 0)) {
            uVar11 = 0;
            if (uVar2 != 0) {
              uVar11 = (uVar1 * (uint)local_110) / uVar2;
            }
            uVar13 = (uint)local_110;
            if (local_110._4_4_ <= uVar11) {
              if (uVar1 == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180016240);
                (*pcVar6)();
              }
              uVar13 = 0;
              uVar11 = local_110._4_4_;
              if (uVar1 != 0) {
                uVar13 = (uVar2 * local_110._4_4_) / uVar1;
              }
            }
          }
        }
        if (uVar10 == 0xffffffff && yTop == 0xffffffff) {
          uVar10 = (uint)local_110 - uVar13 >> 1;
          yTop = local_110._4_4_ - uVar11 >> 1;
        }
        iVar9 = uVar10 + uVar13;
        if ((iVar9 <= (int)uVar10) || (yBottom = yTop + uVar11, yBottom <= (int)yTop)) {
          yBottom = 0;
          yTop = 0;
          iVar9 = 0;
          uVar10 = 0;
        }
        SetRect((LPRECT)(lVar15 + 0xcc),uVar10,yTop,iVar9,yBottom);
        lVar15 = *(longlong *)(param_1 + 8);
        if ((((uVar4 != *(uint *)(lVar15 + 0xb0)) || (uVar5 != *(uint *)(lVar15 + 0xb4))) ||
            (uVar19 != *(uint *)(lVar15 + 0xb8))) || (uVar18 != *(uint *)(lVar15 + 0xbc))) {
          *(uint *)(lVar15 + 0xb0) = uVar4;
          *(uint *)(*(longlong *)(param_1 + 8) + 0xb4) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 8) + 0xb8) = uVar19;
          *(uint *)(*(longlong *)(param_1 + 8) + 0xbc) = uVar18;
          FUN_180013eb8(*(longlong **)(param_1 + 8));
        }
      }
    }
    lVar15 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
    uVar19 = *(uint *)(lVar15 + 0xc6) & 1 | 2;
    if (bVar7) {
      uVar19 = *(uint *)(lVar15 + 0xc2) >> 2 & 1;
    }
    uVar12 = FUN_180055dd8(*(longlong **)(*(longlong *)(param_1 + 8) + 0x29f0),
                           *(undefined8 **)(param_1 + 0x10),uVar19,*(int *)(lVar15 + 8));
    if ((uVar12 & 1) != 0) {
      if (!bVar7) {
        lVar16 = *(longlong *)(param_1 + 8);
        lVar15 = 0x1de8;
        if (*(char *)(*(longlong *)(lVar16 + 8) + 0x50) != '\0') {
          lVar15 = 0x11e8;
        }
        FUN_1800563b0(*(undefined8 *)(lVar16 + 0x29f0),*(undefined8 *)(param_1 + 0x10),
                      lVar16 + lVar15,(undefined8 *)(lVar16 + 0x29e8));
      }
      lVar15 = *(longlong *)(param_1 + 8);
      if (bVar7) {
        if (*(char *)(lVar15 + 0xef) == '\0') {
          ShowCursor(1);
          *(undefined1 *)(lVar15 + 0xef) = 1;
        }
      }
      else if (*(char *)(lVar15 + 0xef) != '\0') {
        ShowCursor(0);
        *(undefined1 *)(lVar15 + 0xef) = 0;
      }
      cVar8 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 8) + 0x10) + 8))();
      if (cVar8 != '\0') {
        *(bool *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) = bVar7;
        (**(code **)**(undefined8 **)(*(longlong *)(param_1 + 8) + 0x10))();
      }
      *(bool *)(param_1 + 0x12e) = !bVar7;
    }
    FUN_180015560(param_1);
  }
  return;
}

