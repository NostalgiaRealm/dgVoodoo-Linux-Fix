/*
 * FUN_180047500 at 180047500
 * undefined __cdecl FUN_180047500(longlong param_1, ulonglong param_2)
 * Address ranges: 180047500-180047503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047500(longlong param_1,ulonglong param_2)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if ((*(char *)(lVar2 + 0x1758) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x174c) != DVar1)) {
    FUN_1800415f0(lVar2 + 0x1518);
  }
  FUN_1800498e0(*(longlong *)(lVar2 + 0x17a0) + 8,0);
  FUN_180042248(*(longlong *)(*(longlong *)(lVar2 + 0x17a0) + 0xb10),
                *(ulonglong *)(*(longlong *)(lVar2 + 0x17a0) + 0xb80));
  return;
}

