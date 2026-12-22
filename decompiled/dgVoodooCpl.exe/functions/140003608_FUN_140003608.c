/*
 * FUN_140003608 at 140003608
 * undefined __fastcall FUN_140003608(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4)
 * Address ranges: 140003608-14000427d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140003608(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  char cVar1;
  ushort uVar2;
  ulonglong *puVar3;
  byte bVar4;
  int iVar5;
  LRESULT LVar6;
  HWND pHVar7;
  char *pcVar8;
  LPCSTR pCVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  BOOL BVar18;
  ulonglong uVar19;
  LPCSTR pCVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  CHAR local_488 [32];
  CHAR local_468 [31];
  char cStack_449;
  CHAR local_448 [2];
  char local_446 [1030];
  char *pcVar9;
  
  uVar23 = 0;
  uVar17 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x29f) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x419);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x419,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0xf7)) goto LAB_14000368f;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_14000368f:
      FUN_14000e7b0(param_1,0x419,iVar14);
    }
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x419);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x29f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a0) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3f6);
    uVar15 = (uint)LVar6;
    uVar24 = uVar23;
    if (uVar15 == 0) {
      lVar12 = *(longlong *)(param_1 + 0x88);
      uVar16 = uVar17;
    }
    else {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x3f6,uVar24);
        lVar12 = *(longlong *)(param_1 + 0x88);
        if (iVar5 == *(int *)(lVar12 + 0xfb)) goto LAB_140003771;
        uVar16 = iVar14 + 1;
        uVar24 = (ulonglong)uVar16;
      } while (uVar16 < uVar15);
    }
    if (uVar16 == uVar15) {
      if (*(uint *)(lVar12 + 0xfb) == 0xffffffff) {
        iVar14 = -1;
LAB_140003771:
        FUN_14000e7b0(param_1,0x3f6,iVar14);
      }
      else {
        FUN_140024c48(local_488,"0x%x",(ulonglong)*(uint *)(lVar12 + 0xfb),param_4);
        FUN_14000e4d0(param_1,0x3f6,local_488);
      }
    }
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a0) = 0;
  }
  pCVar20 = "";
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a1) != '\0') {
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0xff);
    pCVar10 = "";
    if (uVar15 != 0xffffffff) {
      pCVar10 = "0x%X";
    }
    FUN_140024c48(local_488,pCVar10,(ulonglong)uVar15,param_4);
    FUN_14000e4d0(param_1,0x416,local_488);
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x416);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a1) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a2) != '\0') {
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x103);
    pCVar10 = "";
    if (uVar15 != 0xffffffff) {
      pCVar10 = "0x%X";
    }
    FUN_140024c48(local_488,pCVar10,(ulonglong)uVar15,param_4);
    FUN_14000e4d0(param_1,0x417,local_488);
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x417);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a2) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a3) != '\0') {
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x107);
    if (uVar15 != 0xffffffff) {
      pCVar20 = "0x%X";
    }
    FUN_140024c48(local_488,pCVar20,(ulonglong)uVar15,param_4);
    FUN_14000e4d0(param_1,0x418,local_488);
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x418);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a3) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a4) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3fa);
    uVar15 = (uint)LVar6;
    uVar24 = uVar23;
    if (uVar15 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x3fa,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1df)) goto LAB_140003984;
        uVar17 = iVar14 + 1;
        uVar24 = (ulonglong)uVar17;
      } while (uVar17 < uVar15);
    }
    if (uVar17 == uVar15) {
      iVar14 = -1;
LAB_140003984:
      FUN_14000e7b0(param_1,0x3fa,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a4) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2a6) != '\0') {
    FUN_14000e550(param_1,0x41a,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1e3)) &
                  0xffffffffffffff01);
    uVar17 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x1e3);
    FUN_14000e550(param_1,0x406,
                  (ulonglong)(CONCAT31((uint3)(uVar17 >> 9),(char)(uVar17 >> 1)) & 0xffffff01));
    FUN_14000e550(param_1,0x407,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x88) + 0x1e3) >> 2 & 0xffffff01));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a6) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a5) != '\0') {
    local_448[0] = '\0';
    uVar24 = uVar23;
    uVar19 = uVar23;
    do {
      lVar12 = *(longlong *)(param_1 + 0x88);
      if ((*(int *)(lVar12 + 0x10b + uVar24 * 0xc) != 0) ||
         (*(int *)(lVar12 + 0x10f + uVar24 * 0xc) != 0)) {
        iVar5 = (int)uVar19;
        uVar19 = (ulonglong)(iVar5 + 1);
        if (iVar5 != 0) {
          pcVar8 = &cStack_449;
          do {
            pcVar9 = pcVar8;
            pcVar8 = pcVar9 + 1;
          } while (*pcVar8 != '\0');
          pcVar8[0] = ',';
          pcVar8[1] = ' ';
          pcVar9[3] = '\0';
        }
        uVar17 = *(uint *)(lVar12 + 0x10b + uVar24 * 0xc);
        if (uVar17 == 0xffffffff) {
          iVar5 = *(int *)(lVar12 + 0x10f + uVar24 * 0xc);
          if (iVar5 == -1) {
            pcVar8 = "max";
          }
          else if (iVar5 == 0x100) {
            pcVar8 = "max_4_3";
          }
          else {
            if (iVar5 != 0x101) goto LAB_140003ada;
            pcVar8 = "max_16_9";
          }
          FUN_140024c48(local_468,pcVar8,0xffffffff,param_4);
        }
        else {
LAB_140003ada:
          param_4 = (ulonglong)*(uint *)(lVar12 + 0x10f + uVar24 * 0xc);
          FUN_140024c48(local_468,"%dx%d",(ulonglong)uVar17,param_4);
        }
        pcVar8 = &cStack_449;
        do {
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        lVar11 = 0;
        do {
          cVar1 = local_468[lVar11];
          pcVar8[lVar11] = cVar1;
          lVar11 = lVar11 + 1;
        } while (cVar1 != '\0');
        uVar17 = *(uint *)(lVar12 + 0x113 + uVar24 * 0xc);
        if (uVar17 != 0) {
          FUN_140024c48(local_468,"@%d",(ulonglong)uVar17,param_4);
          pcVar8 = &cStack_449;
          do {
            pcVar8 = pcVar8 + 1;
          } while (*pcVar8 != '\0');
          lVar12 = 0;
          do {
            cVar1 = local_468[lVar12];
            pcVar8[lVar12] = cVar1;
            lVar12 = lVar12 + 1;
          } while (cVar1 != '\0');
        }
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != 0x10);
    FUN_14000e4d0(param_1,0x415,local_448);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a5) = 0;
  }
  uVar17 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a7) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x411);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x411,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf)) goto LAB_140003be3;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003be3:
      FUN_14000e7b0(param_1,0x411,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a7) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a8) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41b);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41b,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb)) goto LAB_140003c5b;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003c5b:
      FUN_14000e7b0(param_1,0x41b,iVar14);
    }
    iVar5 = *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41b);
    EnableWindow(pHVar7,(uint)(iVar5 != 0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a8) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a9) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41c);
    uVar15 = (uint)LVar6;
    uVar24 = uVar23;
    if (uVar15 == 0) {
      lVar12 = *(longlong *)(param_1 + 0x88);
      uVar16 = uVar17;
    }
    else {
      do {
        iVar5 = FUN_14000e5c0(param_1,0x41c,uVar24);
        lVar12 = *(longlong *)(param_1 + 0x88);
        if (iVar5 == *(int *)(lVar12 + 0x1d3)) {
          FUN_14000e7b0(param_1,0x41c,(int)uVar24);
          goto LAB_140003d49;
        }
        uVar16 = (int)uVar24 + 1;
        uVar24 = (ulonglong)uVar16;
      } while (uVar16 < uVar15);
    }
    if (uVar16 == uVar15) {
      FUN_140024c48(local_488,"%d",(ulonglong)*(uint *)(lVar12 + 0x1d3),param_4);
      FUN_14000e4d0(param_1,0x41c,local_488);
    }
LAB_140003d49:
    if ((*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf) == 0) ||
       (BVar18 = 1, *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb) == 0)) {
      BVar18 = 0;
    }
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
    EnableWindow(pHVar7,BVar18);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a9) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2aa) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41d);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41d,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1d7)) goto LAB_140003de9;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003de9:
      FUN_14000e7b0(param_1,0x41d,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2aa) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ab) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41e);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41e,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1db)) goto LAB_140003e5d;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003e5d:
      FUN_14000e7b0(param_1,0x41e,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ab) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ac) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x410);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x410,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1e7)) goto LAB_140003ed1;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003ed1:
      FUN_14000e7b0(param_1,0x410,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ac) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ad) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41f);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41f,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1eb)) goto LAB_140003f45;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003f45:
      FUN_14000e7b0(param_1,0x41f,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ac) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2ae) != '\0') {
    FUN_14000e550(param_1,0x408,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 499)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ae) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2af) != '\0') {
    FUN_14000e550(param_1,0x409,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 500)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2af) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b0) != '\0') {
    FUN_14000e550(param_1,0x40a,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f5)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b0) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b1) != '\0') {
    FUN_14000e550(param_1,0x40b,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f6)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b1) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b2) != '\0') {
    FUN_14000e550(param_1,0x40f,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f7)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b2) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b3) != '\0') {
    FUN_14000e550(param_1,0x40c,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f8)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b3) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b4) != '\0') {
    FUN_14000e550(param_1,0x420,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f9)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b4) = 0;
  }
  uVar24 = *(ulonglong *)(param_1 + 0x88);
  if (*(char *)(uVar24 + 0x2b5) != '\0') {
    uVar24 = CONCAT71((int7)(uVar24 >> 8),*(undefined1 *)(uVar24 + 0x1fa));
    FUN_14000e550(param_1,0x421,uVar24);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b5) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b6) != '\0') {
    uVar15 = (**(code **)(**(longlong **)(lVar12 + 0x210 + (longlong)*(int *)(lVar12 + 600) * 8) +
                         0x28))();
    uVar19 = uVar23;
    uVar22 = uVar23;
    if (uVar15 != 0) {
      do {
        uVar17 = (uint)uVar22;
        if (0x1f < uVar17) break;
        puVar3 = *(ulonglong **)
                  (*(longlong *)(param_1 + 0x88) + 0x210 +
                  (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
        uVar24 = *puVar3;
        uVar17 = (**(code **)(uVar24 + 0x40))(puVar3,uVar19);
        uVar13 = uVar23;
        uVar21 = uVar22;
        if (uVar17 != 0) {
          do {
            uVar22 = uVar21;
            if (0x1f < (uint)uVar21) break;
            uVar22 = (ulonglong)((uint)uVar21 + 1);
            *(int *)(param_1 + 0x13c + uVar21 * 8) = (int)uVar13;
            uVar16 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar16;
            *(int *)(param_1 + 0x138 + uVar21 * 8) = (int)uVar19;
            uVar21 = uVar22;
          } while (uVar16 < uVar17);
        }
        uVar17 = (uint)uVar22;
        uVar16 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar16;
      } while (uVar16 < uVar15);
    }
    *(undefined4 *)(param_1 + 0x238) = 0;
    do {
      lVar12 = *(longlong *)(param_1 + 0x88);
      uVar2 = (&DAT_140027350)[uVar23];
      if ((*(int *)(lVar12 + 4) == 0) ||
         (uVar24 = uVar24 & 0xffffffffffffff00,
         *(int *)(lVar12 + 4) == *(int *)(param_1 + 0x138 + uVar23 * 8) + 1)) {
        uVar24 = CONCAT71((int7)(uVar24 >> 8),1);
      }
      if ((*(int *)(lVar12 + 8) == 0) ||
         (bVar4 = 0, *(int *)(lVar12 + 8) == *(int *)(param_1 + 0x13c + uVar23 * 8) + 1)) {
        bVar4 = 1;
      }
      if (((uint)uVar23 < uVar17) && ((bVar4 & (byte)uVar24) != 0)) {
        uVar15 = 1 << ((byte)uVar23 & 0x1f);
        *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) | uVar15;
        BVar18 = 1;
      }
      else {
        uVar15 = 1 << ((byte)uVar23 & 0x1f);
        BVar18 = 0;
      }
      pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),(uint)uVar2);
      EnableWindow(pHVar7,BVar18);
      uVar24 = CONCAT71((int7)(uVar24 >> 8),
                        (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x1ef) & uVar15) != 0);
      FUN_14000e550(param_1,(uint)uVar2,uVar24);
      uVar15 = (uint)uVar23 + 1;
      uVar23 = (ulonglong)uVar15;
    } while (uVar15 < 0x20);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b6) = 0;
  }
  return;
}

