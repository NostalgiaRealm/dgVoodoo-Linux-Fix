/*
 * FUN_1009e798 at 1009e798
 * undefined FUN_1009e798(void)
 * Address ranges: 1009e798-1009e83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009e798(undefined8 param_1,uint param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  
  *param_3 = 0xfe;
  if (param_2 != 0xffffffff) {
    uVar3 = 0;
    do {
      if (param_2 ==
          ((&DAT_101870d0)[uVar3] |
          CONCAT13(-(0xfe < (byte)(param_2 >> 0x18)),
                   CONCAT12(-(0xfe < (byte)(param_2 >> 0x10)),
                            CONCAT11(-(0xfe < (byte)(param_2 >> 8)),-(0xfe < (byte)param_2)))))) {
        uVar1 = uVar3 - 1;
        *param_3 = (char)uVar1;
        if ((int)uVar3 < 1) {
          return;
        }
        pbVar2 = (byte *)(((int)uVar1 >> 3) + param_4);
        *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar1 & 7));
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0xc);
  }
  return;
}

