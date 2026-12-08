/*
 * FUN_180026760 at 180026760
 * undefined __cdecl FUN_180026760(longlong param_1)
 * Address ranges: 180026760-1800267b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026760(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_180038d30(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  return;
}

