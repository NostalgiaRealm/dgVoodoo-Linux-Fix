/*
 * FUN_1800a8630 at 1800a8630
 * undefined8 * __fastcall FUN_1800a8630(undefined8 * param_1, undefined4 param_2)
 * Address ranges: 1800a8630-1800a8a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800a8630(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  UINT cLines;
  HANDLE hFileMappingObject;
  LPVOID pvVar3;
  HDC hdc;
  HBITMAP pHVar4;
  HDC hdc_00;
  HGDIOBJ h;
  HGDIOBJ h_00;
  HMODULE hModule;
  FARPROC pFVar5;
  ulonglong uVar6;
  uint uVar7;
  float fVar8;
  void *local_res8;
  undefined4 local_res10;
  BITMAPINFO local_98;
  _MEMORY_BASIC_INFORMATION local_68;
  
  puVar1 = param_1 + 4;
  puVar2 = param_1 + 0xb;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1801020d0;
  param_1[5] = 0;
  param_1[3] = &PTR_D3DPERF_GetStatus_180102220;
  param_1[6] = 0;
  *puVar1 = &PTR_D3DPERF_SetMarker_180101f28;
  *puVar2 = 0;
  local_res10 = param_2;
  hFileMappingObject =
       CreateFileMappingA((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,0x40,0,0x400,
                          (LPCSTR)0x0);
  if (hFileMappingObject != (HANDLE)0x0) {
    pvVar3 = MapViewOfFile(hFileMappingObject,0xf003f,0,0,0x400);
    param_1[6] = pvVar3;
    if (pvVar3 != (LPVOID)0x0) {
      *puVar2 = FUN_1800a8620;
      hdc = CreateCompatibleDC((HDC)0x0);
      local_98.bmiHeader.biSize = 0x28;
      local_98.bmiHeader.biWidth = 0x10;
      local_98.bmiHeader.biHeight = -0x10;
      local_98.bmiHeader.biPlanes = 1;
      local_98.bmiHeader.biBitCount = 0x20;
      local_98.bmiHeader.biCompression = 0;
      local_98.bmiHeader.biSizeImage = 0;
      local_98.bmiHeader.biXPelsPerMeter = 0;
      local_98.bmiHeader.biYPelsPerMeter = 0;
      local_98.bmiHeader.biClrUsed = 0;
      local_98.bmiHeader.biClrImportant = 0;
      local_98.bmiColors[0].rgbBlue = '\0';
      local_98.bmiColors[0].rgbGreen = '\0';
      local_98.bmiColors[0].rgbRed = '\0';
      local_98.bmiColors[0].rgbReserved = '\0';
      pHVar4 = CreateDIBSection(hdc,&local_98,0,(void **)(param_1 + 10),hFileMappingObject,0);
      param_1[8] = pHVar4;
      if (pHVar4 != (HBITMAP)0x0) {
        uVar7 = (uint)(local_98.bmiHeader.biBitCount >> 3) * local_98.bmiHeader.biWidth;
        cLines = SUB164((ZEXT816(0) << 0x40 | ZEXT816(0x140)) / ZEXT416(uVar7),0);
        SetDIBits(hdc,pHVar4,0,cLines,&DAT_1800fd0b0,&local_98,0);
        param_1[7] = (ulonglong)-(uVar7 * local_98.bmiHeader.biHeight) + param_1[6] + -0x140;
        pHVar4 = CreateDIBSection(hdc,&local_98,0,&local_res8,(HANDLE)0x0,0);
        param_1[9] = pHVar4;
        if (pHVar4 != (HBITMAP)0x0) {
          SetDIBits(hdc,pHVar4,0,cLines,&DAT_1800fd1f0,&local_98,0);
          hdc_00 = CreateCompatibleDC((HDC)0x0);
          h = SelectObject(hdc,(HGDIOBJ)param_1[8]);
          h_00 = SelectObject(hdc_00,(HGDIOBJ)param_1[9]);
          BitBlt(hdc,0,0,local_98.bmiHeader.biWidth,-local_98.bmiHeader.biHeight,hdc_00,0,0,0x660046
                );
          VirtualQuery((LPCVOID)param_1[6],&local_68,0x400);
          param_2 = local_res10;
          if (local_68.Protect == 0x40) {
            SelectObject(hdc,h);
            SelectObject(hdc_00,h_00);
            DeleteDC(hdc_00);
            (*(code *)param_1[7])(puVar2,&LAB_1800a8628);
            param_2 = local_res10;
          }
        }
      }
      DeleteDC(hdc);
    }
  }
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0x1b;
  *param_1 = &PTR_FUN_180101f38;
  *(undefined4 *)(param_1 + 0x11) = 0x1b;
  param_1[3] = &PTR_FUN_180100f80;
  *(undefined4 *)(param_1 + 0x10) = 0x1c;
  *puVar1 = &PTR_D3DPERF_SetMarker_180100f70;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0x1c;
  *(undefined4 *)(param_1 + 0x12) = 0x1c;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0x1c;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x1e;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x1e;
  *(undefined4 *)(param_1 + 0xd) = param_2;
  param_1[0xe] = 0;
  param_1[0x201f] = 0;
  param_1[0x2020] = 0;
  param_1[0x39ea] = 0;
  *(undefined1 *)(param_1 + 0x39eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1cf5c) = 0;
  FUN_1800fa68c((undefined1 *)(param_1 + 0x39d2),0,0xc0);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  QueryPerformanceFrequency((LARGE_INTEGER *)(param_1 + 0x1b));
  (*(code *)*puVar2)(puVar1);
  uVar6 = 0;
  do {
    uVar7 = (int)uVar6 + 1;
    fVar8 = (float)uVar6 / 255.0;
    *(float *)((longlong)param_1 + uVar6 * 0xc + 0x1c288) = fVar8;
    *(float *)((longlong)param_1 + uVar6 * 0xc + 0x1c28c) = fVar8;
    *(float *)((longlong)param_1 + uVar6 * 0xc + 0x1c290) = fVar8;
    uVar6 = (ulonglong)uVar7;
  } while (uVar7 < 0x100);
  hModule = LoadLibraryA("user32.dll");
  pFVar5 = GetProcAddress(hModule,"SetThreadDpiAwarenessContext");
  param_1[0x1a] = pFVar5;
  FreeLibrary(hModule);
  return param_1;
}

