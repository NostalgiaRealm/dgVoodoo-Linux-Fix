/*
 * FUN_18019ad98 at 18019ad98
 * undefined FUN_18019ad98(void)
 * Address ranges: 18019ad98-18019adbb;18019adc0-18019adeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019ad98(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + -0xd0);
  if (lVar1 != 0) {
    if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar1,param_2,0x400);
    }
    FUN_18021cd00(lVar1,0,0x400);
    *(undefined1 *)(param_1 + 0x89) = 1;
    FUN_180198a50(param_1 + -0xe0,0);
  }
  return;
}

