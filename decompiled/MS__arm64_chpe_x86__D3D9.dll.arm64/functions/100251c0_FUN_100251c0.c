/*
 * FUN_100251c0 at 100251c0
 * undefined FUN_100251c0(void)
 * Address ranges: 100251c0-10025243
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100251c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x13] = &PTR_thunk_FUN_10157460_10183878;
  *param_1 = &PTR_D3DPERF_GetStatus_native_1018387c;
  iVar1 = param_1[0x14];
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x20;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar1 = iVar1 + -0x20;
      FUN_10002060(iVar1);
    }
    FUN_10156280(piVar3,*piVar3 << 5 | 4);
  }
  return;
}

