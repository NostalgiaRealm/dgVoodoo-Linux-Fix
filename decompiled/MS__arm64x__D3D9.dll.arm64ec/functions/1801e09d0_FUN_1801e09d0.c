/*
 * FUN_1801e09d0 at 1801e09d0
 * undefined FUN_1801e09d0(void)
 * Address ranges: 1801e09d0-1801e0a6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801e09d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                      undefined1 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_1801bb6c0(*(undefined8 *)(param_1 + 0x170),0,0,param_1 + -8,param_2,0,0,param_4,
                        param_5,0,0,*(undefined8 *)(param_1 + 0x80),0,0);
  if (lVar1 != 0) {
    uVar2 = FUN_180116878(lVar1,param_3);
    if ((uVar2 & 1) == 0) {
      FUN_1801df600(lVar1);
      FUN_180222cb8(lVar1,0xd8);
      lVar1 = 0;
    }
    else {
      FUN_1801042e0(lVar1 + 0xac);
    }
  }
  return lVar1;
}

