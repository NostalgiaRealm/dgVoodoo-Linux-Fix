/*
 * FUN_1800a1930 at 1800a1930
 * undefined FUN_1800a1930(void)
 * Address ranges: 1800a1930-1800a1d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800a1930(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  float fVar11;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 auStack_68 [36];
  int local_44;
  
  *param_1 = &PTR_FUN_18022f360;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[3] = &PTR_D3DPERF_GetStatus_180226a90;
  param_1[0xb] = 0;
  param_1[4] = &PTR_D3DPERF_SetMarker_180226788;
  param_1[5] = 0;
  lVar4 = (*__imp_KERNEL32_dll_CreateFileMappingA)(0xffffffffffffffff,0,0x40,0,0x400,0);
  if (lVar4 != 0) {
    lVar5 = (*__imp_KERNEL32_dll_MapViewOfFile)(lVar4,0xf003f,0,0,0x400);
    param_1[6] = lVar5;
    if (lVar5 != 0) {
      param_1[0xb] = FUN_1800a1920;
      uVar6 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      local_98 = 0x1000000028;
      local_90 = 0x200001fffffff0;
      local_70 = 0;
      lVar4 = (*__imp_GDI32_dll_CreateDIBSection)(uVar6,&local_98,0,param_1 + 10,lVar4,0);
      param_1[8] = lVar4;
      if (lVar4 != 0) {
        uVar1 = (uint)(local_90._6_2_ >> 3) * local_98._4_4_;
        uVar10 = (ulonglong)uVar1;
        if (uVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800a1a48);
          (*pcVar3)();
        }
        uVar2 = 0;
        if (uVar10 != 0) {
          uVar2 = 0x140 / uVar10;
        }
        (*__imp_GDI32_dll_SetDIBits)(uVar6,lVar4,0,uVar2,&DAT_18022ad20,&local_98,0);
        param_1[7] = param_1[6] + (ulonglong)-(uVar1 * (int)local_90) + -0x140;
        lVar4 = (*__imp_GDI32_dll_CreateDIBSection)(uVar6,&local_98,0,auStack_a0,0,0);
        param_1[9] = lVar4;
        if (lVar4 != 0) {
          (*__imp_GDI32_dll_SetDIBits)(uVar6,lVar4,0,uVar2,&DAT_18022ae60,&local_98,0);
          uVar7 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
          uVar8 = (*__imp_GDI32_dll_SelectObject)(uVar6,param_1[8]);
          uVar9 = (*__imp_GDI32_dll_SelectObject)(uVar7,param_1[9]);
          (*__imp_GDI32_dll_BitBlt)(uVar6,0,0,local_98._4_4_,-(int)local_90,uVar7,0,0,0x660046);
          (*__imp_KERNEL32_dll_VirtualQuery)(param_1[6],auStack_68,0x400);
          if (local_44 == 0x40) {
            (*__imp_GDI32_dll_SelectObject)(uVar6,uVar8);
            (*__imp_GDI32_dll_SelectObject)(uVar7,uVar9);
            (*__imp_GDI32_dll_DeleteDC)(uVar7);
          }
        }
      }
      (*__imp_GDI32_dll_DeleteDC)(uVar6);
    }
  }
  *param_1 = &PTR_FUN_18022f1c8;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = param_2;
  param_1[3] = &PTR_FUN_18022e230;
  param_1[4] = &PTR_D3DPERF_SetMarker_1802256c8;
  param_1[0xe] = 0;
  param_1[0xf] = 0x1e0000001b;
  param_1[0x10] = 0x1c0000001c;
  param_1[0x11] = 0x1e0000001b;
  param_1[0x12] = 0x1c0000001c;
  param_1[0x201f] = 0;
  param_1[0x2020] = 0;
  param_1[0x39ea] = 0;
  *(undefined1 *)(param_1 + 0x39eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1cf5c) = 0;
  param_1[0x39d3] = 0;
  param_1[0x39d2] = 0;
  param_1[0x39d5] = 0;
  param_1[0x39d4] = 0;
  param_1[0x39d7] = 0;
  param_1[0x39d6] = 0;
  param_1[0x39d9] = 0;
  param_1[0x39d8] = 0;
  param_1[0x39db] = 0;
  param_1[0x39da] = 0;
  param_1[0x39dd] = 0;
  param_1[0x39dc] = 0;
  param_1[0x39df] = 0;
  param_1[0x39de] = 0;
  param_1[0x39e1] = 0;
  param_1[0x39e0] = 0;
  param_1[0x39e3] = 0;
  param_1[0x39e2] = 0;
  param_1[0x39e5] = 0;
  param_1[0x39e4] = 0;
  param_1[0x39e7] = 0;
  param_1[0x39e6] = 0;
  param_1[0x39e9] = 0;
  param_1[0x39e8] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  pcVar3 = __imp_KERNEL32_dll_QueryPerformanceFrequency;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  (*pcVar3)(param_1 + 0x1b);
  (*(code *)param_1[0xb])(param_1 + 4);
  uVar10 = 0;
  do {
    uVar1 = (int)uVar10 + 1;
    fVar11 = (float)uVar10 / 255.0;
    *(float *)((longlong)param_1 + uVar10 * 0xc + 0x1c288) = fVar11;
    *(float *)((longlong)param_1 + uVar10 * 0xc + 0x1c28c) = fVar11;
    *(float *)((longlong)param_1 + uVar10 * 0xc + 0x1c290) = fVar11;
    uVar10 = (ulonglong)uVar1;
  } while (uVar1 < 0x100);
  uVar6 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_user32_dll_18022cf80);
  uVar7 = (*__imp_KERNEL32_dll_GetProcAddress)(uVar6,s_SetThreadDpiAwarenessContext_18022f1a8);
  pcVar3 = __imp_KERNEL32_dll_FreeLibrary;
  param_1[0x1a] = uVar7;
  (*pcVar3)(uVar6);
  return param_1;
}

