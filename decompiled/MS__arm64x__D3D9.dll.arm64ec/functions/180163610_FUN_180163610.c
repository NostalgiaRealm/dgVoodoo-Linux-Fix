/*
 * FUN_180163610 at 180163610
 * undefined FUN_180163610(void)
 * Address ranges: 180163610-1801636ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180163610(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    uVar1 = uVar2 + 1;
    (&DAT_1802469c0)[uVar3] = (&DAT_1802250e0)[uVar3 & 0xf] | (&DAT_1802250e0)[uVar3 >> 4] << 0xc;
    uVar3 = uVar3 + 4;
    (&DAT_1802469c0)[uVar1] =
         (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    uVar1 = uVar2 + 2;
    (&DAT_1802469c0)[uVar1] =
         (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
    uVar1 = uVar2 + 3;
    uVar2 = uVar2 + 4;
    (&DAT_1802469c0)[uVar1] =
         (&DAT_1802250e0)[(ulonglong)uVar1 & 0xf] | (&DAT_1802250e0)[uVar1 >> 4] << 0xc;
  } while (uVar2 < 0x100);
  *(undefined8 *)(param_1 + 0xf30) = 0;
  return;
}

