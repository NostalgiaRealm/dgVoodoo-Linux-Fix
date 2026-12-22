/*
 * FUN_18013e980 at 18013e980
 * undefined FUN_18013e980(void)
 * Address ranges: 18013e980-18013ea2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013e980(longlong param_1,uint param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  
  FUN_180139460(param_1,0,0,0);
  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined8 *)(param_3 + 0x18);
    }
    *(undefined4 *)(param_1 + 0x106c) = param_4;
    *(undefined8 *)(param_1 + 0xfd60) = uVar1;
    *(undefined4 *)(param_1 + 0x1028) = param_5;
  }
  else {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined8 *)(param_3 + 0x18);
    }
    *(undefined8 *)(param_1 + (ulonglong)param_2 * 8 + 0xfcd8) = uVar1;
    *(undefined4 *)(param_1 + (ulonglong)param_2 * 4 + 0x102c) = param_4;
    *(undefined4 *)(param_1 + (ulonglong)param_2 * 4 + 0xfe8) = param_5;
  }
  *(undefined1 *)(param_1 + 0xf68f) = 1;
  return;
}

