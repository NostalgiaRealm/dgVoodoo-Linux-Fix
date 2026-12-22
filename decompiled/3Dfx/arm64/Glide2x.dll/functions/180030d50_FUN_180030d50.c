/*
 * FUN_180030d50 at 180030d50
 * undefined __cdecl FUN_180030d50(longlong param_1)
 * Address ranges: 180030d50-180030da3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030d50(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_1800415f0(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  return;
}

