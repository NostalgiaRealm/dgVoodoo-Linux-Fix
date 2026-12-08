/*
 * FUN_180051594 at 180051594
 * undefined __fastcall FUN_180051594(longlong param_1, ulonglong param_2)
 * Address ranges: 180051594-18005161a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051594(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x908 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180042880(puVar1);
    FUN_18005dc80(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x910 + param_1);
  *(undefined8 *)(lVar2 + 0x908 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180042880(puVar1);
    FUN_18005dc80(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x910 + param_1) = 0;
  return;
}

