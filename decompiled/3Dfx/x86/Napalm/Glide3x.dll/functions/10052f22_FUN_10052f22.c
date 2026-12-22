/*
 * FUN_10052f22 at 10052f22
 * int __cdecl FUN_10052f22(int param_1, uint param_2)
 * Address ranges: 10052f22-10052f6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_10052f22(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (7 < param_2) {
    uVar1 = param_2 - 8;
    for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
      param_2 = *(uint *)(uVar2 + param_1);
      if ((DAT_1005f6d4 + param_2 == -0x4625eb46) &&
         (param_2 = DAT_1005f6c8 + *(int *)(uVar2 + 4 + param_1), param_2 == 0xf1bdb2c)) {
        uVar1 = 0xf1bdb;
        goto LAB_10052f63;
      }
    }
  }
  uVar1 = param_2 >> 8;
LAB_10052f63:
  return uVar1 << 8;
}

