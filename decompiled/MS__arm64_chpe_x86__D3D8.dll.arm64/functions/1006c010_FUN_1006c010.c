/*
 * FUN_1006c010 at 1006c010
 * undefined FUN_1006c010(void)
 * Address ranges: 1006c010-1006c1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006c010(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  
  iVar3 = FUN_1011e1a0(0x1b210);
  if (iVar3 != 0) {
    uVar5 = 0;
    do {
      uVar4 = (uint)uVar5;
      (&DAT_10158380)[uVar4] =
           (&DAT_1014b6e0)[uVar4 & 0xf] | (&DAT_1014b6e0)[(int)(uVar5 >> 4)] << 0xc;
      iVar1 = (&DAT_1014b6e0)[uVar4 + 2 >> 4];
      uVar5 = (ulonglong)(uVar4 + 4);
      uVar2 = (&DAT_1014b6e0)[uVar4 + 2 & 0xf];
      (&DAT_10158384)[uVar4] =
           (&DAT_1014b6e0)[uVar4 + 1 & 0xf] | (&DAT_1014b6e0)[uVar4 + 1 >> 4] << 0xc;
      (&DAT_10158388)[uVar4] = uVar2 | iVar1 << 0xc;
      (&DAT_1015838c)[uVar4] =
           (&DAT_1014b6e0)[uVar4 + 3 & 0xf] | (&DAT_1014b6e0)[uVar4 + 3 >> 4] << 0xc;
    } while (uVar4 + 4 < 0x100);
    uVar5 = 0;
    do {
      uVar4 = (uint)uVar5;
      (&DAT_10158380)[uVar4] =
           (&DAT_1014b6e0)[uVar4 & 0xf] | (&DAT_1014b6e0)[(int)(uVar5 >> 4)] << 0xc;
      iVar1 = (&DAT_1014b6e0)[uVar4 + 2 >> 4];
      uVar5 = (ulonglong)(uVar4 + 4);
      uVar2 = (&DAT_1014b6e0)[uVar4 + 2 & 0xf];
      (&DAT_10158384)[uVar4] =
           (&DAT_1014b6e0)[uVar4 + 1 & 0xf] | (&DAT_1014b6e0)[uVar4 + 1 >> 4] << 0xc;
      (&DAT_10158388)[uVar4] = uVar2 | iVar1 << 0xc;
      (&DAT_1015838c)[uVar4] =
           (&DAT_1014b6e0)[uVar4 + 3 & 0xf] | (&DAT_1014b6e0)[uVar4 + 3 >> 4] << 0xc;
    } while (uVar4 + 4 < 0x100);
    FUN_1011ec60(iVar3,0,0x1b210);
    return iVar3;
  }
  return 0;
}

