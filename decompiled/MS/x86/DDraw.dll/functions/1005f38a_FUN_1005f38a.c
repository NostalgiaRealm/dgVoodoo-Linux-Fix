/*
 * FUN_1005f38a at 1005f38a
 * undefined1 __thiscall FUN_1005f38a(void * this, undefined4 * param_1, RECT * param_2, int param_3, int param_4, int * param_5, char param_6)
 * Address ranges: 1005f38a-1005f61c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall
FUN_1005f38a(void *this,undefined4 *param_1,RECT *param_2,int param_3,int param_4,int *param_5,
            char param_6)

{
  char cVar1;
  POINT pt;
  BOOL BVar2;
  HDC hdc;
  undefined1 uVar3;
  undefined1 uVar4;
  RECT *lprc;
  int iVar5;
  tagMSG local_2c;
  tagPOINT local_10;
  undefined1 local_6;
  char local_5;
  
  local_6 = 1;
  cVar1 = *(char *)(param_1 + 0x14);
  *param_5 = param_3;
  param_5[1] = param_4;
  if (cVar1 == '\0') {
    uVar3 = 0;
    uVar4 = 1;
    goto LAB_1005f611;
  }
  local_5 = '\0';
  lprc = param_2 + 2;
  if (*(char *)((int)this + 0x84a) != '\0') {
    lprc = param_2;
  }
  iVar5 = param_4;
  if (((*(char *)((int)this + 0x787) == '\0') || (param_6 != '\0')) &&
     (pt.y = param_4, pt.x = param_3, BVar2 = PtInRect(lprc,pt), BVar2 == 0)) {
    if (*(char *)((int)param_1 + 0x51) != '\0') {
      hdc = GetDCEx((HWND)0x0,(HRGN)0x0,3);
      if (lprc->left < param_3) {
        if (lprc->right + -1 <= param_3) {
          local_10.y = param_4;
          local_10.x = param_2->right;
          MapWindowPoints((HWND)*param_1,(HWND)0x0,&local_10,1);
          BVar2 = PtVisible(hdc,local_10.x,local_10.y);
          if (BVar2 == 0) {
            param_3 = lprc->right + -1;
          }
          else {
            local_6 = 0;
            param_3 = (param_2->right + 1 + param_3) - lprc->right;
          }
          goto LAB_1005f4ac;
        }
      }
      else {
        local_10.y = param_4;
        local_10.x = param_2->left + -1;
        MapWindowPoints((HWND)*param_1,(HWND)0x0,&local_10,1);
        BVar2 = PtVisible(hdc,local_10.x,local_10.y);
        if (BVar2 == 0) {
          param_3 = lprc->left;
        }
        else {
          local_6 = 0;
          param_3 = (param_2->left + -1 + param_3) - lprc->left;
        }
LAB_1005f4ac:
        local_5 = '\x01';
        *param_5 = param_3;
      }
      if (lprc->top < param_4) {
        if (lprc->bottom <= param_4) {
          local_10.y = param_2->bottom;
          local_10.x = param_3;
          MapWindowPoints((HWND)*param_1,(HWND)0x0,&local_10,1);
          BVar2 = PtVisible(hdc,local_10.x,local_10.y);
          if (BVar2 == 0) {
            param_4 = lprc->bottom + -1;
          }
          else {
            param_4 = (param_2->bottom + param_4) - lprc->bottom;
            local_6 = 0;
          }
          goto LAB_1005f553;
        }
      }
      else {
        local_10.y = param_2->top + -1;
        local_10.x = param_3;
        MapWindowPoints((HWND)*param_1,(HWND)0x0,&local_10,1);
        BVar2 = PtVisible(hdc,local_10.x,local_10.y);
        if (BVar2 == 0) {
          param_4 = lprc->top;
        }
        else {
          local_6 = 0;
          param_4 = (param_4 + -1 + param_2->top) - lprc->top;
        }
LAB_1005f553:
        local_5 = '\x01';
        param_5[1] = param_4;
      }
      ReleaseDC((HWND)0x0,hdc);
      iVar5 = param_4;
      goto LAB_1005f568;
    }
    iVar5 = lprc->left;
    if (param_3 < iVar5) {
LAB_1005f5c2:
      local_5 = '\x01';
      *param_5 = iVar5;
      param_3 = iVar5;
    }
    else {
      local_5 = '\0';
      if (lprc->right <= param_3) {
        iVar5 = lprc->right + -1;
        goto LAB_1005f5c2;
      }
    }
    iVar5 = lprc->top;
    if (iVar5 <= param_4) {
      iVar5 = param_4;
      if (param_4 < lprc->bottom) goto LAB_1005f568;
      iVar5 = lprc->bottom + -1;
    }
    param_5[1] = iVar5;
    uVar3 = 1;
  }
  else {
LAB_1005f568:
    uVar3 = local_6;
    uVar4 = local_6;
    if (local_5 == '\0') goto LAB_1005f611;
  }
  local_10.x = param_3;
  local_10.y = iVar5;
  MapWindowPoints((HWND)*param_1,(HWND)0x0,&local_10,1);
  SetCursorPos(local_10.x,local_10.y);
  do {
    BVar2 = PeekMessageA(&local_2c,(HWND)*param_1,0x200,0x200,1);
    uVar4 = uVar3;
  } while (BVar2 != 0);
LAB_1005f611:
  *(undefined1 *)((int)param_1 + 0x51) = uVar3;
  return uVar4;
}

