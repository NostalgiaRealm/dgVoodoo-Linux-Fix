/*
 * FUN_180156a70 at 180156a70
 * undefined FUN_180156a70(void)
 * Address ranges: 180156a70-180156abb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180156a70(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar2 = *param_1;
  FUN_180167960(lVar2,(ulonglong)uVar1,*(undefined4 *)((longlong)param_1 + 0xc));
  if ((uVar1 < 0x35) && ((0x10000000004080U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) {
    *(undefined1 *)(lVar2 + 0x10190) = 1;
  }
  return;
}

