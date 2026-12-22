/*
 * FUN_1003cc80 at 1003cc80
 * undefined FUN_1003cc80(void)
 * Address ranges: 1003cc80-1003ce1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003cc80(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  
  iVar3 = FUN_100894d0(0x3990);
  if (iVar3 != 0) {
    uVar5 = 0;
    do {
      uVar4 = (uint)uVar5;
      (&DAT_100ac830)[uVar4] =
           (&DAT_100a6110)[uVar4 & 0xf] | (&DAT_100a6110)[(int)(uVar5 >> 4)] << 0xc;
      iVar1 = (&DAT_100a6110)[uVar4 + 2 >> 4];
      uVar5 = (ulonglong)(uVar4 + 4);
      uVar2 = (&DAT_100a6110)[uVar4 + 2 & 0xf];
      (&DAT_100ac834)[uVar4] =
           (&DAT_100a6110)[uVar4 + 1 & 0xf] | (&DAT_100a6110)[uVar4 + 1 >> 4] << 0xc;
      (&DAT_100ac838)[uVar4] = uVar2 | iVar1 << 0xc;
      (&DAT_100ac83c)[uVar4] =
           (&DAT_100a6110)[uVar4 + 3 & 0xf] | (&DAT_100a6110)[uVar4 + 3 >> 4] << 0xc;
    } while (uVar4 + 4 < 0x100);
    uVar5 = 0;
    do {
      uVar4 = (uint)uVar5;
      (&DAT_100ac830)[uVar4] =
           (&DAT_100a6110)[uVar4 & 0xf] | (&DAT_100a6110)[(int)(uVar5 >> 4)] << 0xc;
      iVar1 = (&DAT_100a6110)[uVar4 + 2 >> 4];
      uVar5 = (ulonglong)(uVar4 + 4);
      uVar2 = (&DAT_100a6110)[uVar4 + 2 & 0xf];
      (&DAT_100ac834)[uVar4] =
           (&DAT_100a6110)[uVar4 + 1 & 0xf] | (&DAT_100a6110)[uVar4 + 1 >> 4] << 0xc;
      (&DAT_100ac838)[uVar4] = uVar2 | iVar1 << 0xc;
      (&DAT_100ac83c)[uVar4] =
           (&DAT_100a6110)[uVar4 + 3 & 0xf] | (&DAT_100a6110)[uVar4 + 3 >> 4] << 0xc;
    } while (uVar4 + 4 < 0x100);
    FUN_10089730(iVar3,0,0x3990);
    return iVar3;
  }
  return 0;
}

