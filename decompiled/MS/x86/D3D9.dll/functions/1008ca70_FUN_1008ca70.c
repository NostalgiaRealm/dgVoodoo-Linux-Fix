/*
 * FUN_1008ca70 at 1008ca70
 * undefined4 * __thiscall FUN_1008ca70(void * this, undefined4 param_1)
 * Address ranges: 1008ca70-1008cda8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1008ca70(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LPVOID pvVar3;
  HDC hdc;
  HBITMAP hbm;
  HMODULE hModule;
  FARPROC pFVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  double dVar8;
  BITMAPINFO local_5c;
  _MEMORY_BASIC_INFORMATION local_30;
  void *local_14;
  HGDIOBJ local_10;
  HBITMAP local_c;
  HDC local_8;
  
  puVar1 = (undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_100d7d54;
  *(undefined ***)((int)this + 0xc) = &PTR_D3DPERF_GetStatus_100d7dfc;
  *puVar1 = &PTR_LAB_100d7c80;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  local_c = CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,0x40,0,0x400,
                               (LPCSTR)0x0);
  if (local_c != (HBITMAP)0x0) {
    pvVar3 = MapViewOfFile(local_c,0xf003f,0,0,0x400);
    *(LPVOID *)((int)this + 0x18) = pvVar3;
    if (pvVar3 != (LPVOID)0x0) {
      *(undefined4 *)((int)this + 0x2c) = FUN_1008ca2a;
      hdc = CreateCompatibleDC((HDC)0x0);
      local_5c.bmiHeader.biSize = 0x28;
      local_5c.bmiHeader.biWidth = 0x10;
      local_5c.bmiHeader.biHeight = -0x10;
      local_5c.bmiHeader.biPlanes = 1;
      local_5c.bmiHeader.biBitCount = 0x20;
      local_5c.bmiHeader.biCompression = 0;
      local_5c.bmiHeader.biSizeImage = 0;
      local_5c.bmiHeader.biXPelsPerMeter = 0;
      local_5c.bmiHeader.biYPelsPerMeter = 0;
      local_5c.bmiHeader.biClrUsed = 0;
      local_5c.bmiHeader.biClrImportant = 0;
      local_5c.bmiColors[0].rgbBlue = '\0';
      local_5c.bmiColors[0].rgbGreen = '\0';
      local_5c.bmiColors[0].rgbRed = '\0';
      local_5c.bmiColors[0].rgbReserved = '\0';
      local_8 = hdc;
      local_c = CreateDIBSection(hdc,&local_5c,0,(void **)((int)this + 0x28),local_c,0);
      *(HBITMAP *)((int)this + 0x20) = local_c;
      if (local_c != (HBITMAP)0x0) {
        uVar6 = (uint)(local_5c.bmiHeader.biBitCount >> 3) * local_5c.bmiHeader.biWidth;
        local_10 = (HGDIOBJ)(0x140 / (ulonglong)uVar6);
        SetDIBits(local_8,local_c,0,(UINT)local_10,&DAT_100d3cd8,&local_5c,0);
        hdc = local_8;
        *(uint *)((int)this + 0x1c) =
             (*(int *)((int)this + 0x18) - uVar6 * local_5c.bmiHeader.biHeight) + -0x140;
        hbm = CreateDIBSection(local_8,&local_5c,0,&local_14,(HANDLE)0x0,0);
        *(HBITMAP *)((int)this + 0x24) = hbm;
        if (hbm != (HBITMAP)0x0) {
          SetDIBits(hdc,hbm,0,(UINT)local_10,&DAT_100d3e18,&local_5c,0);
          local_8 = CreateCompatibleDC((HDC)0x0);
          local_10 = SelectObject(hdc,*(HGDIOBJ *)((int)this + 0x20));
          local_c = SelectObject(local_8,*(HGDIOBJ *)((int)this + 0x24));
          BitBlt(hdc,0,0,local_5c.bmiHeader.biWidth,-local_5c.bmiHeader.biHeight,local_8,0,0,
                 0x660046);
          VirtualQuery(*(LPCVOID *)((int)this + 0x18),&local_30,0x400);
          if (local_30.Protect == 0x40) {
            SelectObject(hdc,local_10);
            SelectObject(local_8,local_c);
            DeleteDC(local_8);
            (**(code **)((int)this + 0x1c))((int)this + 0x2c,&LAB_1008ca35);
          }
        }
      }
      DeleteDC(hdc);
    }
  }
  *(undefined4 *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 0x40) = 0x1e;
  *(undefined4 *)((int)this + 0x50) = 0x1e;
  *(undefined4 *)((int)this + 0x100b8) = 0;
  *(undefined4 *)((int)this + 0x100bc) = 0;
  *(undefined4 *)((int)this + 0x100c0) = 0;
  *(undefined4 *)((int)this + 0x1cf10) = 0;
  *(undefined4 *)((int)this + 0x1cf14) = 0;
  *(undefined1 *)((int)this + 0x1cf18) = 0;
  *(undefined4 *)((int)this + 0x1cf1c) = 0;
  *(undefined ***)this = &PTR_FUN_100d7c88;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_100d748c;
  *puVar1 = &PTR_LAB_100d7480;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0x1b;
  *(undefined4 *)((int)this + 0x44) = 0x1c;
  *(undefined4 *)((int)this + 0x48) = 0x1c;
  *(undefined4 *)((int)this + 0x4c) = 0x1b;
  *(undefined4 *)((int)this + 0x54) = 0x1c;
  *(undefined4 *)((int)this + 0x58) = 0x1c;
  FUN_100d150c((int *)((int)this + 0x1ce50),0,0xc0);
  FUN_100d150c((int *)((int)this + 0x5c),0,0x38);
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  QueryPerformanceFrequency((LARGE_INTEGER *)((int)this + 0x98));
  (**(code **)((int)this + 0x2c))(puVar1);
  uVar6 = 0;
  iVar5 = 0;
  do {
    dVar8 = (double)(int)uVar6;
    iVar2 = (int)uVar6 >> 0x1f;
    uVar6 = uVar6 + 1;
    fVar7 = (float)(dVar8 + (double)(&DAT_100dac40)[-iVar2]) / 255.0;
    *(float *)((int)this + iVar5 + 0x1c248) = fVar7;
    *(float *)((int)this + iVar5 + 0x1c24c) = fVar7;
    *(float *)((int)this + iVar5 + 0x1c250) = fVar7;
    iVar5 = iVar5 + 0xc;
  } while (uVar6 < 0x100);
  hModule = LoadLibraryA("user32.dll");
  pFVar4 = GetProcAddress(hModule,"SetThreadDpiAwarenessContext");
  *(FARPROC *)((int)this + 0x94) = pFVar4;
  FreeLibrary(hModule);
  return this;
}

