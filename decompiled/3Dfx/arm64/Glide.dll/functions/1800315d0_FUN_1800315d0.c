/*
 * FUN_1800315d0 at 1800315d0
 * undefined __cdecl FUN_1800315d0(longlong param_1)
 * Address ranges: 1800315d0-180031623
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800315d0(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_180041e70(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  return;
}

