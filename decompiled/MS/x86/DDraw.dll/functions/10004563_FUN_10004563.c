/*
 * FUN_10004563 at 10004563
 * HBITMAP __stdcall FUN_10004563(HICON param_1, PICONINFO param_2, undefined1 * param_3)
 * Address ranges: 10004563-10004776
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HBITMAP FUN_10004563(HICON param_1,PICONINFO param_2,undefined1 *param_3)

{
  BOOL BVar1;
  int iVar2;
  HDC pHVar3;
  uint uVar4;
  HGDIOBJ h;
  int iVar5;
  HBITMAP pHVar6;
  int iVar7;
  BITMAPINFO local_88;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 local_54 [12];
  int local_48;
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  HGDIOBJ local_24;
  HDC local_20;
  void *local_1c;
  int local_18;
  uint local_14;
  HGDIOBJ local_10;
  HDC local_c;
  
  pHVar6 = (HBITMAP)0x0;
  BVar1 = GetIconInfo(param_1,param_2);
  if (BVar1 != 0) {
    if (param_2->hbmColor == (HBITMAP)0x0) {
      pHVar6 = param_2->hbmMask;
    }
    else {
      pHVar6 = param_2->hbmColor;
    }
    GetObjectW(pHVar6,0x18,local_3c);
    iVar7 = local_34 >> 1;
    if (param_2->hbmColor != (HBITMAP)0x0) {
      iVar7 = local_34;
    }
    local_88.bmiHeader.biWidth = local_38 * 2;
    local_88.bmiHeader.biHeight = -iVar7;
    local_88.bmiHeader.biSize = 0x28;
    local_88.bmiHeader.biCompression = 0;
    local_88.bmiHeader.biPlanes = 1;
    local_14 = 1;
    local_88.bmiHeader.biBitCount = 0x20;
    local_88.bmiHeader.biSizeImage = 0;
    local_88.bmiHeader.biXPelsPerMeter = 0;
    local_88.bmiHeader.biYPelsPerMeter = 0;
    local_88.bmiHeader.biClrUsed = 0;
    local_88.bmiHeader.biClrImportant = 0;
    local_88.bmiColors[0].rgbBlue = '\0';
    local_88.bmiColors[0].rgbGreen = '\0';
    local_88.bmiColors[0].rgbRed = '\0';
    local_88.bmiColors[0].rgbReserved = '\0';
    uStack_5c = 0;
    local_1c = (void *)0x0;
    uStack_58 = 0;
    local_18 = iVar7;
    pHVar6 = CreateDIBSection((HDC)0x0,&local_88,0,&local_1c,(HANDLE)0x0,0);
    if (((pHVar6 != (HBITMAP)0x0) && (iVar2 = GetObjectW(pHVar6,0x18,local_54), iVar2 != 0)) &&
       (local_c = CreateCompatibleDC((HDC)0x0), local_c != (HDC)0x0)) {
      local_24 = SelectObject(local_c,pHVar6);
      pHVar3 = CreateCompatibleDC((HDC)0x0);
      local_20 = pHVar3;
      if (pHVar3 != (HDC)0x0) {
        if (param_2->hbmColor == (HBITMAP)0x0) {
          local_10 = SelectObject(pHVar3,param_2->hbmMask);
          BitBlt(local_c,0,0,local_38,iVar7,pHVar3,0,iVar7,0xcc0020);
          uVar4 = 1;
        }
        else {
          local_10 = SelectObject(pHVar3,param_2->hbmColor);
          uVar4 = BitBlt(local_c,0,0,local_38,iVar7,pHVar3,0,0,0xcc0020);
          uVar4 = uVar4 & 0xffffff00;
          local_14 = uVar4;
        }
        *param_3 = (char)uVar4;
        SelectObject(pHVar3,local_10);
        h = SelectObject(pHVar3,param_2->hbmMask);
        BitBlt(local_c,local_38,0,local_38,local_18,pHVar3,0,0,0xcc0020);
        SelectObject(pHVar3,h);
        if (((char)local_14 == '\0') &&
           (iVar7 = local_40 + local_38 * 4, iVar2 = local_18, 0 < local_18)) {
          do {
            iVar5 = 0;
            if (0 < local_38) {
              do {
                if (*(int *)(iVar7 + iVar5 * 4) == 0) {
                  *(undefined1 *)(local_40 + 3 + iVar5 * 4) = 0xff;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < local_38);
            }
            iVar7 = iVar7 + local_48;
            local_40 = local_40 + local_48;
            iVar2 = iVar2 + -1;
            pHVar3 = local_20;
          } while (iVar2 != 0);
        }
        DeleteDC(pHVar3);
      }
      pHVar3 = local_c;
      pHVar6 = SelectObject(local_c,local_24);
      DeleteDC(pHVar3);
    }
    DeleteObject(param_2->hbmColor);
    DeleteObject(param_2->hbmMask);
  }
  return pHVar6;
}

