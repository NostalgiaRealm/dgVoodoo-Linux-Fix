/*
 * FUN_18005a5b0 at 18005a5b0
 * undefined FUN_18005a5b0(void)
 * Address ranges: 18005a5b0-18005a71b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18005a5b0(void)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar2 = FUN_1800ffaf8(0x1ebf0);
  if (lVar2 != 0) {
    uVar3 = 0;
    uVar4 = 0;
    do {
      uVar1 = uVar3 + 1;
      (&DAT_180246eb0)[uVar4] = (&DAT_1802250e0)[uVar4 & 0xf] | (&DAT_1802250e0)[uVar4 >> 4] << 0xc;
      uVar4 = uVar4 + 4;
      (&DAT_180246eb0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 2;
      (&DAT_180246eb0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 3;
      uVar3 = uVar3 + 4;
      (&DAT_180246eb0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    } while (uVar3 < 0x100);
    uVar3 = 0;
    uVar4 = 0;
    do {
      uVar1 = uVar3 + 1;
      (&DAT_180246eb0)[uVar4] = (&DAT_1802250e0)[uVar4 & 0xf] | (&DAT_1802250e0)[uVar4 >> 4] << 0xc;
      uVar4 = uVar4 + 4;
      (&DAT_180246eb0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 2;
      (&DAT_180246eb0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
      uVar1 = uVar3 + 3;
      uVar3 = uVar3 + 4;
      (&DAT_180246eb0)[uVar1] =
           (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    } while (uVar3 < 0x100);
    func_0x00018021cd00(lVar2,0,0x1ebf0);
    return lVar2;
  }
  return 0;
}

