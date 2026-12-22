/*
 * FUN_10037690 at 10037690
 * undefined FUN_10037690(void)
 * Address ranges: 10037690-1003774f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10037690(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  do {
    uVar3 = (uint)uVar4;
    (&DAT_100ac830)[uVar3] =
         (&DAT_100a6110)[uVar3 & 0xf] | (&DAT_100a6110)[(int)(uVar4 >> 4)] << 0xc;
    iVar1 = (&DAT_100a6110)[uVar3 + 2 >> 4];
    uVar4 = (ulonglong)(uVar3 + 4);
    uVar2 = (&DAT_100a6110)[uVar3 + 2 & 0xf];
    (&DAT_100ac834)[uVar3] =
         (&DAT_100a6110)[uVar3 + 1 & 0xf] | (&DAT_100a6110)[uVar3 + 1 >> 4] << 0xc;
    (&DAT_100ac838)[uVar3] = uVar2 | iVar1 << 0xc;
    (&DAT_100ac83c)[uVar3] =
         (&DAT_100a6110)[uVar3 + 3 & 0xf] | (&DAT_100a6110)[uVar3 + 3 >> 4] << 0xc;
  } while (uVar3 + 4 < 0x100);
  *(undefined8 *)(param_1 + 0x428) = 0;
  return param_1;
}

