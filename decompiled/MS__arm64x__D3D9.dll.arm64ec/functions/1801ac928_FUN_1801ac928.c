/*
 * FUN_1801ac928 at 1801ac928
 * undefined FUN_1801ac928(void)
 * Address ranges: 1801ac928-1801ac947;1801ac94c-1801ac97b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ac928(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[1];
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180104c48(*(undefined8 *)(lVar1 + 0x10),*param_1,0x400);
  }
  FUN_180222f30(*(undefined8 *)(lVar1 + 0x10),0,0x400);
  *(undefined1 *)(lVar1 + 0x191) = 1;
  FUN_1801ab148(lVar1,0,0);
  return;
}

