/*
 * FUN_18001d794 at 18001d794
 * byte __fastcall FUN_18001d794(undefined8 param_1, byte * param_2, char param_3)
 * Address ranges: 18001d794-18001d803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18001d794(undefined8 param_1,byte *param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = false;
  if (*param_2 < 0xb) {
    if (((&DAT_180060e78)[*param_2] & 2) != 0) {
      if (param_2[1] < 0xd) {
        bVar2 = (&DAT_180060e68)[param_2[1]];
      }
      bVar3 = (bVar2 & 2) != 0;
      bVar1 = bVar2 & 1;
      bVar2 = param_3 == '\x01' || bVar3;
      if (bVar1 == 0) {
        bVar2 = bVar3;
      }
    }
    if (((&DAT_180060e78)[*param_2] & 1) != 0) {
      if (param_2[3] == 1) {
        bVar2 = true;
      }
      return bVar2;
    }
  }
  return bVar2;
}

