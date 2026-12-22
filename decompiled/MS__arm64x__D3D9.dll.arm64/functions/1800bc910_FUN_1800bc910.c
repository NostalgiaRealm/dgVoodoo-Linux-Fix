/*
 * FUN_1800bc910 at 1800bc910
 * undefined FUN_1800bc910(void)
 * Address ranges: 1800bc910-1800bca1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800bc910(longlong param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  int local_40 [4];
  
  lVar4 = DAT_1802472f0;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    lVar4 = DAT_1802472f0;
    if (iVar2 == 0) {
      FUN_180003740();
      lVar4 = DAT_1802472f0;
    }
  }
  uVar6 = 0x8876086c;
  local_40[0] = param_2;
  if ((param_3 != (uint *)0x0) && (lVar3 = FUN_180009f08(param_1 + -0x6520,local_40), lVar3 != 0)) {
    uVar5 = 0;
    if (*(uint *)(param_1 + -0x64d8) != 0) {
      do {
        iVar2 = (int)uVar5;
        if (*(int *)(*(longlong *)(param_1 + -0x64e0) + uVar5 * 4) == param_2) goto LAB_1800bc9dc;
        uVar5 = (ulonglong)(iVar2 + 1U);
      } while (iVar2 + 1U < *(uint *)(param_1 + -0x64d8));
    }
    iVar2 = -1;
LAB_1800bc9dc:
    *param_3 = (uint)(iVar2 != -1);
    uVar6 = 0;
  }
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar4);
  }
  else {
    *(undefined4 *)(lVar4 + 0x2c) = 0;
  }
  return uVar6;
}

