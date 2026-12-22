/*
 * FUN_1800fe688 at 1800fe688
 * undefined FUN_1800fe688(void)
 * Address ranges: 1800fe688-1800fe97b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800fe688(undefined4 *param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  int iVar7;
  ulonglong uVar8;
  
  *(undefined8 *)(param_1 + 0x8c) = 0x4000;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  uVar3 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_KernelBase_dll_180235f10);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  uVar3 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_Kernel32_dll_180235f50);
  *(undefined8 *)(param_1 + 0x22) = uVar3;
  if (*(longlong *)(param_1 + 0x20) == 0) goto LAB_1800fe934;
  uVar3 = (*__imp_KERNEL32_dll_GetProcAddress)
                    (*(longlong *)(param_1 + 0x20),s_WakeByAddressAll_180235f60);
  pcVar2 = __imp_KERNEL32_dll_GetProcAddress;
  *(undefined8 *)(param_1 + 0x24) = uVar3;
  lVar4 = (*pcVar2)(*(undefined8 *)(param_1 + 0x20),s_WaitOnAddress_180235f20);
  *(longlong *)(param_1 + 0x26) = lVar4;
  if ((*(longlong *)(param_1 + 0x24) == 0) || (lVar4 == 0)) goto LAB_1800fe934;
  uVar8 = 0;
  do {
    lVar4 = thunk_FUN_1800ffaf8(param_1[0x8c] + 0x10);
    *(longlong *)(param_1 + uVar8 * 10 + 0x38) = lVar4;
    iVar7 = (int)uVar8;
    if (lVar4 == 0) {
LAB_1800fe8a8:
      *(undefined8 *)(param_1 + uVar8 * 10 + 0x34) = 0;
      *(undefined8 *)(param_1 + uVar8 * 10 + 0x32) = 0;
      *(undefined8 *)(param_1 + uVar8 * 10 + 0x38) = 0;
      *(undefined8 *)(param_1 + uVar8 * 10 + 0x36) = 0;
      *(undefined8 *)(param_1 + uVar8 * 10 + 0x3a) = 0;
      if (iVar7 == 0) goto LAB_1800fe900;
      goto LAB_1800fe8cc;
    }
    puVar6 = (undefined8 *)(lVar4 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(param_1 + uVar8 * 10 + 0x36) = puVar6;
    puVar6[1] = 0;
    *puVar6 = 0;
    puVar6[2] = 0;
    *(undefined8 *)(param_1 + uVar8 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar8 * 10 + 0x36);
    *(undefined8 *)(param_1 + uVar8 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar8 * 10 + 0x36);
    lVar4 = (*__imp_KERNEL32_dll_CreateEventA)(0,1,1,0);
    *(longlong *)(param_1 + uVar8 * 10 + 0x3a) = lVar4;
    if (lVar4 == 0) {
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + uVar8 * 10 + 0x36));
      goto LAB_1800fe8a8;
    }
    uVar8 = (ulonglong)(iVar7 + 1U);
  } while (iVar7 + 1U < 8);
  if (iVar7 == 7) {
    lVar4 = thunk_FUN_1800ffaf8(param_1[0x8c] + 0x10);
    *(longlong *)(param_1 + 0x88) = lVar4;
    if (lVar4 == 0) goto LAB_1800fe8cc;
    puVar6 = (undefined8 *)(lVar4 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(param_1 + 0x86) = puVar6;
    puVar6[1] = 0;
    *puVar6 = 0;
    puVar6[2] = 0;
    lVar4 = (*__imp_KERNEL32_dll_CreateEventW)(0,0,0,0);
    *(longlong *)(param_1 + 0x30) = lVar4;
    if (lVar4 == 0) {
LAB_1800fe884:
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x88));
      *(undefined8 *)(param_1 + 0x84) = 0;
      *(undefined8 *)(param_1 + 0x82) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined8 *)(param_1 + 0x86) = 0;
      *(undefined8 *)(param_1 + 0x8a) = 0;
      goto LAB_1800fe8cc;
    }
    lVar4 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
    uVar3 = 0x40000;
    if (0x3ffff < *(ulonglong *)(lVar4 + *(int *)(lVar4 + 0x3c) + 0x60)) {
      uVar3 = 0;
    }
    lVar4 = (*__imp_KERNEL32_dll_CreateThread)(0,uVar3,FUN_1800fe200,param_1,0,0);
    *(longlong *)(param_1 + 0x2e) = lVar4;
    if (lVar4 == 0) {
      (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + 0x30));
      goto LAB_1800fe884;
    }
    uVar5 = 1;
  }
  else {
LAB_1800fe8cc:
    do {
      uVar1 = (int)uVar8 - 1;
      uVar8 = (ulonglong)uVar1;
      (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + uVar8 * 10 + 0x3a));
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + uVar8 * 10 + 0x38));
      puVar6 = (undefined8 *)(param_1 + uVar8 * 10 + 0x32);
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6[4] = 0;
    } while (uVar1 != 0);
LAB_1800fe900:
    (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(param_1 + 0x20));
    pcVar2 = __imp_KERNEL32_dll_FreeLibrary;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0;
    (*pcVar2)(*(undefined8 *)(param_1 + 0x22));
    *(undefined8 *)(param_1 + 0x28) = 0;
    uVar5 = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
  }
  *(undefined1 *)((longlong)param_1 + 0x243) = uVar5;
LAB_1800fe934:
  if (*(longlong *)(param_1 + 0x22) != 0) {
    uVar3 = (*__imp_KERNEL32_dll_GetProcAddress)
                      (*(longlong *)(param_1 + 0x22),s_GetSystemCpuSetInformation_180235f30);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    FUN_1800fdeb0(param_1);
  }
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

