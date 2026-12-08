/*
 * FUN_180004ef8 at 180004ef8
 * longlong * __fastcall FUN_180004ef8(longlong param_1, longlong param_2)
 * Address ranges: 180004ef8-180004f24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180004ef8(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x138);
  if (uVar2 != 0) {
    do {
      uVar2 = uVar2 - 1;
      plVar1 = (longlong *)((ulonglong)uVar2 * 0x70 + *(longlong *)(param_1 + 0x130));
      if (*plVar1 == param_2) {
        return plVar1;
      }
    } while (uVar2 != 0);
  }
  return (longlong *)0x0;
}

