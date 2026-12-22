/*
 * FUN_18001b8c8 at 18001b8c8
 * undefined __cdecl FUN_18001b8c8(longlong param_1)
 * Address ranges: 18001b8c8-18001b91f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b8c8(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = param_1 + lVar2 * 0x170;
    if ((*(char *)(lVar1 + 0x1e1) != '\0') && (*(longlong *)(lVar1 + 0x1a8) != 0)) {
      FUN_18001c868(param_1 + 0x148 + lVar2 * 0x170);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 7);
  return;
}

