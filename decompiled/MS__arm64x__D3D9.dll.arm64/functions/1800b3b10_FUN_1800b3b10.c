/*
 * FUN_1800b3b10 at 1800b3b10
 * undefined FUN_1800b3b10(void)
 * Address ranges: 1800b3b10-1800b3c5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b3b10(longlong param_1,longlong param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar3 == 0) {
      FUN_180003740();
    }
  }
  lVar4 = FUN_1800be808(param_1 + 0xd8,param_2);
  if (*(char *)(param_1 + -0x642c) == '\0') {
    cVar2 = FUN_1800b2458(param_1 + -0x6838,param_2);
    uVar5 = 0x8876086c;
    if (cVar2 != '\0') {
      uVar5 = 0;
    }
  }
  else {
    lVar6 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (param_2 == 0) {
      if (*(longlong *)(lVar6 + 0x4fa8) != 0) {
        FUN_1800bfd60();
      }
      *(undefined8 *)(lVar6 + 0x4fa8) = 0;
    }
    else {
      uVar5 = 0x8876086c;
      if (lVar4 == 0) goto LAB_1800b3c24;
      FUN_180001330(param_2 + 0xc);
      if (*(longlong *)(lVar6 + 0x4fa8) != 0) {
        FUN_1800bfd60();
      }
      *(longlong *)(lVar6 + 0x4fa8) = param_2;
    }
    *(undefined1 *)(lVar6 + 0xacf8) = 1;
    uVar5 = 0;
  }
LAB_1800b3c24:
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar5;
}

