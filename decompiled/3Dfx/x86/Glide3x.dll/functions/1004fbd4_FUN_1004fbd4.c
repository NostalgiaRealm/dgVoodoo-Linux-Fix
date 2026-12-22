/*
 * FUN_1004fbd4 at 1004fbd4
 * int __cdecl FUN_1004fbd4(int param_1, uint param_2)
 * Address ranges: 1004fbd4-1004fc1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_1004fbd4(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (7 < param_2) {
    uVar1 = param_2 - 8;
    for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
      param_2 = *(uint *)(uVar2 + param_1);
      if ((DAT_1005b500 + param_2 == -0x4625eb46) &&
         (param_2 = DAT_1005b494 + *(int *)(uVar2 + 4 + param_1), param_2 == 0xf1bdb2c)) {
        uVar1 = 0xf1bdb;
        goto LAB_1004fc15;
      }
    }
  }
  uVar1 = param_2 >> 8;
LAB_1004fc15:
  return uVar1 << 8;
}

