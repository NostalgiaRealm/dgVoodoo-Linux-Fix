/*
 * FUN_180032c08 at 180032c08
 * undefined __cdecl FUN_180032c08(longlong param_1)
 * Address ranges: 180032c08-180032c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032c08(longlong param_1)

{
  DWORD DVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar2 + 0x1500) != '\0') &&
     (DVar1 = GetCurrentThreadId(), *(DWORD *)(lVar2 + 0x14f4) != DVar1)) {
    FUN_1800440c0(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  return;
}

