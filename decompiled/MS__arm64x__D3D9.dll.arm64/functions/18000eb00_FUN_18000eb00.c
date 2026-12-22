/*
 * FUN_18000eb00 at 18000eb00
 * undefined FUN_18000eb00(void)
 * Address ranges: 18000eb00-18000eb9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18000eb00(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_50 [48];
  
  iVar1 = FUN_180001330(DAT_1802472f0 + 0x30);
  if (iVar1 == 1) {
    iVar1 = *(int *)(DAT_1802472f0 + 0x2c);
    while (iVar1 != 0) {
      (*__imp_USER32_dll_PeekMessageA)(auStack_50,0,0,0,0x400000);
      iVar1 = *(int *)(DAT_1802472f0 + 0x2c);
    }
  }
  FUN_180001330(DAT_1802472f0 + 0x28);
  iVar1 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
  if (iVar1 == 0) {
    FUN_180003740(1);
  }
  return param_1;
}

