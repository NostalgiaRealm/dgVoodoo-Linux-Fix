/*
 * FUN_1007d21e at 1007d21e
 * undefined1 __stdcall FUN_1007d21e(int param_1)
 * Address ranges: 1007d21e-1007d240
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1007d21e(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = *(char *)(param_1 + 4);
  if ((((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

