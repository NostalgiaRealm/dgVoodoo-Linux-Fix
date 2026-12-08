/*
 * FUN_1800510ec at 1800510ec
 * undefined __fastcall FUN_1800510ec(longlong param_1, ulonglong param_2)
 * Address ranges: 1800510ec-180051172
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800510ec(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x908 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800423d8(puVar1);
    FUN_18005d7d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x910 + param_1);
  *(undefined8 *)(lVar2 + 0x908 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800423d8(puVar1);
    FUN_18005d7d0(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x910 + param_1) = 0;
  return;
}

