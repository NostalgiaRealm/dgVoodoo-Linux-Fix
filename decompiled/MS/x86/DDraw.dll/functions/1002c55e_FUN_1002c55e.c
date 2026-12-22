/*
 * FUN_1002c55e at 1002c55e
 * LPRECT __thiscall FUN_1002c55e(void * this, LPRECT param_1, void * param_2, HDC param_3)
 * Address ranges: 1002c55e-1002c74b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPRECT __thiscall FUN_1002c55e(void *this,LPRECT param_1,void *param_2,HDC param_3)

{
  uint *puVar1;
  BOOL BVar2;
  HWND hWnd;
  HDC hdcSrc;
  int wSrc;
  int ySrc;
  int xSrc;
  int iVar3;
  LONG *pLVar4;
  HDC hdc;
  RECT *pRVar5;
  DWORD rop;
  RECT local_44;
  int local_34;
  int local_30;
  undefined1 local_2c [16];
  HDC local_1c;
  void *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  pLVar4 = (LONG *)(&DAT_1006c470 + *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x230);
  pRVar5 = &local_44;
  local_18 = this;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    pRVar5->left = *pLVar4;
    pLVar4 = pLVar4 + 1;
    pRVar5 = (RECT *)&pRVar5->top;
  }
  param_1->left = param_3->unused;
  param_1->top = param_3[1].unused;
  param_1->right = param_3[2].unused;
  param_1->bottom = param_3[3].unused;
  OffsetRect(param_1,local_44.left,local_44.top);
  IntersectRect(param_1,&local_44,param_1);
  BVar2 = IsRectEmpty(param_1);
  if (BVar2 == 0) {
    hWnd = FUN_10023fa8(*(void **)((int)local_18 + 0xfc),'\0');
    if (hWnd != (HWND)0x0) {
      GetClientRect(hWnd,(LPRECT)local_2c);
      ClientToScreen(hWnd,(LPPOINT)local_2c);
      ClientToScreen(hWnd,(LPPOINT)(local_2c + 8));
      IntersectRect((LPRECT)local_2c,&local_44,(RECT *)local_2c);
    }
    BVar2 = EqualRect((RECT *)local_2c,param_1);
    if (((BVar2 == 0) || (hWnd == (HWND)0x0)) &&
       (hdcSrc = GetDCEx((HWND)0x0,(HRGN)0x0,3), local_1c = hdcSrc, hdcSrc != (HDC)0x0)) {
      param_3 = (HDC)0x0;
      puVar1 = (uint *)(*(int *)((int)param_2 + 4) + 200);
      *puVar1 = *puVar1 | 0x100;
      FUN_10032a95(param_2,&param_3);
      hdc = param_3;
      if (param_3 != (HDC)0x0) {
        local_18 = (void *)(param_1->left - local_44.left);
        local_10 = param_1->right - param_1->left;
        local_c = param_1->bottom - param_1->top;
        local_14 = param_1->top - local_44.top;
        if (local_34 == local_30) {
          BitBlt(param_3,(int)local_18,local_14,local_10,local_c,hdcSrc,param_1->left,param_1->top,
                 0xcc0020);
        }
        else {
          SetStretchBltMode(param_3,4);
          SetBrushOrgEx(hdc,0,0,(LPPOINT)0x0);
          rop = 0xcc0020;
          iVar3 = MulDiv(local_c,local_34,local_30);
          wSrc = MulDiv(local_10,local_34,local_30);
          ySrc = MulDiv(param_1->top,local_34,local_30);
          xSrc = MulDiv(param_1->left,local_34,local_30);
          hdcSrc = local_1c;
          hdc = param_3;
          StretchBlt(param_3,(int)local_18,local_14,local_10,local_c,local_1c,xSrc,ySrc,wSrc,iVar3,
                     rop);
        }
        FUN_10032b0b(param_2,(int)hdc);
      }
      ReleaseDC((HWND)0x0,hdcSrc);
      puVar1 = (uint *)(*(int *)((int)param_2 + 4) + 200);
      *puVar1 = *puVar1 & 0xfffffeff;
    }
    OffsetRect(param_1,-local_44.left,-local_44.top);
  }
  return param_1;
}

