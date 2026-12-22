/*
 * FUN_1004d39d at 1004d39d
 * int __cdecl FUN_1004d39d(int param_1, uint param_2)
 * Address ranges: 1004d39d-1004d3e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_1004d39d(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (7 < param_2) {
    uVar1 = param_2 - 8;
    for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
      param_2 = *(uint *)(uVar2 + param_1);
      if ((DAT_1005a448 + param_2 == -0x4625eb46) &&
         (param_2 = DAT_1005a3dc + *(int *)(uVar2 + 4 + param_1), param_2 == 0xf1bdb2c)) {
        uVar1 = 0xf1bdb;
        goto LAB_1004d3de;
      }
    }
  }
  uVar1 = param_2 >> 8;
LAB_1004d3de:
  return uVar1 << 8;
}

