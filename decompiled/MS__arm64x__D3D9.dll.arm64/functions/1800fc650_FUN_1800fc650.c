/*
 * FUN_1800fc650 at 1800fc650
 * undefined FUN_1800fc650(void)
 * Address ranges: 1800fc650-1800fc9eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800fc650(longlong param_1,undefined8 param_2,undefined4 param_3,ulonglong param_4,
                       longlong param_5)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int local_460 [2];
  ulonglong local_458;
  undefined **local_450;
  undefined8 uStack_448;
  undefined1 local_440;
  ulonglong local_430;
  wchar_t awStack_428 [4];
  wchar_t awStack_420 [4];
  wchar_t awStack_418 [4];
  wchar_t local_410 [496];
  
  bVar2 = FUN_1800fc5c8();
  local_460[0] = 0;
  (*__imp_USER32_dll_GetWindowThreadProcessId)(param_5,local_460);
  switch(param_3) {
  case 0x401:
    if ((*(longlong *)(param_1 + 0x3b0) == 0) && (param_5 != 0)) {
      if ((bVar2 == 0) &&
         (iVar4 = (*__imp_KERNEL32_dll_CreatePipe)(param_1 + 0x3c0,param_1 + 0x3c8,0,0), iVar4 != 0)
         ) {
        *(longlong *)(param_1 + 0x3b0) = param_5;
        *(int *)(param_1 + 0x3b8) = local_460[0];
        thunk_FUN_1800013f0(param_1 + 0x5dc,param_1 + 0x800,0x20c);
        thunk_FUN_1800013f0(param_1 + 0x3d0,param_1 + 0x5dc,0x20c);
        *(undefined1 *)(param_1 + 0x7e9) = 0;
      }
      return (ulonglong)bVar2 ^ 1;
    }
    break;
  case 0x402:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      FUN_1800fc548(param_1,param_4 == 0);
      return 1;
    }
    break;
  case 0x403:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      uVar5 = (*__imp_KERNEL32_dll_OpenProcess)(0x40,0,param_4 & 0xffffffff);
      local_458 = 0;
      uVar6 = (*__imp_KERNEL32_dll_GetCurrentProcess)();
      uVar9 = *(undefined8 *)(param_1 + 0x3c0);
LAB_1800fc7ac:
      (*__imp_KERNEL32_dll_DuplicateHandle)(uVar6,uVar9,uVar5,&local_458,0,0,2);
      (*__imp_KERNEL32_dll_CloseHandle)(uVar5);
      return local_458;
    }
    break;
  case 0x404:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      uVar5 = (*__imp_KERNEL32_dll_OpenProcess)(0x40,0,param_4 & 0xffffffff);
      local_458 = 0;
      uVar6 = (*__imp_KERNEL32_dll_GetCurrentProcess)();
      uVar9 = *(undefined8 *)(param_1 + 0x3c8);
      goto LAB_1800fc7ac;
    }
    break;
  case 0x405:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      uStack_448 = *(undefined8 *)(param_1 + 0x3c8);
      local_440 = 0;
      local_450 = &PTR_FUN_180235f78;
      FUN_1800d2dd0(param_1 + 0x800,&local_450);
      FUN_1800feab0(&local_450);
      return 1;
    }
    break;
  case 0x406:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x388);
      FUN_1800cd110(param_1 + 0x5dc,*(undefined8 *)(param_1 + 0x3c0));
      *(undefined1 *)(param_1 + 0x7e9) = 1;
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x388);
      return 1;
    }
    break;
  case 0x407:
    local_430 = local_430 & 0xffffffffffff0000;
    if (*(int *)(param_1 + 0x138) == 0) {
      awStack_428[0] = u__Unknown__inactive__180235ec8[4];
      awStack_428[1] = u__Unknown__inactive__180235ec8[5];
      awStack_428[2] = u__Unknown__inactive__180235ec8[6];
      awStack_428[3] = u__Unknown__inactive__180235ec8[7];
      local_430._0_2_ = u__Unknown__inactive__180235ec8[0];
      local_430._2_2_ = u__Unknown__inactive__180235ec8[1];
      local_430._4_2_ = u__Unknown__inactive__180235ec8[2];
      local_430._6_2_ = u__Unknown__inactive__180235ec8[3];
      awStack_418[0] = u__Unknown__inactive__180235ec8[0xc];
      awStack_418[1] = u__Unknown__inactive__180235ec8[0xd];
      awStack_418[2] = u__Unknown__inactive__180235ec8[0xe];
      awStack_418[3] = u__Unknown__inactive__180235ec8[0xf];
      awStack_420[0] = u__Unknown__inactive__180235ec8[8];
      awStack_420[1] = u__Unknown__inactive__180235ec8[9];
      awStack_420[2] = u__Unknown__inactive__180235ec8[10];
      awStack_420[3] = u__Unknown__inactive__180235ec8[0xb];
      local_410[0] = u__Unknown__inactive__180235ec8[0x10];
      local_410[1] = u__Unknown__inactive__180235ec8[0x11];
      local_410[2] = u__Unknown__inactive__180235ec8[0x12];
      local_410[3] = u__Unknown__inactive__180235ec8[0x13];
    }
    else {
      uVar8 = 0;
      do {
        cVar3 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x130) + uVar8 * 0x70 + 0x10) +
                            8))();
        if (cVar3 != '\0') goto LAB_1800fc91c;
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x138));
      uVar8 = 0;
LAB_1800fc91c:
      plVar7 = *(longlong **)(*(longlong *)(param_1 + 0x130) + uVar8 * 0x70 + 0x10);
      (**(code **)(*plVar7 + 0x18))(plVar7,&local_430,0x200);
    }
    (*__imp_USER32_dll_SetWindowTextW)(param_2,&local_430);
    return 1;
  default:
    uVar8 = (*__imp_USER32_dll_DefWindowProcW)(param_2,param_3,param_4,param_5);
    return uVar8;
  case 0x409:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      thunk_FUN_1800013f0(param_1 + 0x3d0,param_1 + 0x5dc,0x20c);
      return 1;
    }
    break;
  case 0x40a:
    return *(ulonglong *)(param_1 + 0x3b0);
  }
  return 0;
}

