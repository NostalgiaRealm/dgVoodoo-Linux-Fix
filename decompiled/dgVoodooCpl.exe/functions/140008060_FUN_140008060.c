/*
 * FUN_140008060 at 140008060
 * undefined __fastcall FUN_140008060(longlong param_1, undefined8 param_2, wchar_t * param_3)
 * Address ranges: 140008060-140008a5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140008060(longlong param_1,undefined8 param_2,wchar_t *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  HWND pHVar6;
  LRESULT LVar7;
  int *piVar8;
  BOOL bEnable;
  undefined8 uVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  uint uVar13;
  wchar_t *pwVar14;
  ulonglong uVar15;
  uint uVar16;
  char *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  CHAR local_2c8 [128];
  wchar_t local_248 [32];
  wchar_t local_208 [228];
  BOOL bEnable_00;
  
  pwVar12 = (wchar_t *)0x0;
  piVar8 = *(int **)(param_1 + 0x88);
  bVar3 = false;
  uVar19 = 1;
  uVar18 = 1;
  bEnable_00 = 1;
  uVar13 = 0;
  if (piVar8[0x95] != *piVar8) {
    uVar5 = uVar13;
    if (*piVar8 == 0) {
      pwVar10 = pwVar12;
      pwVar11 = pwVar12;
      pwVar14 = pwVar12;
      if (piVar8[0x94] != 0) {
        do {
          uVar5 = (**(code **)(**(longlong **)(piVar8 + (longlong)pwVar10 * 2 + 0x84) + 8))();
          piVar8 = *(int **)(param_1 + 0x88);
          if ((byte)pwVar11[0xa0013ec4] < (byte)(&DAT_140027d88)[uVar5]) {
            pwVar11 = (wchar_t *)(ulonglong)uVar5;
            uVar16 = (uint)pwVar10;
          }
          else {
            uVar16 = (uint)pwVar14;
          }
          uVar5 = (uint)pwVar10 + 1;
          pwVar10 = (wchar_t *)(ulonglong)uVar5;
          pwVar14 = (wchar_t *)(ulonglong)uVar16;
        } while (uVar5 < (uint)piVar8[0x94]);
        if (uVar16 != 0) {
          uVar5 = uVar16;
        }
      }
    }
    else {
      pwVar11 = pwVar12;
      if (piVar8[0x94] != 0) {
        do {
          uVar5 = (uint)pwVar11;
          iVar20 = (**(code **)(**(longlong **)(piVar8 + (longlong)pwVar11 * 2 + 0x84) + 8))();
          piVar8 = *(int **)(param_1 + 0x88);
          if (*piVar8 == iVar20) break;
          uVar5 = uVar5 + 1;
          pwVar11 = (wchar_t *)(ulonglong)uVar5;
        } while (uVar5 < (uint)piVar8[0x94]);
      }
    }
    bVar3 = false;
    if (uVar5 == piVar8[0x94]) {
      param_3 = (wchar_t *)0xffffffff;
      FUN_14000e7b0(param_1,0x3eb,-1);
    }
    else {
      uVar16 = piVar8[0x96];
      if (uVar5 != uVar16) {
        if (uVar16 != 0xffffffff) {
          (**(code **)(**(longlong **)(piVar8 + (longlong)(int)uVar16 * 2 + 0x84) + 0x20))();
          *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 4) = 0;
          *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 8) = 0;
        }
        uVar16 = -(uint)(**(int **)(param_1 + 0x88) != 0) & uVar5 + 1;
        param_3 = (wchar_t *)(ulonglong)uVar16;
        FUN_14000e7b0(param_1,0x3eb,uVar16);
        uVar15 = (ulonglong)uVar5;
        cVar4 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar15 * 8) +
                            0x18))();
        if (cVar4 != '\0') {
          *(uint *)(*(longlong *)(param_1 + 0x88) + 600) = uVar5;
          pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
          SendMessageW(pHVar6,0x14b,0,0);
          uVar5 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar15 * 8) +
                              0x28))();
          param_3 = L"All of them";
          FUN_14000e720(param_1,0x3ec,0x140027d58,0);
          pwVar11 = pwVar12;
          if (uVar5 != 0) {
            do {
              plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar15 * 8);
              (**(code **)(*plVar1 + 0x30))(plVar1,pwVar11,local_248);
              uVar16 = (int)pwVar11 + 1;
              pwVar11 = (wchar_t *)(ulonglong)uVar16;
              param_3 = local_248;
              FUN_14000e720(param_1,0x3ec,(LPARAM)param_3,(ulonglong)uVar16);
            } while (uVar16 < uVar5);
          }
        }
        bVar3 = true;
      }
    }
    (*(undefined4 **)(param_1 + 0x88))[0x95] = **(undefined4 **)(param_1 + 0x88);
    iVar20 = **(int **)(param_1 + 0x88);
    if (((iVar20 == 1) || (iVar20 == 2)) || (iVar20 == 4)) {
      pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x406);
      bEnable = bEnable_00;
    }
    else {
      pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x406);
      bEnable = 0;
    }
    EnableWindow(pHVar6,bEnable);
  }
  iVar20 = *(int *)(*(longlong *)(param_1 + 0x88) + 600);
  if (iVar20 == -1) {
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
    SendMessageW(pHVar6,0x14b,0,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
    SendMessageW(pHVar6,0x14b,0,0);
    FUN_14000e690(param_1,0x3ec,0x140027d78,0);
    FUN_14000e690(param_1,0x3ee,0x140027d78,0);
    FUN_14000e7b0(param_1,0x3ec,0);
    param_3 = (wchar_t *)0x0;
    FUN_14000e7b0(param_1,0x3ee,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
    EnableWindow(pHVar6,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
    EnableWindow(pHVar6,0);
    if (*(int *)(*(longlong *)(param_1 + 0x88) + 0x250) != 0) goto LAB_1400085d0;
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3eb);
    SendMessageW(pHVar6,0x14b,0,0);
    FUN_14000e690(param_1,0x3eb,0x140027d78,0);
    pcVar17 = (char *)0x0;
    FUN_14000e7b0(param_1,0x3eb,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3eb);
    bEnable_00 = 0;
  }
  else {
    uVar5 = (**(code **)(**(longlong **)
                           (*(longlong *)(param_1 + 0x88) + 0x210 + (longlong)iVar20 * 8) + 0x28))()
    ;
    lVar2 = *(longlong *)(param_1 + 0x88);
    pwVar11 = pwVar12;
    do {
      uVar16 = (uint)pwVar11;
      if (*(uint *)(lVar2 + 4) == uVar16) break;
      uVar16 = uVar16 + 1;
      pwVar11 = (wchar_t *)(ulonglong)uVar16;
    } while (uVar16 <= uVar5);
    if (((uVar16 == uVar5 + 1) || (uVar16 == *(uint *)(lVar2 + 0x25c))) && (!bVar3))
    goto LAB_1400085d0;
    *(uint *)(lVar2 + 0x25c) = uVar16;
    FUN_14000e7b0(param_1,0x3ec,uVar16);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
    SendMessageW(pHVar6,0x14b,0,0);
    pcVar17 = "Default";
    FUN_14000e690(param_1,0x3ee,0x140027d70,0);
    if (uVar16 != 0) {
      iVar20 = uVar16 - 1;
      plVar1 = *(longlong **)
                (*(longlong *)(param_1 + 0x88) + 0x210 +
                (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
      cVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,iVar20);
      uVar5 = 0;
      if (cVar4 == '\0') {
        plVar1 = *(longlong **)
                  (*(longlong *)(param_1 + 0x88) + 0x210 +
                  (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
        uVar5 = (**(code **)(*plVar1 + 0x40))(plVar1,iVar20);
        pwVar11 = pwVar12;
        if (uVar5 != 0) {
          do {
            plVar1 = *(longlong **)
                      (*(longlong *)(param_1 + 0x88) + 0x210 +
                      (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
            (**(code **)(*plVar1 + 0x48))(plVar1,iVar20,pwVar11,local_248);
            uVar13 = (int)pwVar11 + 1;
            pwVar11 = (wchar_t *)(ulonglong)uVar13;
            pcVar17 = (char *)local_208;
            FUN_14000e720(param_1,0x3ee,(LPARAM)pcVar17,(ulonglong)uVar13);
          } while (uVar13 < uVar5);
        }
        uVar19 = uVar5 + 1;
        uVar13 = 0;
        if (uVar19 == 0) goto LAB_140008435;
      }
      pwVar11 = pwVar12;
      do {
        uVar13 = (uint)pwVar11;
        if (*(uint *)(*(longlong *)(param_1 + 0x88) + 8) == uVar13) break;
        uVar13 = uVar13 + 1;
        pwVar11 = (wchar_t *)(ulonglong)uVar13;
      } while (uVar13 < uVar19);
    }
LAB_140008435:
    if (uVar13 != uVar5 + 1) {
      pcVar17 = (char *)(ulonglong)uVar13;
      FUN_14000e7b0(param_1,0x3ee,uVar13);
    }
    cVar4 = (**(code **)(**(longlong **)(param_1 + 0x90) + 0x18))();
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3eb);
    EnableWindow(pHVar6,(uint)(cVar4 != '\0'));
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
    EnableWindow(pHVar6,(uint)(cVar4 != '\0'));
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
  }
  EnableWindow(pHVar6,bEnable_00);
  param_3 = (wchar_t *)pcVar17;
LAB_1400085d0:
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x265) != '\0') {
    cVar4 = *(char *)(*(longlong *)(param_1 + 0x88) + 0x20);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ed);
    SendMessageW(pHVar6,0xf1,(ulonglong)(cVar4 == '\0'),0);
    param_3 = (wchar_t *)(ulonglong)(*(char *)(*(longlong *)(param_1 + 0x88) + 0x20) != '\0');
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f0);
    SendMessageW(pHVar6,0xf1,(WPARAM)param_3,0);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x265) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x266) != '\0') {
    LVar7 = FUN_14000e580(param_1,0x3ef);
    if ((uint)LVar7 != 0) {
      do {
        param_3 = pwVar12;
        iVar20 = FUN_14000e5c0(param_1,0x3ef,(ulonglong)pwVar12);
        if (iVar20 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1c)) {
          FUN_14000e7b0(param_1,0x3ef,(int)pwVar12);
          param_3 = pwVar12;
          break;
        }
        uVar13 = (int)pwVar12 + 1;
        pwVar12 = (wchar_t *)(ulonglong)uVar13;
      } while (uVar13 < (uint)LVar7);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x266) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x267) != '\0') {
    FUN_14000e550(param_1,0x401,
                  CONCAT71((int7)((ulonglong)param_3 >> 8),
                           *(int *)(*(longlong *)(param_1 + 0x88) + 0x18) == 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x267) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x268) != '\0') {
    FUN_14000e550(param_1,0x402,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x22)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x268) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x26b) != '\0') {
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f3);
    SendMessageW(pHVar6,0x406,0,0x1900000);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f3);
    SendMessageW(pHVar6,0x414,100,0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0xc);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f3);
    uVar15 = (ulonglong)uVar13;
    SendMessageW(pHVar6,0x405,1,uVar15);
    FUN_140024c48(local_2c8,"%d%%",(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x88) + 0xc),uVar15)
    ;
    FUN_14000e4d0(param_1,0x3ff,local_2c8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26b) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x26c) != '\0') {
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f4);
    SendMessageW(pHVar6,0x406,0,0x1900000);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f4);
    SendMessageW(pHVar6,0x414,100,0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x10);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f4);
    uVar15 = (ulonglong)uVar13;
    uVar9 = 0x405;
    SendMessageW(pHVar6,0x405,1,uVar15);
    FUN_140007fe8(param_1,uVar9,uVar18,uVar15);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26c) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x26d) != '\0') {
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f5);
    SendMessageW(pHVar6,0x406,0,0x1900000);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f5);
    SendMessageW(pHVar6,0x414,100,0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x14);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f5);
    uVar15 = (ulonglong)uVar13;
    SendMessageW(pHVar6,0x405,1,uVar15);
    FUN_140024c48(local_2c8,"%d%%",(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x88) + 0x14),uVar15
                 );
    FUN_14000e4d0(param_1,0x405,local_2c8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26d) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x26e) != '\0') {
    FUN_14000e550(param_1,0x406,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x26)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26e) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x26f) != '\0') {
    FUN_14000e550(param_1,0x3fe,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x21)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26f) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x270) != '\0') {
    FUN_14000e550(param_1,0x403,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x23)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x270) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x271) != '\0') {
    FUN_14000e550(param_1,0x404,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x24)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x271) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x272) != '\0') {
    FUN_14000e550(param_1,0x40a,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x25)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x272) = 0;
  }
  return;
}

