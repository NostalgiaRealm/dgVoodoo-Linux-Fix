/*
 * FUN_10067330 at 10067330
 * undefined FUN_10067330(void)
 * Address ranges: 10067330-100673ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10067330(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  do {
    uVar3 = (uint)uVar4;
    (&DAT_10158380)[uVar3] =
         (&DAT_1014b6e0)[uVar3 & 0xf] | (&DAT_1014b6e0)[(int)(uVar4 >> 4)] << 0xc;
    iVar1 = (&DAT_1014b6e0)[uVar3 + 2 >> 4];
    uVar4 = (ulonglong)(uVar3 + 4);
    uVar2 = (&DAT_1014b6e0)[uVar3 + 2 & 0xf];
    (&DAT_10158384)[uVar3] =
         (&DAT_1014b6e0)[uVar3 + 1 & 0xf] | (&DAT_1014b6e0)[uVar3 + 1 >> 4] << 0xc;
    (&DAT_10158388)[uVar3] = uVar2 | iVar1 << 0xc;
    (&DAT_1015838c)[uVar3] =
         (&DAT_1014b6e0)[uVar3 + 3 & 0xf] | (&DAT_1014b6e0)[uVar3 + 3 >> 4] << 0xc;
  } while (uVar3 + 4 < 0x100);
  *(undefined8 *)(param_1 + 0x610) = 0;
  return param_1;
}

