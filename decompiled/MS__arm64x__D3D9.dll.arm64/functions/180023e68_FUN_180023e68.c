/*
 * FUN_180023e68 at 180023e68
 * undefined FUN_180023e68(void)
 * Address ranges: 180023e68-180023eff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_180023e68(undefined1 *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_50 [48];
  
  iVar2 = FUN_180001330(DAT_1802472f0 + 0x30);
  if (iVar2 == 1) {
    iVar2 = *(int *)(DAT_1802472f0 + 0x2c);
    while (iVar2 != 0) {
      (*__imp_USER32_dll_PeekMessageA)(auStack_50,0,0,0,0x400000);
      iVar2 = *(int *)(DAT_1802472f0 + 0x2c);
    }
  }
  lVar1 = DAT_1802472f0;
  *param_1 = 1;
  iVar2 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(lVar1);
  if (iVar2 == 0) {
    FUN_180003740();
  }
  return param_1;
}

