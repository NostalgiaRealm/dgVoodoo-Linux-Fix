/*
 * FUN_1002c331 at 1002c331
 * HBITMAP __stdcall FUN_1002c331(HICON param_1, PICONINFO param_2, undefined1 * param_3)
 * Address ranges: 1002c331-1002c53e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HBITMAP FUN_1002c331(HICON param_1,PICONINFO param_2,undefined1 *param_3)

{
  BOOL BVar1;
  int iVar2;
  HDC pHVar3;
  uint uVar4;
  HGDIOBJ h;
  int iVar5;
  HBITMAP pHVar6;
  int iVar7;
  BITMAPINFO local_84;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [12];
  int local_44;
  int local_3c;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  HGDIOBJ local_20;
  HDC local_1c;
  void *local_18;
  int local_14;
  uint local_10;
  HGDIOBJ local_c;
  HDC local_8;
  
  pHVar6 = (HBITMAP)0x0;
  BVar1 = GetIconInfo(param_1,param_2);
  if (BVar1 != 0) {
    if (param_2->hbmColor == (HBITMAP)0x0) {
      pHVar6 = param_2->hbmMask;
    }
    else {
      pHVar6 = param_2->hbmColor;
    }
    GetObjectW(pHVar6,0x18,local_38);
    iVar7 = local_30 >> 1;
    if (param_2->hbmColor != (HBITMAP)0x0) {
      iVar7 = local_30;
    }
    local_84.bmiHeader.biWidth = local_34 * 2;
    local_84.bmiHeader.biHeight = -iVar7;
    local_84.bmiHeader.biSize = 0x28;
    local_84.bmiHeader.biCompression = 0;
    local_84.bmiHeader.biPlanes = 1;
    local_10 = 1;
    local_84.bmiHeader.biBitCount = 0x20;
    local_84.bmiHeader.biSizeImage = 0;
    local_84.bmiHeader.biXPelsPerMeter = 0;
    local_84.bmiHeader.biYPelsPerMeter = 0;
    local_84.bmiHeader.biClrUsed = 0;
    local_84.bmiHeader.biClrImportant = 0;
    local_84.bmiColors[0].rgbBlue = '\0';
    local_84.bmiColors[0].rgbGreen = '\0';
    local_84.bmiColors[0].rgbRed = '\0';
    local_84.bmiColors[0].rgbReserved = '\0';
    uStack_58 = 0;
    local_18 = (void *)0x0;
    uStack_54 = 0;
    local_14 = iVar7;
    pHVar6 = CreateDIBSection((HDC)0x0,&local_84,0,&local_18,(HANDLE)0x0,0);
    if (((pHVar6 != (HBITMAP)0x0) && (iVar2 = GetObjectW(pHVar6,0x18,local_50), iVar2 != 0)) &&
       (local_8 = CreateCompatibleDC((HDC)0x0), local_8 != (HDC)0x0)) {
      local_20 = SelectObject(local_8,pHVar6);
      pHVar3 = CreateCompatibleDC((HDC)0x0);
      local_1c = pHVar3;
      if (pHVar3 != (HDC)0x0) {
        if (param_2->hbmColor == (HBITMAP)0x0) {
          local_c = SelectObject(pHVar3,param_2->hbmMask);
          BitBlt(local_8,0,0,local_34,iVar7,pHVar3,0,iVar7,0xcc0020);
          uVar4 = 1;
        }
        else {
          local_c = SelectObject(pHVar3,param_2->hbmColor);
          uVar4 = BitBlt(local_8,0,0,local_34,iVar7,pHVar3,0,0,0xcc0020);
          uVar4 = uVar4 & 0xffffff00;
          local_10 = uVar4;
        }
        *param_3 = (char)uVar4;
        SelectObject(pHVar3,local_c);
        h = SelectObject(pHVar3,param_2->hbmMask);
        BitBlt(local_8,local_34,0,local_34,local_14,pHVar3,0,0,0xcc0020);
        SelectObject(pHVar3,h);
        if (((char)local_10 == '\0') &&
           (iVar7 = local_3c + local_34 * 4, iVar2 = local_14, 0 < local_14)) {
          do {
            iVar5 = 0;
            if (0 < local_34) {
              do {
                if (*(int *)(iVar7 + iVar5 * 4) == 0) {
                  *(undefined1 *)(local_3c + 3 + iVar5 * 4) = 0xff;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < local_34);
            }
            iVar7 = iVar7 + local_44;
            local_3c = local_3c + local_44;
            iVar2 = iVar2 + -1;
            pHVar3 = local_1c;
          } while (iVar2 != 0);
        }
        DeleteDC(pHVar3);
      }
      pHVar3 = local_8;
      pHVar6 = SelectObject(local_8,local_20);
      DeleteDC(pHVar3);
    }
    DeleteObject(param_2->hbmColor);
    DeleteObject(param_2->hbmMask);
  }
  return pHVar6;
}

