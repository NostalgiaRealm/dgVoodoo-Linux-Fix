/*
 * FUN_10068e8a at 10068e8a
 * undefined __stdcall FUN_10068e8a(uint param_1, char * param_2, int param_3)
 * Address ranges: 10068e8a-10068edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068e8a(uint param_1,char *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  *param_2 = -2;
  if (param_1 != 0xffffffff) {
    uVar2 = 0;
    do {
      if (param_1 ==
          ((&DAT_100d7018)[uVar2] |
          CONCAT13(-((char)(param_1 >> 0x18) == -1),
                   CONCAT12(-((char)(param_1 >> 0x10) == -1),
                            CONCAT11(-((char)(param_1 >> 8) == -1),-((char)param_1 == -1)))))) {
        *param_2 = (char)uVar2 + -1;
        if ((int)uVar2 < 1) {
          return;
        }
        pbVar1 = (byte *)(param_3 + ((int)(uVar2 - 1) >> 3));
        *pbVar1 = *pbVar1 | '\x01' << (uVar2 - 1 & 7);
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xc);
  }
  return;
}

