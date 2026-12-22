/*
 * FUN_10036496 at 10036496
 * uint __stdcall FUN_10036496(uint param_1, uint param_2)
 * Address ranges: 10036496-100364ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10036496(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = DAT_100708b8;
  if (DAT_100708b8 != 0) {
    do {
      uVar3 = uVar5 + uVar4 >> 1;
      uVar1 = *(uint *)(DAT_100708b4 + uVar3 * 0x10);
      uVar2 = *(uint *)(DAT_100708b4 + 4 + uVar3 * 0x10);
      if (uVar2 < param_2) {
LAB_100364dc:
        uVar3 = uVar3 + 1;
        uVar4 = uVar3;
        uVar6 = uVar5;
      }
      else {
        uVar6 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_100364dc;
        }
      }
      uVar5 = uVar6;
    } while (uVar6 != uVar4);
  }
  return uVar3;
}

