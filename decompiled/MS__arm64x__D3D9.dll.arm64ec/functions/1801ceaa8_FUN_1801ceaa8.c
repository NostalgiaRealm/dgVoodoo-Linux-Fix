/*
 * FUN_1801ceaa8 at 1801ceaa8
 * undefined FUN_1801ceaa8(void)
 * Address ranges: 1801ceaa8-1801ceb07;1801cee94-1801ceec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1801ceaa8(longlong param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0xc50a) == '\0') {
    uVar2 = *(undefined1 *)(param_1 + 0xc505);
  }
  else {
    uVar2 = 0;
    if (*(longlong *)(param_1 + 0xc498) != 0) {
      lVar1 = *(longlong *)(param_1 + 0xc498) + 0x20;
      *(longlong *)(param_1 + 0xc4e8) = lVar1;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180104c48(param_1 + 0x70,lVar1,0x254);
    }
    *(undefined1 *)(param_1 + 0xc505) = 0;
    *(undefined1 *)(param_1 + 0xc50a) = 0;
  }
  return uVar2;
}

