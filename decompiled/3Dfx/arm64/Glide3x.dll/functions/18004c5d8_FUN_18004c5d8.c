/*
 * FUN_18004c5d8 at 18004c5d8
 * undefined __cdecl FUN_18004c5d8(longlong param_1, ulonglong param_2)
 * Address ranges: 18004c5d8-18004c5db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c5d8(longlong param_1,ulonglong param_2)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if ((*(char *)(lVar2 + 0x1758) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x174c) != DVar1)) {
    FUN_180038d30(lVar2 + 0x1518);
  }
  FUN_18004e960(*(longlong *)(lVar2 + 0x17a0) + 8,0);
  FUN_180047a40(*(longlong *)(*(longlong *)(lVar2 + 0x17a0) + 0xb10),
                *(ulonglong *)(*(longlong *)(lVar2 + 0x17a0) + 0xb80));
  return;
}

