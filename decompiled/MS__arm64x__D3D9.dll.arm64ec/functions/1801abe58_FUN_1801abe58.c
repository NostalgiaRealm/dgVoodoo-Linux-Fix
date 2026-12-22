/*
 * FUN_1801abe58 at 1801abe58
 * undefined FUN_1801abe58(void)
 * Address ranges: 1801abe58-1801abe77;1801abe7c-1801abeab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801abe58(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[1];
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(*(undefined8 *)(lVar1 + 0x10),*param_1,0x400);
  }
  FUN_18021cd00(*(undefined8 *)(lVar1 + 0x10),0,0x400);
  *(undefined1 *)(lVar1 + 0x191) = 1;
  FUN_1801aa750(lVar1,0,0);
  return;
}

