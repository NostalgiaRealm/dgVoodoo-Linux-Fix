/*
 * FUN_1800ecce8 at 1800ecce8
 * undefined __fastcall FUN_1800ecce8(longlong param_1, ulonglong param_2)
 * Address ranges: 1800ecce8-1800ecd4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ecce8(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x908 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800423f0(puVar1,1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x910 + param_1);
  *(undefined8 *)(lVar2 + 0x908 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800423f0(puVar1,1);
  }
  *(undefined8 *)(lVar2 + 0x910 + param_1) = 0;
  return;
}

