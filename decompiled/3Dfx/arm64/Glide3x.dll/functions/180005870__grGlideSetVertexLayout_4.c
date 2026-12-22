/*
 * _grGlideSetVertexLayout@4 at 180005870
 * undefined __cdecl _grGlideSetVertexLayout@4(undefined8 * param_1)
 * Address ranges: 180005870-1800058e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _grGlideSetVertexLayout_4(undefined8 *param_1)

{
  longlong lVar1;
  
                    /* 0x5870  48  _grGlideSetVertexLayout@4
                       0x5870  148  grGlideSetVertexLayout */
  lVar1 = FUN_180008d78();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x240))(*(longlong **)(lVar1 + 0x18),param_1);
    FUN_180063ee0((uint *)(lVar1 + 0x60));
  }
  uRam000000018006e9e8 = param_1[1];
  _DAT_18006e9e0 = *param_1;
  uRam000000018006e9f8 = param_1[3];
  _DAT_18006e9f0 = param_1[2];
  uRam000000018006ea08 = param_1[5];
  _DAT_18006ea00 = param_1[4];
  uRam000000018006ea18 = param_1[7];
  _DAT_18006ea10 = param_1[6];
  uRam000000018006ea28 = param_1[9];
  _DAT_18006ea20 = param_1[8];
  uRam000000018006ea38 = param_1[0xb];
  _DAT_18006ea30 = param_1[10];
  uRam000000018006ea48 = param_1[0xd];
  _DAT_18006ea40 = param_1[0xc];
  return;
}

