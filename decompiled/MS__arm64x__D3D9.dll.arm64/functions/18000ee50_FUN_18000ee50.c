/*
 * FUN_18000ee50 at 18000ee50
 * undefined FUN_18000ee50(void)
 * Address ranges: 18000ee50-18000f2a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000ee50(longlong param_1,longlong param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined1 auStack_150 [16];
  longlong local_140;
  longlong local_138;
  undefined8 local_130;
  undefined8 local_128;
  uint local_120;
  longlong local_118;
  undefined4 local_110;
  longlong local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  int iStack_ec;
  int local_e8;
  undefined8 local_e4;
  undefined8 local_dc;
  undefined8 local_d4;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [4];
  uint local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  longlong local_a0;
  undefined1 auStack_98 [4];
  int local_94;
  int iStack_90;
  undefined1 auStack_78 [12];
  int local_6c;
  longlong local_60;
  
  if (*(longlong *)(param_1 + 0x128) == 0) {
    if (param_2 == 0) {
      local_130 = 0;
      local_128 = 0;
      local_120 = 1;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_100 = 0;
      (**(code **)(**(longlong **)(param_1 + 0x100) + 0x58))
                (*(longlong **)(param_1 + 0x100),&local_130);
    }
    else {
      iVar6 = (*__imp_USER32_dll_GetIconInfo)(param_2,auStack_150);
      if (iVar6 != 0) {
        bVar2 = false;
        lVar8 = local_138;
        if (local_138 == 0) {
          lVar8 = local_140;
        }
        (*__imp_GDI32_dll_GetObjectW)(lVar8,0x20,auStack_98);
        local_dc = 0;
        local_d4 = 0;
        local_cc = 0;
        local_c8 = 0;
        iVar6 = iStack_90;
        if (local_138 == 0) {
          iVar6 = iStack_90 >> 1;
        }
        local_c0 = 0;
        iStack_ec = local_94 << 1;
        local_f8 = 0;
        local_f0 = 0x28;
        local_e8 = -iVar6;
        local_e4 = 0x200001;
        lVar8 = (*__imp_GDI32_dll_CreateDIBSection)(0,&local_f0,0,&local_f8,0,0);
        if (((lVar8 != 0) &&
            (iVar7 = (*__imp_GDI32_dll_GetObjectW)(lVar8,0x20,auStack_78), iVar7 != 0)) &&
           (lVar9 = (*__imp_GDI32_dll_CreateCompatibleDC)(0), lVar9 != 0)) {
          uVar10 = (*__imp_GDI32_dll_SelectObject)(lVar9,lVar8);
          lVar8 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
          bVar2 = false;
          if (lVar8 != 0) {
            bVar2 = local_138 == 0;
            if (bVar2) {
              uVar11 = (*__imp_GDI32_dll_SelectObject)(lVar8,local_140);
              (*__imp_GDI32_dll_BitBlt)(lVar9,0,0,local_94,iVar6,lVar8,0,iVar6,0xcc0020);
            }
            else {
              uVar11 = (*__imp_GDI32_dll_SelectObject)();
              (*__imp_GDI32_dll_BitBlt)(lVar9,0,0,local_94,iVar6,lVar8,0,0,0xcc0020);
            }
            (*__imp_GDI32_dll_SelectObject)(lVar8,uVar11);
            uVar11 = (*__imp_GDI32_dll_SelectObject)(lVar8,local_140);
            (*__imp_GDI32_dll_BitBlt)(lVar9,local_94,0,local_94,iVar6,lVar8,0,0,0xcc0020);
            (*__imp_GDI32_dll_SelectObject)(lVar8,uVar11);
            if ((!bVar2) && (lVar12 = local_60 + (local_94 << 2), 0 < iVar6)) {
              do {
                uVar13 = 0;
                if (0 < local_94) {
                  do {
                    if (*(int *)(lVar12 + uVar13 * 4) == 0) {
                      *(undefined1 *)(local_60 + ((int)uVar13 << 2) + 3) = 0xff;
                    }
                    uVar1 = (int)uVar13 + 1;
                    uVar13 = (ulonglong)uVar1;
                  } while ((int)uVar1 < local_94);
                }
                lVar12 = lVar12 + local_6c;
                iVar6 = iVar6 + -1;
                local_60 = local_60 + local_6c;
              } while (iVar6 != 0);
            }
            (*__imp_GDI32_dll_DeleteDC)(lVar8);
          }
          lVar8 = (*__imp_GDI32_dll_SelectObject)(lVar9,uVar10);
          (*__imp_GDI32_dll_DeleteDC)(lVar9);
        }
        (*__imp_GDI32_dll_DeleteObject)(local_138);
        (*__imp_GDI32_dll_DeleteObject)(local_140);
        if (lVar8 != 0) {
          (*__imp_GDI32_dll_GetObjectW)(lVar8,0x20,auStack_b8);
          if (bVar2) {
            local_108 = local_a0 + ((int)(local_b4 * 4 + ((local_b4 & 0x3fffffff) >> 0x1d)) >> 1);
          }
          else {
            local_108 = 0;
          }
          uVar1 = *(uint *)(param_1 + 0x90);
          if (uVar1 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18000f19c);
            (*pcVar5)();
          }
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = *(uint *)(param_1 + 0xa8) / uVar1;
          }
          uVar3 = uVar3 * *(int *)(param_1 + 0xb8);
          uVar1 = *(uint *)(param_1 + 0x94);
          if (uVar1 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18000f1b8);
            (*pcVar5)();
          }
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = *(uint *)(param_1 + 0xac) / uVar1;
          }
          uVar4 = uVar4 * *(int *)(param_1 + 0xbc);
          if (uVar4 <= uVar3) {
            uVar3 = uVar4;
          }
          local_118 = local_a0;
          uVar1 = *(uint *)(DAT_180246e40 + 0x8aa);
          if (*(uint *)(DAT_180246e40 + 0x8aa) == 0) {
            uVar1 = uVar3;
          }
          local_130 = CONCAT44(local_b0,(int)local_b4 / 2);
          local_110 = uStack_ac;
          local_120 = uVar1;
          if (0x10 < uVar1) {
            local_120 = 0x10;
          }
          if (uVar1 == 0) {
            local_120 = 1;
          }
          if (!bVar2) {
            uStack_ac = 0;
          }
          local_100 = uStack_ac;
          (**(code **)(**(longlong **)(param_1 + 0x100) + 0x58))
                    (*(longlong **)(param_1 + 0x100),&local_130);
          (*__imp_GDI32_dll_DeleteObject)(lVar8);
        }
      }
    }
  }
  return;
}

