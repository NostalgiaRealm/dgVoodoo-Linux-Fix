/*
 * FUN_1801f38f8 at 1801f38f8
 * undefined FUN_1801f38f8(void)
 * Address ranges: 1801f38f8-1801f3947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801f38f8(undefined8 param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong extraout_x12;
  ulonglong uVar3;
  longlong extraout_x15;
  
  uVar2 = FUN_1801f2f58();
  uVar3 = extraout_x12;
  if (uVar2 != 0xffffffff) {
    uVar1 = *(uint *)(extraout_x15 + (ulonglong)uVar2 * 4 + 0x434);
    if (uVar1 == 0xffffffff || uVar1 <= param_3) {
      return 0;
    }
    uVar3 = (ulonglong)
            *(byte *)(extraout_x15 + (ulonglong)param_3 * 0x10 + (ulonglong)uVar2 + 0x334);
  }
  return uVar3 & 0xffffffff;
}

