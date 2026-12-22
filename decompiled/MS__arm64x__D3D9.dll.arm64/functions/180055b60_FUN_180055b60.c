/*
 * FUN_180055b60 at 180055b60
 * undefined FUN_180055b60(void)
 * Address ranges: 180055b60-180055bfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055b60(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    uVar1 = uVar2 + 1;
    (&DAT_180246eb0)[uVar3] = (&DAT_1802250e0)[uVar3 & 0xf] | (&DAT_1802250e0)[uVar3 >> 4] << 0xc;
    uVar3 = uVar3 + 4;
    (&DAT_180246eb0)[uVar1] =
         (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    uVar1 = uVar2 + 2;
    (&DAT_180246eb0)[uVar1] =
         (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    uVar1 = uVar2 + 3;
    uVar2 = uVar2 + 4;
    (&DAT_180246eb0)[uVar1] =
         (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
  } while (uVar2 < 0x100);
  *(undefined8 *)(param_1 + 0xf30) = 0;
  return;
}

