/*
 * FUN_1800fbcc0 at 1800fbcc0
 * undefined FUN_1800fbcc0(void)
 * Address ranges: 1800fbcc0-1800fc133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800fbcc0(void)

{
  longlong *plVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  char cVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 local_4d0;
  undefined8 *puStack_4c8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  char *pcStack_490;
  undefined8 local_488;
  undefined1 auStack_480 [8];
  undefined8 *local_478;
  undefined1 auStack_430 [1024];
  
  uVar7 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
  iVar6 = (*__imp_USER32_dll_GetClassInfoExA)(uVar7,s_DGDRIVERROOT_180235e40,auStack_480);
  puVar8 = (undefined8 *)0x0;
  if (iVar6 != 0) {
    puVar8 = local_478;
  }
  if (puVar8 != (undefined8 *)0x0) {
    iVar6 = (**(code **)*puVar8)(puVar8);
    if (iVar6 != 0x287) {
      puVar8 = (undefined8 *)0x0;
    }
    goto LAB_1800fc10c;
  }
  puVar8 = (undefined8 *)FUN_1800ffaf8(0xa10);
  if (puVar8 != (undefined8 *)0x0) {
    *(undefined2 *)((longlong)puVar8 + 0x6c) = 0;
    *(undefined4 *)(puVar8 + 0x1b) = 1;
    puVar8[0x1c] = &DAT_18022cf1c;
    puVar8[0xe] = 0;
    puVar8[0xf] = 0;
    *puVar8 = &PTR_DAT_180235e60;
    puVar8[1] = 0;
    puVar8[0x10] = 0;
    puVar8[0x11] = 0;
    *(undefined4 *)(puVar8 + 0xd) = 0;
    puVar8[0x12] = 0;
    puVar8[0x13] = 0;
    puVar8[0x14] = 0;
    puVar8[0x1a] = 0;
    *(undefined4 *)(puVar8 + 0x1d) = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    puVar8[9] = 0;
    puVar8[10] = 0;
    puVar8[0xb] = 0;
    puVar8[0xc] = 0;
    puVar8[0x1e] = 0;
    puVar8[0x1f] = 0;
    puVar8[0x20] = 0;
    puVar8[0x21] = 0;
    puVar8[0x22] = 0;
    *(undefined4 *)(puVar8 + 0x23) = 0x287;
    puVar8[0x24] = 0;
    *(undefined4 *)(puVar8 + 0x25) = 0;
    puVar8[0x26] = 0;
    puVar8[0x27] = 0;
    puVar8[0x28] = 0;
    puVar8[0x29] = 0;
    puVar8[0x2a] = 0;
    puVar8[0x2b] = 0;
    *(undefined4 *)(puVar8 + 0x2c) = 0;
    FUN_1800ccde0(puVar8 + 0x7a);
    FUN_1800ccde0((longlong)puVar8 + 0x5dc);
    FUN_1800ccde0(puVar8 + 0x100);
    *(undefined2 *)((longlong)puVar8 + 0xa0c) = 0x101;
    func_0x00018021cd00((longlong)puVar8 + 0x164,0,0x20c);
    lVar9 = DAT_180247300;
    puStack_4c8 = puVar8;
    if (puVar8 + 0xd == (undefined8 *)0x0) {
      puStack_4c8 = (undefined8 *)0x0;
    }
    local_4c0 = 0;
    puVar8[0xff] = 0;
    puVar8[0xfe] = 0;
    local_4d0 = 0x50;
    local_4b8 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
    local_4a8 = 0;
    uStack_4a0 = 0;
    uStack_4b0 = 0;
    local_498 = 0;
    pcStack_490 = s_DGDRIVERROOT_180235e40;
    local_488 = 0;
    sVar5 = (*__imp_USER32_dll_RegisterClassExA)(&local_4d0);
    *(short *)((longlong)puVar8 + 0x6c) = sVar5;
    if (sVar5 == 0) {
      lVar9 = 0;
    }
    puVar8[0xe] = lVar9;
    if (lVar9 != 0) {
      (*__imp_KERNEL32_dll_GetModuleFileNameA)(lVar9,auStack_430,0x400);
      lVar9 = (*__imp_KERNEL32_dll_LoadLibraryA)(auStack_430);
      if (lVar9 == 0) {
        puVar8[0xe] = 0;
      }
    }
    if (*(short *)((longlong)puVar8 + 0x6c) != 0) {
      puVar8[0x24] = 0;
      func_0x00018021cd00(puVar8 + 0x6e,0,0x480);
      FUN_1800fb788(puVar8);
      lVar9 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_USER32_DLL_180235e08);
      if (lVar9 != 0) {
        lVar10 = (*__imp_KERNEL32_dll_GetProcAddress)(lVar9,s_CallWindowProcA_180235e18);
        puVar8[0x1f] = lVar10;
        if (lVar10 != 0) {
          lVar9 = (*__imp_KERNEL32_dll_GetProcAddress)(lVar9,s_CallWindowProcW_180235e50);
          puVar8[0x20] = lVar9;
          if (lVar9 != 0) {
            lVar9 = (*__imp_KERNEL32_dll_VirtualAlloc)(0,0x1000,0x1000,0x40);
            puVar8[0x21] = lVar9;
            if (lVar9 != 0) {
              lVar9 = (*__imp_KERNEL32_dll_VirtualAlloc)(0,0x2000,0x1000,0x40);
              puVar8[0x22] = lVar9;
              if (lVar9 != 0) {
                lVar9 = (*__imp_KERNEL32_dll_VirtualAlloc)(0,0x2700,0x1000,0x40);
                puVar8[0x15] = lVar9;
                pcVar11 = __imp_KERNEL32_dll_LoadLibraryA;
                if (lVar9 != 0) {
                  puVar8[3] = puVar8 + 0x1a;
                  *(undefined4 *)(puVar8 + 4) = 0x287;
                  lVar9 = (*pcVar11)(s_SampleAddon_dll_180235fa0);
                  if (lVar9 != 0) {
                    (*__imp_KERNEL32_dll_GetModuleFileNameA)(lVar9,auStack_430,0x104);
                    pcVar11 = (code *)(*__imp_KERNEL32_dll_GetProcAddress)
                                                (lVar9,s_AddOnInit_180235fb0);
                    lVar10 = (*__imp_KERNEL32_dll_GetProcAddress)(lVar9,s_AddOnExit_180235fc0);
                    if (((pcVar11 == (code *)0x0) || (lVar10 == 0)) ||
                       (cVar4 = (*pcVar11)(puVar8), cVar4 == '\0')) {
                      (*__imp_KERNEL32_dll_FreeLibrary)(lVar9);
                    }
                    else {
                      iVar6 = *(int *)((longlong)puVar8 + 0x14);
                      if (*(int *)(puVar8 + 2) == iVar6) {
                        uVar2 = iVar6 << 1;
                        if (iVar6 == 0) {
                          uVar2 = 0x10;
                        }
                        lVar12 = CONCAT44(0,uVar2) * 0x18;
                        auVar3._8_8_ = 0;
                        auVar3._0_8_ = CONCAT44(0,uVar2);
                        if (SUB168(auVar3 * ZEXT816(0x18),8) != 0) {
                          lVar12 = -1;
                        }
                        lVar12 = thunk_FUN_1800ffaf8(lVar12);
                        if (lVar12 == 0) goto LAB_1800fc07c;
                        thunk_FUN_1800013f0(lVar12,puVar8[1],
                                            (ulonglong)*(uint *)((longlong)puVar8 + 0x14) * 0x18);
                        thunk_FUN_1800ffb38(puVar8[1]);
                        puVar8[1] = lVar12;
                        *(uint *)((longlong)puVar8 + 0x14) = uVar2;
                      }
                      plVar1 = (longlong *)(puVar8[1] + (ulonglong)*(uint *)(puVar8 + 2) * 0x18);
                      *plVar1 = lVar9;
                      plVar1[1] = (longlong)pcVar11;
                      plVar1[2] = lVar10;
                      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
                    }
                  }
LAB_1800fc07c:
                  puVar8[0x17] = 0;
                  puVar8[0x16] = 0;
                  puVar8[0x19] = 0;
                  puVar8[0x18] = 0;
                  thunk_FUN_1800ffb38(puVar8[0x11]);
                  puVar8[0x11] = 0;
                  puVar8[0x12] = 0;
                  goto LAB_1800fc10c;
                }
              }
            }
          }
        }
      }
      if (*(short *)((longlong)puVar8 + 0x6c) != 0) {
        uVar7 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
        (*__imp_USER32_dll_UnregisterClassW)(*(undefined2 *)((longlong)puVar8 + 0x6c),uVar7);
        if (puVar8[0xe] != 0) {
          (*__imp_KERNEL32_dll_FreeLibrary)();
          puVar8[0xe] = 0;
        }
      }
    }
    FUN_1800fbc58(puVar8);
    FUN_1800ffb38(puVar8,0xa10);
  }
  puVar8 = (undefined8 *)0x0;
LAB_1800fc10c:
  if (puVar8 != (undefined8 *)0x0) {
    FUN_180001330(puVar8 + 0xd);
  }
  return puVar8;
}

