/*
 * FUN_10084d90 at 10084d90
 * undefined FUN_10084d90(void)
 * Address ranges: 10084d90-10084f37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10084d90(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  
  iVar3 = FUN_10156160(0x1ebf0);
  if (iVar3 != 0) {
    uVar5 = 0;
    do {
      uVar4 = (uint)uVar5;
      (&DAT_10195b40)[uVar4] =
           (&DAT_10187090)[uVar4 & 0xf] | (&DAT_10187090)[(int)(uVar5 >> 4)] << 0xc;
      iVar1 = (&DAT_10187090)[uVar4 + 2 >> 4];
      uVar5 = (ulonglong)(uVar4 + 4);
      uVar2 = (&DAT_10187090)[uVar4 + 2 & 0xf];
      (&DAT_10195b44)[uVar4] =
           (&DAT_10187090)[uVar4 + 1 & 0xf] | (&DAT_10187090)[uVar4 + 1 >> 4] << 0xc;
      (&DAT_10195b48)[uVar4] = uVar2 | iVar1 << 0xc;
      (&DAT_10195b4c)[uVar4] =
           (&DAT_10187090)[uVar4 + 3 & 0xf] | (&DAT_10187090)[uVar4 + 3 >> 4] << 0xc;
    } while (uVar4 + 4 < 0x100);
    uVar5 = 0;
    do {
      uVar4 = (uint)uVar5;
      (&DAT_10195b40)[uVar4] =
           (&DAT_10187090)[uVar4 & 0xf] | (&DAT_10187090)[(int)(uVar5 >> 4)] << 0xc;
      iVar1 = (&DAT_10187090)[uVar4 + 2 >> 4];
      uVar5 = (ulonglong)(uVar4 + 4);
      uVar2 = (&DAT_10187090)[uVar4 + 2 & 0xf];
      (&DAT_10195b44)[uVar4] =
           (&DAT_10187090)[uVar4 + 1 & 0xf] | (&DAT_10187090)[uVar4 + 1 >> 4] << 0xc;
      (&DAT_10195b48)[uVar4] = uVar2 | iVar1 << 0xc;
      (&DAT_10195b4c)[uVar4] =
           (&DAT_10187090)[uVar4 + 3 & 0xf] | (&DAT_10187090)[uVar4 + 3 >> 4] << 0xc;
    } while (uVar4 + 4 < 0x100);
    FUN_10156570(iVar3,0,0x1ebf0);
    return iVar3;
  }
  return 0;
}

