/*
 * FUN_1800251e8 at 1800251e8
 * undefined __cdecl FUN_1800251e8(longlong param_1)
 * Address ranges: 1800251e8-18002523b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800251e8(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_180036c30(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  return;
}

