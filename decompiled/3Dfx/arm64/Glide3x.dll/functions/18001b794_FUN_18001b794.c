/*
 * FUN_18001b794 at 18001b794
 * undefined __cdecl FUN_18001b794(longlong param_1)
 * Address ranges: 18001b794-18001b7eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b794(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_180036c30(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x12c0);
  }
  return;
}

