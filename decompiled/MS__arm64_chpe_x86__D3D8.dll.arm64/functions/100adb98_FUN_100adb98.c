/*
 * FUN_100adb98 at 100adb98
 * undefined FUN_100adb98(void)
 * Address ranges: 100adb98-100adbfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100adb98(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_1011ec60(*(undefined4 *)(param_1 + 8),0,0x400);
  }
  else {
    FUN_1011ec30(*(undefined4 *)(param_1 + 8),param_2,0x400);
  }
  *(undefined1 *)(param_1 + 0x12d) = 1;
  FUN_100adc00(param_1,0,0);
  return;
}

