/*
 * FUN_1800dabf0 at 1800dabf0
 * undefined FUN_1800dabf0(void)
 * Address ranges: 1800dabf0-1800dac3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800dabf0(undefined8 param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong extraout_x12;
  ulonglong uVar3;
  longlong extraout_x13;
  
  uVar2 = func_0x0001801f2f58();
  uVar3 = extraout_x12;
  if (uVar2 != 0xffffffff) {
    uVar1 = *(uint *)(extraout_x13 + (ulonglong)uVar2 * 4 + 0x434);
    if (uVar1 == 0xffffffff || uVar1 <= param_3) {
      return 0;
    }
    uVar3 = (ulonglong)
            *(byte *)(extraout_x13 + (ulonglong)param_3 * 0x10 + (ulonglong)uVar2 + 0x334);
  }
  return uVar3 & 0xffffffff;
}

