/*
 * FUN_100362dc at 100362dc
 * undefined __stdcall FUN_100362dc(uint * param_1)
 * Address ranges: 100362dc-10036347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100362dc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_1;
  uVar2 = FUN_10036496(uVar1,(int)uVar1 >> 0x1f);
  if (((uVar2 != DAT_100708b8) && (*(uint *)(DAT_100708b4 + uVar2 * 0x10) == uVar1)) &&
     (*(uint *)(DAT_100708b4 + 4 + uVar2 * 0x10) == (int)uVar1 >> 0x1f)) {
    uVar2 = uVar2 + 1;
    if (uVar2 < DAT_100708b8) {
      do {
        puVar3 = (undefined4 *)(DAT_100708b4 + uVar2 * 0x10);
        uVar2 = uVar2 + 1;
        puVar3[-4] = *puVar3;
        puVar3[-3] = puVar3[1];
        puVar3[-2] = puVar3[2];
        puVar3[-1] = puVar3[3];
      } while (uVar2 < DAT_100708b8);
    }
    DAT_100708b8 = DAT_100708b8 - 1;
  }
  return;
}

