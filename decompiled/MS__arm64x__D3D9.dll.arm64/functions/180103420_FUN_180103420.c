/*
 * FUN_180103420 at 180103420
 * undefined FUN_180103420(void)
 * Address ranges: 180103420-18010347f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180103420(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (DAT_18024d90c != 0) {
    puVar1 = DAT_18024d900 + DAT_18024d90c;
    puVar2 = DAT_18024d900;
    while (puVar2 < puVar1) {
      puVar4 = puVar2 + 1;
      pcVar3 = (code *)*puVar2;
      puVar2 = puVar4;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
    }
  }
  FUN_180103528(DAT_18024d900);
  return;
}

