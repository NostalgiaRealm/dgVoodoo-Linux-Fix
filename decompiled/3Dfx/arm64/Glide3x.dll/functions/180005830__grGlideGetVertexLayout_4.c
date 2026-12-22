/*
 * _grGlideGetVertexLayout@4 at 180005830
 * undefined __cdecl _grGlideGetVertexLayout@4(void)
 * Address ranges: 180005830-18000586f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _grGlideGetVertexLayout_4(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *extraout_x11;
  
                    /* 0x5830  45  _grGlideGetVertexLayout@4
                       0x5830  145  grGlideGetVertexLayout */
  FUN_180008d78();
  uVar3 = uRam000000018006e9f8;
  uVar2 = _DAT_18006e9f0;
  uVar1 = _DAT_18006e9e0;
  extraout_x11[1] = uRam000000018006e9e8;
  *extraout_x11 = uVar1;
  extraout_x11[3] = uVar3;
  extraout_x11[2] = uVar2;
  uVar3 = uRam000000018006ea18;
  uVar2 = _DAT_18006ea10;
  uVar1 = _DAT_18006ea00;
  extraout_x11[5] = uRam000000018006ea08;
  extraout_x11[4] = uVar1;
  extraout_x11[7] = uVar3;
  extraout_x11[6] = uVar2;
  uVar3 = uRam000000018006ea38;
  uVar2 = _DAT_18006ea30;
  uVar1 = _DAT_18006ea20;
  extraout_x11[9] = uRam000000018006ea28;
  extraout_x11[8] = uVar1;
  extraout_x11[0xb] = uVar3;
  extraout_x11[10] = uVar2;
  uVar1 = _DAT_18006ea40;
  extraout_x11[0xd] = uRam000000018006ea48;
  extraout_x11[0xc] = uVar1;
  return;
}

