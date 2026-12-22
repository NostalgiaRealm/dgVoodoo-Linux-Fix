/*
 * FUN_180008c08 at 180008c08
 * byte __fastcall FUN_180008c08(undefined8 param_1, byte * param_2, byte * param_3)
 * Address ranges: 180008c08-180008d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180008c08(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar4 = 0;
  bVar2 = 0;
  bVar3 = 0;
  if (*param_3 < 0xb) {
    bVar1 = (&DAT_1800619b8)[*param_3];
    bVar3 = 0;
    if (((bVar1 & 2) != 0) && (bVar3 = 0, param_3[1] < 0xd)) {
      if (((&DAT_1800619a8)[param_3[1]] & 0xc) != 0) {
        bVar2 = ~-(param_3[2] != 0) & 0x30;
      }
      bVar3 = bVar2;
      if (((&DAT_1800619a8)[param_3[1]] & 1) != 0) {
        bVar3 = bVar2 | ~-(param_3[3] != 0) & 0x30U;
      }
    }
    if ((bVar1 & 1) != 0) {
      bVar3 = ~-(param_3[3] != 0) & 0x30U | bVar3;
    }
    if ((bVar1 & 0xc) != 0) {
      bVar3 = bVar3 | ~-(param_3[2] != 0) & 0x30U;
    }
  }
  if (*param_2 < 0xb) {
    bVar2 = (&DAT_1800619b8)[*param_2];
    if ((bVar2 & 2) != 0) {
      if (param_2[1] < 0xd) {
        bVar4 = (&DAT_1800619a8)[param_2[1]];
        if ((bVar4 & 4) != 0) {
          bVar3 = ~-(param_2[2] != 0) & 0x28U | bVar3;
        }
        if ((bVar4 & 8) != 0) {
          bVar3 = bVar3 | ~-(param_3[2] != 0) & 0x30U;
        }
      }
      if ((bVar4 & 1) != 0) {
        bVar3 = ~-(param_3[3] != 0) & 0x30U | bVar3;
      }
    }
    if ((bVar2 & 1) != 0) {
      bVar3 = ~-(param_2[3] != 0) & 0x28U | bVar3;
    }
    if ((bVar2 & 4) != 0) {
      bVar3 = bVar3 | ~-(param_2[2] != 0) & 0x28U;
    }
    if ((bVar2 & 8) != 0) {
      bVar3 = ~-(param_3[2] != 0) & 0x30U | bVar3;
    }
  }
  return bVar3;
}

