/*
 * FUN_1800dfae8 at 1800dfae8
 * undefined FUN_1800dfae8(void)
 * Address ranges: 1800dfae8-1800dfb4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dfae8(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_D3DPERF_GetStatus_180234f70;
  FUN_1800dfcd0();
  thunk_FUN_1800ffb38(param_1[0xd2]);
  thunk_FUN_1800ffb38(param_1[0xcb]);
  thunk_FUN_1800ffb38(param_1[0xc9]);
  lVar2 = 8;
  param_1 = param_1 + 0xc3;
  do {
    puVar1 = param_1 + -0xb;
    lVar2 = lVar2 + -1;
    param_1 = param_1 + -0xc;
    thunk_FUN_1800ffb38(*puVar1);
  } while (lVar2 != 0);
  return;
}

