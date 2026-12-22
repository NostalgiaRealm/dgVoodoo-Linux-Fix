/*
 * FUN_1800fe680 at 1800fe680
 * undefined FUN_1800fe680(void)
 * Address ranges: 1800fe680-1800fe687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800fe680(undefined4 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (*(char *)((longlong)param_1 + 0x243) != '\0') goto LAB_1800fe974;
  *(undefined8 *)(param_1 + 0x8c) = 0x4000;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  uVar2 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_KernelBase_dll_180235f10);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_Kernel32_dll_180235f50);
  *(undefined8 *)(param_1 + 0x22) = uVar2;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    uVar2 = (*__imp_KERNEL32_dll_GetProcAddress)
                      (*(longlong *)(param_1 + 0x20),s_WakeByAddressAll_180235f60);
    pcVar1 = __imp_KERNEL32_dll_GetProcAddress;
    *(undefined8 *)(param_1 + 0x24) = uVar2;
    lVar3 = (*pcVar1)(*(undefined8 *)(param_1 + 0x20),s_WaitOnAddress_180235f20);
    *(longlong *)(param_1 + 0x26) = lVar3;
    if ((*(longlong *)(param_1 + 0x24) != 0) && (lVar3 != 0)) {
      uVar7 = 0;
      do {
        lVar3 = thunk_FUN_1800ffaf8(param_1[0x8c] + 0x10);
        *(longlong *)(param_1 + uVar7 * 10 + 0x38) = lVar3;
        uVar6 = (uint)uVar7;
        if (lVar3 == 0) {
LAB_1800fe8a8:
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x3a) = 0;
          goto joined_r0x0001800fe8bc;
        }
        puVar5 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + uVar7 * 10 + 0x36) = puVar5;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[2] = 0;
        *(undefined8 *)(param_1 + uVar7 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar7 * 10 + 0x36);
        *(undefined8 *)(param_1 + uVar7 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar7 * 10 + 0x36);
        lVar3 = (*__imp_KERNEL32_dll_CreateEventA)(0,1,1,0);
        *(longlong *)(param_1 + uVar7 * 10 + 0x3a) = lVar3;
        if (lVar3 == 0) {
          thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + uVar7 * 10 + 0x36));
          goto LAB_1800fe8a8;
        }
        uVar7 = (ulonglong)(uVar6 + 1);
      } while (uVar6 + 1 < 8);
      if (uVar6 == 7) {
        lVar3 = thunk_FUN_1800ffaf8(param_1[0x8c] + 0x10);
        *(longlong *)(param_1 + 0x88) = lVar3;
        if (lVar3 == 0) goto LAB_1800fe8cc;
        puVar5 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + 0x86) = puVar5;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[2] = 0;
        lVar3 = (*__imp_KERNEL32_dll_CreateEventW)(0,0,0,0);
        *(longlong *)(param_1 + 0x30) = lVar3;
        if (lVar3 == 0) {
LAB_1800fe884:
          thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x88));
          *(undefined8 *)(param_1 + 0x84) = 0;
          *(undefined8 *)(param_1 + 0x82) = 0;
          *(undefined8 *)(param_1 + 0x88) = 0;
          *(undefined8 *)(param_1 + 0x86) = 0;
          *(undefined8 *)(param_1 + 0x8a) = 0;
          goto LAB_1800fe8cc;
        }
        lVar3 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
        uVar2 = 0x40000;
        if (0x3ffff < *(ulonglong *)(lVar3 + *(int *)(lVar3 + 0x3c) + 0x60)) {
          uVar2 = 0;
        }
        lVar3 = (*__imp_KERNEL32_dll_CreateThread)(0,uVar2,FUN_1800fe200,param_1,0,0);
        *(longlong *)(param_1 + 0x2e) = lVar3;
        if (lVar3 == 0) {
          (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + 0x30));
          goto LAB_1800fe884;
        }
        uVar4 = 1;
      }
      else {
LAB_1800fe8cc:
        do {
          uVar6 = (int)uVar7 - 1;
          uVar7 = (ulonglong)uVar6;
          (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + uVar7 * 10 + 0x3a));
          thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + uVar7 * 10 + 0x38));
          puVar5 = (undefined8 *)(param_1 + uVar7 * 10 + 0x32);
          puVar5[1] = 0;
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          puVar5[4] = 0;
joined_r0x0001800fe8bc:
        } while (uVar6 != 0);
        (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(param_1 + 0x20));
        pcVar1 = __imp_KERNEL32_dll_FreeLibrary;
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)(param_1 + 0x26) = 0;
        (*pcVar1)(*(undefined8 *)(param_1 + 0x22));
        *(undefined8 *)(param_1 + 0x28) = 0;
        uVar4 = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x22) = 0;
      }
      *(undefined1 *)((longlong)param_1 + 0x243) = uVar4;
    }
  }
  if (*(longlong *)(param_1 + 0x22) != 0) {
    uVar2 = (*__imp_KERNEL32_dll_GetProcAddress)
                      (*(longlong *)(param_1 + 0x22),s_GetSystemCpuSetInformation_180235f30);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    FUN_1800fdeb0(param_1);
  }
LAB_1800fe974:
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

