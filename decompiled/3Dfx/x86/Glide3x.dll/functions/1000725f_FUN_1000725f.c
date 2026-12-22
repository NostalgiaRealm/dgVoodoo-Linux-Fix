/*
 * FUN_1000725f at 1000725f
 * byte __stdcall FUN_1000725f(byte * param_1, byte * param_2)
 * Address ranges: 1000725f-10007388
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1000725f(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  
  bVar3 = 0;
  if (*param_2 < 0xb) {
    bVar1 = (&DAT_10054664)[*param_2];
    bVar3 = 0;
    if ((bVar1 & 2) != 0) {
      if (param_2[1] < 0xd) {
        bVar3 = 0;
        if (((&DAT_10054654)[param_2[1]] & 0xc) != 0) {
          bVar3 = (param_2[2] != 0) - 1U & 0x30;
        }
        if (((&DAT_10054654)[param_2[1]] & 1) != 0) {
          bVar3 = (param_2[3] != 0) - 1U & 0x30 | bVar3;
        }
      }
      else {
        bVar3 = 0;
      }
    }
    if ((bVar1 & 1) != 0) {
      bVar3 = bVar3 | (param_2[3] != 0) - 1U & 0x30;
    }
    if ((bVar1 & 0xc) != 0) {
      bVar3 = bVar3 | (param_2[2] != 0) - 1U & 0x30;
    }
  }
  if (*param_1 < 0xb) {
    bVar1 = (&DAT_10054664)[*param_1];
    uVar4 = (ushort)bVar1 << 8;
    if ((bVar1 & 2) != 0) {
      if (param_1[1] < 0xd) {
        bVar2 = (&DAT_10054654)[param_1[1]];
        uVar4 = CONCAT11(bVar1,bVar2);
        if ((bVar2 & 4) != 0) {
          bVar3 = (param_1[2] != 0) - 1U & 0x28 | bVar3;
        }
        if ((bVar2 & 8) != 0) {
          bVar3 = bVar3 | (param_2[2] != 0) - 1U & 0x30;
        }
      }
      else {
        uVar4 = (ushort)bVar1 << 8;
      }
      if ((uVar4 & 1) != 0) {
        bVar3 = (param_2[3] != 0) - 1U & 0x30 | bVar3;
      }
    }
    if ((uVar4 & 0x100) != 0) {
      bVar3 = bVar3 | (param_1[3] != 0) - 1U & 0x28;
    }
    if ((uVar4 & 0x400) != 0) {
      bVar3 = bVar3 | (param_1[2] != 0) - 1U & 0x28;
    }
    if ((uVar4 & 0x800) != 0) {
      bVar3 = bVar3 | (param_2[2] != 0) - 1U & 0x30;
    }
  }
  return bVar3;
}

