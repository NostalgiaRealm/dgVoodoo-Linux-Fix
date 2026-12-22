/*
 * FUN_18005ce50 at 18005ce50
 * undefined1 __cdecl FUN_18005ce50(longlong param_1, undefined1 param_2)
 * Address ranges: 18005ce50-18005cea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18005ce50(longlong param_1,undefined1 param_2)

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

