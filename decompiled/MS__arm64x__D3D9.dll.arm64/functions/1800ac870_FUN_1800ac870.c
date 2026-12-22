/*
 * FUN_1800ac870 at 1800ac870
 * undefined FUN_1800ac870(void)
 * Address ranges: 1800ac870-1800ac9a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800ac870(longlong param_1,longlong *param_2,longlong *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = 0x8876086c;
  if (param_2 == (longlong *)0x0) {
    return 0x8876086c;
  }
  if (param_3 == (longlong *)0x0) {
    return 0x8876086c;
  }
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
  iVar4 = (**(code **)(*param_2 + 0x50))(param_2);
  iVar5 = (**(code **)(*param_3 + 0x50))(param_3);
  uVar6 = uVar1;
  if (iVar4 != iVar5) goto LAB_1800ac958;
  if (iVar5 != 3) {
    if (iVar5 == 4) {
      cVar3 = FUN_180012550(param_3 + -0x23,param_2 + -0x23);
      uVar6 = 0;
      if (cVar3 == '\0') {
        uVar6 = uVar1;
      }
      goto LAB_1800ac958;
    }
    if (iVar5 != 5) goto LAB_1800ac958;
  }
  if ((((*(uint *)(param_2[3] + 0x50) >> 10 & 1) == 0) ||
      ((*(uint *)(param_3[3] + 0x50) >> 10 & 1) != 0)) &&
     (cVar3 = FUN_180011808(param_3 + -0x13,param_2 + -0x13), cVar3 != '\0')) {
    uVar6 = 0;
  }
LAB_1800ac958:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar6;
}

