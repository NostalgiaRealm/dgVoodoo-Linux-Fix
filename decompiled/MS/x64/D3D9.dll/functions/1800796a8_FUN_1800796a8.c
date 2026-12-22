/*
 * FUN_1800796a8 at 1800796a8
 * undefined __fastcall FUN_1800796a8(longlong param_1, undefined1 * param_2, char param_3)
 * Address ranges: 1800796a8-1800796f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800796a8(longlong param_1,undefined1 *param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  
  if (param_3 == '\0') {
    puVar3 = (undefined1 *)(param_1 + 0x20);
    for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  else {
    lVar2 = 0;
    do {
      lVar1 = 0x20;
      if (-1 < *(char *)(param_1 + lVar2 + 0x20)) {
        lVar1 = 0x2c;
      }
      param_2[lVar2] = *(undefined1 *)(lVar1 + param_1 + lVar2);
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0xc);
  }
  return;
}

