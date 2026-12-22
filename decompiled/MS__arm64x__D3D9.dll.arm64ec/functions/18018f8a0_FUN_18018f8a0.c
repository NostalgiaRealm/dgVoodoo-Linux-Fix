/*
 * FUN_18018f8a0 at 18018f8a0
 * undefined FUN_18018f8a0(void)
 * Address ranges: 18018f8a0-18018f8f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18018f8a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_18021cd00(param_1,0,0x254);
  lVar2 = 0;
  do {
    lVar1 = param_1 + lVar2 * 8;
    lVar2 = lVar2 + 1;
    *(undefined1 *)(lVar1 + 0x14) = 0xff;
    *(undefined1 *)(lVar1 + 0x19) = 0xff;
  } while (lVar2 != 0x40);
  *(undefined4 *)(param_1 + 4) = 4;
  return;
}

