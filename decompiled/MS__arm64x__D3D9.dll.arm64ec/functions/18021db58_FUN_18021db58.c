/*
 * FUN_18021db58 at 18021db58
 * undefined FUN_18021db58(void)
 * Address ranges: 18021db58-18021dbb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021db58(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0x20;
  lVar1 = 0x18024c420;
  do {
    lVar2 = lVar2 + -1;
    FUN_18021c0c0(*(undefined8 *)(lVar1 + -0x10));
    FUN_18021c0c0(*(undefined8 *)(lVar1 + -0x20));
    FUN_18021c0c0(*(undefined8 *)(lVar1 + -0x30));
    lVar1 = lVar1 + -0x260;
  } while (lVar2 != 0);
  return;
}

