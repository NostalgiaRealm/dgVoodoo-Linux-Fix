/*
 * FUN_180012228 at 180012228
 * LRESULT __cdecl FUN_180012228(undefined8 * param_1, longlong param_2, longlong param_3, HWND param_4, uint param_5, WPARAM param_6, int * param_7)
 * Address ranges: 180012228-180012783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_180012228(undefined8 *param_1,longlong param_2,longlong param_3,HWND param_4,
                     uint param_5,WPARAM param_6,int *param_7)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  LRESULT LVar9;
  longlong lVar10;
  HWND pHVar11;
  LPRECT ptVar12;
  uint uVar13;
  tagRECT tStack_60;
  
  cVar7 = *(char *)(param_2 + 0xa0c);
  if ((param_5 - 0x201 < 4) && ((9U >> (ulonglong)(param_5 - 0x201 & 0x1f) & 1) != 0)) {
    if (cVar7 == '\0') {
      *(undefined1 *)(param_1 + 0xd) = 0;
LAB_180012288:
      cVar7 = '\x01';
    }
  }
  else {
    if (param_5 == 6) {
      if (param_6 != 0) {
LAB_180012318:
        if (*(char *)(param_1 + 0xd) == '\0') goto LAB_180012288;
      }
    }
    else {
      if (param_5 != 0x1c) {
        if (param_5 == 0x21) {
          *(undefined1 *)(param_1 + 0xd) = 1;
        }
        else if (((param_5 == 0x46) && (*(longlong *)(param_3 + 0x30) == 0)) &&
                (cVar4 = (**(code **)(*(longlong *)param_1[3] + 0x48))(), cVar4 != '\0')) {
          cVar4 = (**(code **)(*(longlong *)param_1[3] + 0x50))();
          uVar13 = 3;
          if (cVar4 == '\0') {
            uVar13 = 0x207;
          }
          param_7[8] = uVar13 | param_7[8];
        }
        goto LAB_180012324;
      }
      if (param_6 == 1) goto LAB_180012318;
    }
    cVar7 = '\0';
  }
LAB_180012324:
  if (*(char *)(param_2 + 0xa0c) != cVar7) {
    *(char *)(param_2 + 0xa0c) = cVar7;
    iVar8 = *(int *)(param_3 + 0x40);
    if (cVar7 == '\0') {
      *(int *)(param_3 + 0x40) = iVar8 + 1;
      iVar8 = ShowCursor(1);
      while (iVar8 < 0) {
        *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
        iVar8 = ShowCursor(1);
      }
    }
    else {
      while (iVar8 != 0) {
        ShowCursor(0);
        iVar8 = *(int *)(param_3 + 0x40) + -1;
        *(int *)(param_3 + 0x40) = iVar8;
      }
    }
  }
  if ((((param_5 - 0xa1 < 6) || ((param_5 < 6 && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))
       ) || ((param_5 < 0x15 && ((0x108000U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) ||
     ((param_5 - 0x46 < 2 || (param_5 - 0x231 < 2)))) goto LAB_18001243c;
  if (param_5 == 0x104) {
    if ((param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0)) goto LAB_180012520;
    goto LAB_180012778;
  }
  if (param_5 == 0x113) {
    if (param_6 != 0xaaaa) goto LAB_180012520;
    cVar7 = (**(code **)(param_1[1] + 8))(param_1 + 1);
    if (cVar7 == '\0') {
      bVar5 = 0;
LAB_180012758:
      bVar6 = 0;
    }
    else {
      bVar5 = (**(code **)(*(longlong *)param_1[3] + 0x48))();
      if (*(char *)((longlong)param_1 + 0x67) != '\0') {
        *(undefined1 *)((longlong)param_1 + 0x67) = 0;
        *(bool *)(param_2 + 0x820) = bVar5 == 0;
        (**(code **)*param_1)(param_1);
      }
      if ((bVar5 == 0) && (*(char *)(param_2 + 0x820) != '\0')) {
        FUN_180007f10(param_2,param_4,param_3);
      }
      (**(code **)(*(longlong *)param_1[3] + 0x30))();
      if (*(char *)(param_3 + 0x55) == '\0') goto LAB_180012758;
      bVar6 = 1;
    }
    FUN_180012f10((longlong)param_1,bVar6,bVar5);
LAB_180012764:
    LVar9 = 0;
  }
  else {
    if (param_5 == 0x200) {
LAB_180012518:
      if (*(char *)(param_2 + 0xa0c) != '\0') goto LAB_180012520;
    }
    else if (param_5 == 0x214) {
      ptVar12 = FUN_180007d28(param_2,&tStack_60,param_4,*(longlong **)(param_3 + 0x10),
                              (undefined8 *)param_7,param_6);
      LVar1 = ptVar12->bottom;
      LVar2 = ptVar12->left;
      LVar3 = ptVar12->top;
      param_7[2] = ptVar12->right;
      param_7[3] = LVar1;
      param_7[0] = LVar2;
      param_7[1] = LVar3;
      *(int *)(param_3 + 0x18) = param_7[2] - *param_7;
      *(int *)(param_3 + 0x1c) = param_7[3] - param_7[1];
    }
    else {
      if (param_5 != 0x216) {
        if (param_5 == 0x1c) {
          if (param_6 == 0) {
            pHVar11 = GetCapture();
            *(HWND *)(param_2 + 0x120) = pHVar11;
            ReleaseCapture();
          }
          else {
            SetCapture(*(HWND *)(param_2 + 0x120));
          }
          *(undefined1 *)((longlong)param_1 + 0x67) = 1;
LAB_18001257c:
          if (*(char *)(param_3 + 0x55) == '\0') {
            bVar5 = (**(code **)(*(longlong *)param_1[3] + 0x48))();
            bVar6 = (**(code **)(param_1[1] + 8))(param_1 + 1);
            FUN_180012f10((longlong)param_1,bVar6,bVar5);
          }
          if ((*(char *)(param_2 + 0x857) == '\0') && (*(longlong *)(param_3 + 0x30) == 0))
          goto LAB_18001243c;
        }
        else {
          if (param_5 == 0x20) goto LAB_180012518;
          if (param_5 == 0x21) {
            if ((*(char *)(param_2 + 0x857) == '\0') && (*(longlong *)(param_3 + 0x30) == 0)) {
              lVar10 = DefWindowProcW(param_4,0x21,param_6,(LPARAM)param_7);
            }
            else {
              lVar10 = CallWindowProcW(*(WNDPROC *)(param_3 + 0x20),param_4,0x21,param_6,
                                       (LPARAM)param_7);
            }
            if (*(char *)(param_3 + 0x55) != '\0') {
              return lVar10;
            }
            if (1 < lVar10 - 1U) {
              return lVar10;
            }
            bVar5 = (**(code **)(*(longlong *)param_1[3] + 0x48))();
            bVar6 = (**(code **)(param_1[1] + 8))(param_1 + 1);
            FUN_180012f10((longlong)param_1,bVar6,bVar5);
            return lVar10;
          }
          if (param_5 == 6) goto LAB_18001257c;
          if (param_5 == 0x85) goto LAB_18001243c;
        }
        if (param_5 != 0x400 || param_6 != 0x44454745) {
LAB_180012520:
          LVar9 = CallWindowProcW(*(WNDPROC *)(param_3 + 0x20),param_4,param_5,param_6,
                                  (LPARAM)param_7);
          return LVar9;
        }
        iVar8 = FUN_180063ef0((uint *)((longlong)param_1 + 0x5c));
        if (iVar8 == 1) {
          if (param_7 == (int *)0x0) {
            cVar7 = (**(code **)(*(longlong *)param_1[3] + 0x48))();
            if (cVar7 == '\0') goto LAB_180012778;
          }
          else if ((param_7 == (int *)0x1) &&
                  (cVar7 = (**(code **)(*(longlong *)param_1[3] + 0x48))(), cVar7 != '\0')) {
LAB_180012778:
            FUN_180013140((longlong)param_1);
          }
        }
        else {
          Sleep(1000);
          PostMessageW(param_4,param_5,param_6,(LPARAM)param_7);
          FUN_180063ee0((uint *)((longlong)param_1 + 0x5c));
        }
        goto LAB_180012764;
      }
      *(undefined1 *)(param_3 + 0x54) = 1;
    }
LAB_18001243c:
    LVar9 = DefWindowProcW(param_4,param_5,param_6,(LPARAM)param_7);
  }
  return LVar9;
}

