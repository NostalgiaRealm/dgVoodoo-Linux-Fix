/*
 * FUN_180059ab8 at 180059ab8
 * undefined1 __cdecl FUN_180059ab8(longlong param_1, undefined1 param_2)
 * Address ranges: 180059ab8-180059b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180059ab8(longlong param_1,undefined1 param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1b900);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
  uVar1 = *(undefined1 *)(lVar2 + 0x50);
  *(undefined1 *)(lVar2 + 0x50) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
  return uVar1;
}

