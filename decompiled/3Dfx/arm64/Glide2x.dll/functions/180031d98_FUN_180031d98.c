/*
 * FUN_180031d98 at 180031d98
 * undefined __cdecl FUN_180031d98(longlong param_1)
 * Address ranges: 180031d98-180031deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031d98(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_180043250(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  return;
}

