/*
 * _guTexGetCurrentMipMap@4 at 180005008
 * undefined4 __cdecl _guTexGetCurrentMipMap@4(int param_1)
 * Address ranges: 180005008-180005083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 _guTexGetCurrentMipMap_4(int param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
                    /* 0x5008  133  _guTexGetCurrentMipMap@4
                       0x5008  290  guTexGetCurrentMipMap */
  lVar2 = FUN_180016928();
  uVar1 = 0xffffffff;
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar2 + 0x60));
    uVar1 = 0xffffffff;
    if ((*(longlong *)(lVar2 + 0xa0) != 0) &&
       (uVar1 = 0xffffffff, param_1 < *(int *)(*(longlong *)(lVar2 + 0x30) + 0x833))) {
      uVar1 = *(undefined4 *)(lVar2 + (longlong)param_1 * 4 + 0xb8);
    }
    FUN_1800609b0((uint *)(lVar2 + 0x60));
  }
  return uVar1;
}

