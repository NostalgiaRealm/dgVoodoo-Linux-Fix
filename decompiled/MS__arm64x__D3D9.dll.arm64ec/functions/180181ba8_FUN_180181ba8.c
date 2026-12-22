/*
 * FUN_180181ba8 at 180181ba8
 * undefined FUN_180181ba8(void)
 * Address ranges: 180181ba8-180181c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180181ba8(undefined8 param_1,uint param_2,undefined1 *param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  
  *param_3 = 0xfe;
  if (param_2 != 0xffffffff) {
    uVar2 = 0;
    do {
      if (param_2 ==
          ((&DAT_180225160)[(int)uVar2] |
          CONCAT13(-(0xfe < (byte)(param_2 >> 0x18)),
                   CONCAT12(-(0xfe < (byte)(param_2 >> 0x10)),
                            CONCAT11(-(0xfe < (byte)(param_2 >> 8)),-(0xfe < (byte)param_2)))))) {
        uVar1 = uVar2 - 1;
        *param_3 = (char)uVar1;
        if ((int)uVar2 < 1) {
          return;
        }
        *(byte *)(param_4 + ((int)uVar1 >> 3)) =
             *(byte *)(param_4 + ((int)uVar1 >> 3)) | (byte)(1 << (ulonglong)(uVar1 & 7));
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xc);
  }
  return;
}

