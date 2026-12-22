/*
 * FUN_100c529c at 100c529c
 * int __cdecl FUN_100c529c(int param_1, uint param_2)
 * Address ranges: 100c529c-100c52e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_100c529c(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (7 < param_2) {
    uVar1 = param_2 - 8;
    for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
      param_2 = *(uint *)(uVar2 + param_1);
      if ((DAT_100df594 + param_2 == -0x4625eb46) &&
         (param_2 = DAT_100df588 + *(int *)(uVar2 + 4 + param_1), param_2 == 0xf1bdb2c)) {
        uVar1 = 0xf1bdb;
        goto LAB_100c52dd;
      }
    }
  }
  uVar1 = param_2 >> 8;
LAB_100c52dd:
  return uVar1 << 8;
}

