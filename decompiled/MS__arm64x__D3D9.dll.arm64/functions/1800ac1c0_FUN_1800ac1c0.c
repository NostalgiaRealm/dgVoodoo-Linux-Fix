/*
 * FUN_1800ac1c0 at 1800ac1c0
 * undefined FUN_1800ac1c0(void)
 * Address ranges: 1800ac1c0-1800ac3f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800ac1c0(longlong param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  code *pcVar9;
  uint uVar10;
  longlong lVar11;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar4 == 0) {
      FUN_180003740();
    }
  }
  uVar10 = 1;
  if (*(longlong *)(param_1 + -0x59a8) == 0) {
    bVar3 = false;
  }
  else {
    lVar11 = **(longlong **)(param_1 + -0x5a08);
    uVar6 = FUN_180010f78(lVar11);
    if ((uVar6 & 1) == 0) {
      uVar6 = FUN_1800270c8();
      if (((uVar6 & 1) == 0) || (*(char *)(lVar11 + 0x130) == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
    }
    else {
      lVar11 = (*__imp_USER32_dll_GetCursor)();
      lVar7 = FUN_180027168();
      bVar3 = lVar11 != lVar7;
    }
    uVar6 = 0;
    if (*(int *)(param_1 + -0x5a00) != 0) {
      do {
        uVar5 = FUN_180010f78(*(undefined8 *)(*(longlong *)(param_1 + -0x5a08) + uVar6 * 8));
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
        uVar10 = uVar5 & 0xff & uVar10;
      } while (uVar1 < *(uint *)(param_1 + -0x5a00));
      if (uVar10 == 0) {
        FUN_180027168();
        pcVar9 = *(code **)(DAT_180246e30 + 0x78);
        if (*(code **)(DAT_180246e30 + 0x78) == (code *)0x0) {
          pcVar9 = __imp_USER32_dll_SetCursor;
        }
        (*pcVar9)();
        uVar6 = 0;
        if (*(int *)(param_1 + -0x5a00) != 0) {
          do {
            lVar11 = *(longlong *)(*(longlong *)(param_1 + -0x5a08) + uVar6 * 8);
            plVar8 = *(longlong **)(lVar11 + 0x100);
            (**(code **)(*plVar8 + 0x68))(plVar8,param_2 != 0);
            *(bool *)(lVar11 + 0x130) = param_2 != 0;
            uVar10 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(param_1 + -0x5a00));
        }
        goto LAB_1800ac3b4;
      }
    }
    if (param_2 == 0) {
      lVar11 = FUN_180027168();
    }
    else {
      lVar11 = *(longlong *)(param_1 + -0x59a8);
    }
    pcVar9 = *(code **)(DAT_180246e30 + 0x78);
    if (*(code **)(DAT_180246e30 + 0x78) == (code *)0x0) {
      pcVar9 = __imp_USER32_dll_SetCursor;
    }
    (*pcVar9)(lVar11);
    uVar6 = 0;
    if (*(int *)(param_1 + -0x5a00) != 0) {
      do {
        lVar11 = *(longlong *)(*(longlong *)(param_1 + -0x5a08) + uVar6 * 8);
        plVar8 = *(longlong **)(lVar11 + 0x100);
        (**(code **)(*plVar8 + 0x68))(plVar8,0);
        *(undefined1 *)(lVar11 + 0x130) = 0;
        uVar10 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(param_1 + -0x5a00));
    }
  }
LAB_1800ac3b4:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return bVar3;
}

