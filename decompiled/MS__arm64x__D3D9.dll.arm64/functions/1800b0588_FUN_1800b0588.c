/*
 * FUN_1800b0588 at 1800b0588
 * undefined FUN_1800b0588(void)
 * Address ranges: 1800b0588-1800b066b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b0588(longlong param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = DAT_1802472f0;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    lVar5 = DAT_1802472f0;
    if (iVar4 == 0) {
      FUN_180003740();
      lVar5 = DAT_1802472f0;
    }
  }
  bVar3 = true;
  *(int *)(param_1 + 0x5cac) = param_2;
  if ((*(int *)(param_1 + -0x59d0) != 3) &&
     (uVar1 = *(uint *)(param_1 + -0x59c0), (uVar1 >> 5 & 1) == 0)) {
    if ((uVar1 >> 7 & 1) == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = param_2 != 0;
    }
  }
  *(bool *)(param_1 + -0x1d) = bVar3;
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)();
  }
  else {
    *(undefined4 *)(lVar5 + 0x2c) = 0;
  }
  return 0;
}

