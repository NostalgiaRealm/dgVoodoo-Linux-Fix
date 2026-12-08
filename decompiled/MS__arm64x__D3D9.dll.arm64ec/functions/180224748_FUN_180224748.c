/*
 * FUN_180224748 at 180224748
 * undefined FUN_180224748(void)
 * Address ranges: 180224748-1802247a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180224748(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0x20;
  lVar1 = 0x180253360;
  do {
    lVar2 = lVar2 + -1;
    FUN_180222cb8(*(undefined8 *)(lVar1 + -0x10));
    FUN_180222cb8(*(undefined8 *)(lVar1 + -0x20));
    FUN_180222cb8(*(undefined8 *)(lVar1 + -0x30));
    lVar1 = lVar1 + -600;
  } while (lVar2 != 0);
  return;
}

