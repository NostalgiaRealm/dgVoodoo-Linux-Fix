/*
 * FUN_18004ab30 at 18004ab30
 * undefined __cdecl FUN_18004ab30(longlong param_1, ulonglong param_2)
 * Address ranges: 18004ab30-18004ab33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ab30(longlong param_1,ulonglong param_2)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if ((*(char *)(lVar2 + 0x1758) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x174c) != DVar1)) {
    FUN_180036c30(lVar2 + 0x1518);
  }
  FUN_18004cf10(*(longlong *)(lVar2 + 0x17a0) + 8,0);
  FUN_180045878(*(longlong *)(*(longlong *)(lVar2 + 0x17a0) + 0xb10),
                *(ulonglong *)(*(longlong *)(lVar2 + 0x17a0) + 0xb80));
  return;
}

