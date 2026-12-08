/*
 * FUN_180101f20 at 180101f20
 * undefined FUN_180101f20(void)
 * Address ranges: 180101f20-180101f27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180101f20(undefined4 *param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (*(char *)((longlong)param_1 + 0x243) != '\0') goto LAB_1801021f8;
  *(undefined8 *)(param_1 + 0x8c) = 0x4000;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  uVar3 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_KernelBase_dll_18023c838);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  uVar3 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_Kernel32_dll_18023c848);
  *(undefined8 *)(param_1 + 0x22) = uVar3;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    uVar3 = (*__imp_KERNEL32_dll_GetProcAddress)
                      (*(longlong *)(param_1 + 0x20),s_WakeByAddressAll_18023c810);
    pcVar2 = __imp_KERNEL32_dll_GetProcAddress;
    *(undefined8 *)(param_1 + 0x24) = uVar3;
    lVar4 = (*pcVar2)(*(undefined8 *)(param_1 + 0x20),s_WaitOnAddress_18023c828);
    *(longlong *)(param_1 + 0x26) = lVar4;
    if ((*(longlong *)(param_1 + 0x24) != 0) && (lVar4 != 0)) {
      uVar7 = 0;
      do {
        lVar4 = thunk_FUN_180103390(param_1[0x8c] + 0x10);
        *(longlong *)(param_1 + uVar7 * 10 + 0x38) = lVar4;
        if (lVar4 == 0) {
LAB_18010205c:
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x3a) = 0;
          break;
        }
        puVar5 = (undefined8 *)(lVar4 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + uVar7 * 10 + 0x36) = puVar5;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[2] = 0;
        *(undefined8 *)(param_1 + uVar7 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar7 * 10 + 0x36);
        *(undefined8 *)(param_1 + uVar7 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar7 * 10 + 0x36);
        lVar4 = (*__imp_KERNEL32_dll_CreateEventA)(0,1,1,0);
        *(longlong *)(param_1 + uVar7 * 10 + 0x3a) = lVar4;
        if (lVar4 == 0) {
          thunk_FUN_1801033d0(*(undefined8 *)(param_1 + uVar7 * 10 + 0x36));
          goto LAB_18010205c;
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < 8);
      uVar6 = (uint)uVar7;
      uVar1 = uVar6;
      if (uVar6 != 8) goto joined_r0x000180102144;
      lVar4 = thunk_FUN_180103390(param_1[0x8c] + 0x10);
      *(longlong *)(param_1 + 0x88) = lVar4;
      if (lVar4 == 0) {
LAB_180102150:
        do {
          uVar1 = (int)uVar7 - 1;
          uVar7 = (ulonglong)uVar1;
          (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + uVar7 * 10 + 0x3a));
          thunk_FUN_1801033d0(*(undefined8 *)(param_1 + uVar7 * 10 + 0x38));
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar7 * 10 + 0x3a) = 0;
          uVar6 = 0;
joined_r0x000180102144:
        } while (uVar1 != 0);
        (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(param_1 + 0x20));
        pcVar2 = __imp_KERNEL32_dll_FreeLibrary;
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)(param_1 + 0x26) = 0;
        (*pcVar2)(*(undefined8 *)(param_1 + 0x22));
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x22) = 0;
      }
      else {
        puVar5 = (undefined8 *)(lVar4 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + 0x86) = puVar5;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[2] = 0;
        lVar4 = (*__imp_KERNEL32_dll_CreateEventW)(0,0,0,0);
        *(longlong *)(param_1 + 0x30) = lVar4;
        if (lVar4 == 0) {
LAB_180102128:
          thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x88));
          *(undefined8 *)(param_1 + 0x84) = 0;
          *(undefined8 *)(param_1 + 0x82) = 0;
          *(undefined8 *)(param_1 + 0x88) = 0;
          *(undefined8 *)(param_1 + 0x86) = 0;
          *(undefined8 *)(param_1 + 0x8a) = 0;
          goto LAB_180102150;
        }
        lVar4 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
        uVar3 = 0x40000;
        if (0x3ffff < *(ulonglong *)(lVar4 + *(int *)(lVar4 + 0x3c) + 0x60)) {
          uVar3 = 0;
        }
        lVar4 = (*__imp_KERNEL32_dll_CreateThread)(0,uVar3,FUN_180101aa0,param_1,0,0);
        *(longlong *)(param_1 + 0x2e) = lVar4;
        if (lVar4 == 0) {
          (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + 0x30));
          goto LAB_180102128;
        }
      }
      *(bool *)((longlong)param_1 + 0x243) = uVar6 == 8;
    }
  }
  if (*(longlong *)(param_1 + 0x22) != 0) {
    uVar3 = (*__imp_KERNEL32_dll_GetProcAddress)
                      (*(longlong *)(param_1 + 0x22),s_GetSystemCpuSetInformation_18023c858);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    FUN_180101760(param_1);
  }
LAB_1801021f8:
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

