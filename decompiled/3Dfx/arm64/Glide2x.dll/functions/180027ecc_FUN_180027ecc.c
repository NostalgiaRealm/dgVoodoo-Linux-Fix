/*
 * FUN_180027ecc at 180027ecc
 * undefined __cdecl FUN_180027ecc(longlong param_1)
 * Address ranges: 180027ecc-180027f23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027ecc(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_1800415f0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x12c0);
  }
  return;
}

