/*
 * FUN_1800f7930 at 1800f7930
 * undefined1 __fastcall FUN_1800f7930(longlong param_1, undefined8 * param_2, RECT * param_3, uint param_4, uint param_5, tagPOINT param_6, char param_7)
 * Address ranges: 1800f7930-1800f7bf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1800f7930(longlong param_1,undefined8 *param_2,RECT *param_3,uint param_4,uint param_5,
             tagPOINT param_6,char param_7)

{
  bool bVar1;
  tagPOINT tVar2;
  undefined1 uVar3;
  BOOL BVar4;
  uint uVar5;
  undefined1 uVar6;
  RECT *lprc;
  undefined1 local_res20;
  tagPOINT local_78;
  tagMSG local_70;
  
  tVar2 = param_6;
  bVar1 = false;
  local_res20 = 1;
  *(uint *)param_6 = param_4;
  *(uint *)((longlong)param_6 + 4) = param_5;
  uVar3 = 1;
  if (*(char *)(param_2 + 0xd) == '\0') {
    uVar6 = 0;
    goto LAB_1800f7bdd;
  }
  lprc = param_3 + 2;
  if (*(char *)(param_1 + 0x8e6) != '\0') {
    lprc = param_3;
  }
  if ((*(char *)(param_1 + 0x823) != '\0') && (uVar6 = 1, param_7 == '\0')) goto LAB_1800f7bdd;
  BVar4 = PtInRect(lprc,*(POINT *)param_6);
  if (BVar4 != 0) {
    uVar6 = 1;
    uVar3 = 1;
    goto LAB_1800f7bdd;
  }
  if (*(char *)((longlong)param_2 + 0x69) == '\0') {
    uVar5 = lprc->left;
    if ((int)param_4 < lprc->left) {
LAB_1800f7b38:
      param_4 = uVar5;
      *(uint *)tVar2 = param_4;
      bVar1 = true;
    }
    else if (lprc->right <= (int)param_4) {
      uVar5 = lprc->right - 1;
      goto LAB_1800f7b38;
    }
    uVar5 = lprc->top;
    if (lprc->top <= (int)param_5) {
      if (lprc->bottom <= (int)param_5) {
        uVar5 = lprc->bottom - 1;
        goto LAB_1800f7b55;
      }
      goto LAB_1800f7b6d;
    }
LAB_1800f7b55:
    param_5 = uVar5;
    *(uint *)((longlong)tVar2 + 4) = param_5;
  }
  else {
    param_6 = (tagPOINT)GetDCEx((HWND)0x0,(HRGN)0x0,3);
    if (lprc->left < (int)param_4) {
      if (lprc->right + -1 <= (int)param_4) {
        local_78.x = param_3->right;
        local_78.y = param_5;
        MapWindowPoints((HWND)*param_2,(HWND)0x0,&local_78,1);
        BVar4 = PtVisible((HDC)param_6,local_78.x,local_78.y);
        if (BVar4 != 0) {
          uVar5 = (param_3->right + 1 + param_4) - lprc->right;
          goto LAB_1800f7a13;
        }
        uVar5 = lprc->right - 1;
        goto LAB_1800f7a16;
      }
    }
    else {
      local_78.x = param_3->left - 1;
      local_78.y = param_5;
      MapWindowPoints((HWND)*param_2,(HWND)0x0,&local_78,1);
      BVar4 = PtVisible((HDC)param_6,local_78.x,local_78.y);
      uVar5 = lprc->left;
      if (BVar4 != 0) {
        uVar5 = ~uVar5 + param_4 + param_3->left;
LAB_1800f7a13:
        local_res20 = 0;
      }
LAB_1800f7a16:
      *(uint *)tVar2 = uVar5;
      bVar1 = true;
      param_4 = uVar5;
    }
    if (lprc->top < (int)param_5) {
      if (lprc->bottom <= (int)param_5) {
        local_78.y = param_3->bottom;
        local_78.x = param_4;
        MapWindowPoints((HWND)*param_2,(HWND)0x0,&local_78,1);
        BVar4 = PtVisible((HDC)param_6,local_78.x,local_78.y);
        if (BVar4 != 0) {
          uVar5 = (param_5 - lprc->bottom) + param_3->bottom;
          goto LAB_1800f7ac2;
        }
        uVar5 = lprc->bottom - 1;
        goto LAB_1800f7ac5;
      }
    }
    else {
      local_78.y = param_3->top - 1;
      local_78.x = param_4;
      MapWindowPoints((HWND)*param_2,(HWND)0x0,&local_78,1);
      BVar4 = PtVisible((HDC)param_6,local_78.x,local_78.y);
      uVar5 = lprc->top;
      if (BVar4 != 0) {
        uVar5 = ~uVar5 + param_5 + param_3->top;
LAB_1800f7ac2:
        local_res20 = 0;
      }
LAB_1800f7ac5:
      *(uint *)((longlong)tVar2 + 4) = uVar5;
      bVar1 = true;
      param_5 = uVar5;
    }
    ReleaseDC((HWND)0x0,(HDC)param_6);
LAB_1800f7b6d:
    uVar6 = local_res20;
    uVar3 = local_res20;
    if (!bVar1) goto LAB_1800f7bdd;
  }
  param_6.y = param_5;
  param_6.x = param_4;
  MapWindowPoints((HWND)*param_2,(HWND)0x0,&param_6,1);
  SetCursorPos(param_6.x,param_6.y);
  do {
    BVar4 = PeekMessageA(&local_70,(HWND)*param_2,0x200,0x200,1);
    uVar6 = local_res20;
    uVar3 = local_res20;
  } while (BVar4 != 0);
LAB_1800f7bdd:
  *(undefined1 *)((longlong)param_2 + 0x69) = uVar6;
  return uVar3;
}

