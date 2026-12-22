/*
 * FUN_18004fe3c at 18004fe3c
 * undefined __fastcall FUN_18004fe3c(longlong param_1, ulonglong param_2)
 * Address ranges: 18004fe3c-18004fec2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004fe3c(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x908 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800410a0(puVar1);
    FUN_18005c338(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x910 + param_1);
  *(undefined8 *)(lVar2 + 0x908 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800410a0(puVar1);
    FUN_18005c338(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x910 + param_1) = 0;
  return;
}

