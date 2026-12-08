/*
 * FUN_1800477d0 at 1800477d0
 * undefined FUN_1800477d0(void)
 * Address ranges: 1800477d0-18004781b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800477d0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar2 = *param_1;
  FUN_1800579c0(lVar2,(ulonglong)uVar1,*(undefined4 *)((longlong)param_1 + 0xc));
  if ((uVar1 < 0x35) && ((0x10000000004080U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) {
    *(undefined1 *)(lVar2 + 0x10190) = 1;
  }
  return;
}

