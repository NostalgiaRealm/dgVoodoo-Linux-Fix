/*
 * FUN_10054c60 at 10054c60
 * undefined FUN_10054c60(void)
 * Address ranges: 10054c60-10054ccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054c60(undefined8 param_1,undefined8 param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_10054720(param_3 + 0x48,uVar2 * 0x20 + 0x100c1e40,0);
    if ((uVar1 & 1) != 0) {
      if ((&DAT_100c1e4c)[uVar2 * 8] != 0x20) {
        return 5;
      }
      return 6;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  return 0xffffffff;
}

