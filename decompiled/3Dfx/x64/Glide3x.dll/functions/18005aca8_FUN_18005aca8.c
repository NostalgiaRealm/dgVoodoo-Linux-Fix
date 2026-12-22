/*
 * FUN_18005aca8 at 18005aca8
 * undefined1 __fastcall FUN_18005aca8(longlong param_1, uint param_2)
 * Address ranges: 18005aca8-18005acf1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18005aca8(longlong param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (7 < param_2) {
    uVar2 = 0;
    if (param_2 != 8) {
      do {
        if ((DAT_18006c63c + *(int *)(param_1 + uVar2) == -0x4625eb46) &&
           (DAT_18006c630 + *(int *)(param_1 + 4 + uVar2) == 0xf1bdb2c)) {
          return 0;
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < param_2 - 8);
    }
  }
  return 0;
}

