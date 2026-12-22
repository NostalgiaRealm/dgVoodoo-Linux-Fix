/*
 * FUN_1800e1318 at 1800e1318
 * undefined FUN_1800e1318(void)
 * Address ranges: 1800e1318-1800e1363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800e1318(longlong param_1,undefined8 param_2,longlong param_3)

{
  bool bVar1;
  longlong lVar2;
  
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x620);
  if (param_3 == 0) {
    bVar1 = false;
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x618);
    *(longlong *)(param_1 + 0x618) = param_3;
    bVar1 = lVar2 != param_3;
  }
  return bVar1;
}

