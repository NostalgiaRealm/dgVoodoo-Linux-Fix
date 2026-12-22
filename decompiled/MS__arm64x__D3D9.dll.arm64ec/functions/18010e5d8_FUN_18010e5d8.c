/*
 * FUN_18010e5d8 at 18010e5d8
 * undefined FUN_18010e5d8(void)
 * Address ranges: 18010e5d8-18010e617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18010e5d8(uint *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  do {
    if (param_1[uVar2 + 6] == (param_3 & 0xffff)) {
      uVar3 = 0;
      goto LAB_18010e60c;
    }
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  uVar3 = (ulonglong)((param_3 & 0xffff) << 4);
  uVar2 = (ulonglong)(*param_1 | 0x80000000);
LAB_18010e60c:
  return uVar2 | uVar3 << 0x20;
}

