/*
 * FUN_180031190 at 180031190
 * HBITMAP __fastcall FUN_180031190(void * param_1, HICON param_2, PICONINFO param_3, undefined8 param_4)
 * Address ranges: 180031190-18003142f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HBITMAP FUN_180031190(void *param_1,HICON param_2,PICONINFO param_3,undefined8 param_4)

{
  BOOL BVar1;
  int iVar2;
  HBITMAP pHVar3;
  HDC hdc;
  HDC hdc_00;
  HGDIOBJ pvVar4;
  ulonglong uVar5;
  int cy;
  longlong lVar6;
  bool bVar7;
  void *local_res8;
  undefined1 local_b8 [48];
  undefined4 local_88;
  HGDIOBJ local_80;
  undefined1 local_78 [4];
  int local_74;
  int local_70;
  undefined1 local_58 [12];
  int local_4c;
  longlong local_40;
  
  pHVar3 = (HBITMAP)0x0;
  local_res8 = param_1;
  BVar1 = GetIconInfo(param_2,param_3);
  if (BVar1 != 0) {
    pHVar3 = param_3->hbmColor;
    if (pHVar3 == (HBITMAP)0x0) {
      pHVar3 = param_3->hbmMask;
    }
    GetObjectW(pHVar3,0x20,local_78);
    cy = local_70 >> 1;
    if (param_3->hbmColor != (HBITMAP)0x0) {
      cy = local_70;
    }
    local_b8._4_4_ = local_74 * 2;
    local_b8._0_4_ = 0x28;
    local_b8._8_4_ = -cy;
    local_b8._12_2_ = 1;
    local_b8._14_2_ = 0x20;
    local_b8._16_4_ = 0;
    local_b8._20_4_ = 0;
    local_b8._24_4_ = 0;
    local_b8._40_8_ = 0;
    local_88 = 0;
    local_b8._28_4_ = 0;
    local_b8._32_4_ = 0;
    local_b8._36_4_ = 0;
    local_res8 = (void *)0x0;
    pHVar3 = CreateDIBSection((HDC)0x0,(BITMAPINFO *)local_b8,0,&local_res8,(HANDLE)0x0,0);
    if (pHVar3 != (HBITMAP)0x0) {
      iVar2 = GetObjectW(pHVar3,0x20,local_58);
      if (iVar2 != 0) {
        hdc = CreateCompatibleDC((HDC)0x0);
        if (hdc != (HDC)0x0) {
          local_80 = SelectObject(hdc,pHVar3);
          hdc_00 = CreateCompatibleDC((HDC)0x0);
          if (hdc_00 != (HDC)0x0) {
            bVar7 = param_3->hbmColor == (HBITMAP)0x0;
            if (bVar7) {
              pvVar4 = SelectObject(hdc_00,param_3->hbmMask);
              BitBlt(hdc,0,0,local_74,cy,hdc_00,0,cy,0xcc0020);
            }
            else {
              pvVar4 = SelectObject(hdc_00,param_3->hbmColor);
              BitBlt(hdc,0,0,local_74,cy,hdc_00,0,0,0xcc0020);
            }
            *(bool *)param_4 = bVar7;
            SelectObject(hdc_00,pvVar4);
            pvVar4 = SelectObject(hdc_00,param_3->hbmMask);
            BitBlt(hdc,local_74,0,local_74,cy,hdc_00,0,0,0xcc0020);
            SelectObject(hdc_00,pvVar4);
            if (!bVar7) {
              lVar6 = local_74 * 4 + local_40;
              if (0 < cy) {
                do {
                  uVar5 = 0;
                  while (iVar2 = (int)uVar5, iVar2 < local_74) {
                    if (*(int *)(lVar6 + uVar5 * 4) == 0) {
                      *(undefined1 *)((longlong)(iVar2 * 4) + 3 + local_40) = 0xff;
                    }
                    uVar5 = (ulonglong)(iVar2 + 1);
                  }
                  lVar6 = lVar6 + local_4c;
                  local_40 = local_40 + local_4c;
                  cy = cy + -1;
                } while (cy != 0);
              }
            }
            DeleteDC(hdc_00);
          }
          pHVar3 = SelectObject(hdc,local_80);
          DeleteDC(hdc);
        }
      }
    }
    DeleteObject(param_3->hbmColor);
    DeleteObject(param_3->hbmMask);
  }
  return pHVar3;
}

