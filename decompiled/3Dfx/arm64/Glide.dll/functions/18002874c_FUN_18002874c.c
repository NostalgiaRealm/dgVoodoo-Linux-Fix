/*
 * FUN_18002874c at 18002874c
 * undefined __cdecl FUN_18002874c(longlong param_1)
 * Address ranges: 18002874c-1800287a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002874c(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_180041e70(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x12c0);
  }
  return;
}

