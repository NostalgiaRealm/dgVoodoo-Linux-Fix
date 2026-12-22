/*
 * FUN_1801683d0 at 1801683d0
 * undefined FUN_1801683d0(void)
 * Address ranges: 1801683d0-18016853b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801683d0(void)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar2 = FUN_18021c090(0x1ebf0);
  if (lVar2 != 0) {
    uVar3 = 0;
    uVar4 = 0;
    do {
      uVar1 = uVar3 + 1;
      (&DAT_1802469c0)[uVar4] = (&DAT_1802250e0)[uVar4 & 0xf] | (&DAT_1802250e0)[uVar4 >> 4] << 0xc;
      uVar4 = uVar4 + 4;
      (&DAT_1802469c0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 2;
      (&DAT_1802469c0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 3;
      uVar3 = uVar3 + 4;
      (&DAT_1802469c0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    } while (uVar3 < 0x100);
    uVar3 = 0;
    uVar4 = 0;
    do {
      uVar1 = uVar3 + 1;
      (&DAT_1802469c0)[uVar4] = (&DAT_1802250e0)[uVar4 & 0xf] | (&DAT_1802250e0)[uVar4 >> 4] << 0xc;
      uVar4 = uVar4 + 4;
      (&DAT_1802469c0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 2;
      (&DAT_1802469c0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 3;
      uVar3 = uVar3 + 4;
      (&DAT_1802469c0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    } while (uVar3 < 0x100);
    FUN_18021cd00(lVar2,0,0x1ebf0);
    return lVar2;
  }
  return 0;
}

