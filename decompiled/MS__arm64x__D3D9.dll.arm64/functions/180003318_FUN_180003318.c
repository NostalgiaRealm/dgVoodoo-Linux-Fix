/*
 * FUN_180003318 at 180003318
 * undefined FUN_180003318(void)
 * Address ranges: 180003318-1800033a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180003318(uint param_1)

{
  int iVar1;
  undefined1 auStack_50 [48];
  
  if (param_1 < *(uint *)(DAT_18024e330 + 0x28)) {
    iVar1 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)();
    while (iVar1 == 0) {
      (*__imp_USER32_dll_PeekMessageA)(auStack_50,0,0,0,0x400000);
      iVar1 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    }
  }
  else {
    (*__imp_KERNEL32_dll_EnterCriticalSection)();
  }
  return;
}

