/*
 * _grDisable@4 at 180002138
 * undefined __fastcall _grDisable@4(int param_1)
 * Address ranges: 180002138-180002198
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisable_4(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  
                    /* 0x2138  25  _grDisable@4
                       0x2138  125  grDisable */
  puVar3 = (undefined8 *)FUN_1800067fc();
  bVar1 = FUN_1800068b4((longlong)puVar3);
  if (bVar1) {
    if (param_1 == 4) {
      *(undefined1 *)(puVar3 + 0x13) = 0;
    }
    else if (param_1 == 6) {
      uVar2 = FUN_180007824(puVar3);
      if ((&DAT_18006c299)[(ulonglong)uVar2 * 0x20] != '\0') {
        FUN_180006954((longlong)puVar3);
      }
    }
  }
  return;
}

