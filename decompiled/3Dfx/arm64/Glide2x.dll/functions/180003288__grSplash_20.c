/*
 * _grSplash@20 at 180003288
 * undefined __cdecl _grSplash@20(void)
 * Address ranges: 180003288-1800032c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grSplash_20(void)

{
  longlong lVar1;
  ulonglong extraout_x11;
  
                    /* 0x3288  62  _grSplash@20
                       0x3288  219  grSplash */
  lVar1 = FUN_180016848();
  if ((*(longlong *)(lVar1 + 0x70) != 0) && (*(char *)(lVar1 + 0x99) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001800032b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x90))(extraout_x11 & 0xffffffff);
    return;
  }
  return;
}

