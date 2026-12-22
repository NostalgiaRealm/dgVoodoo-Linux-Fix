/*
 * FUN_1001311e at 1001311e
 * undefined * __stdcall FUN_1001311e(void)
 * Address ranges: 1001311e-100131cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1001311e(void)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *puVar2;
  
  _DAT_1005a860 = &PTR_LAB_10053634;
  _DAT_1005a864 = &PTR_FUN_10053624;
  _DAT_1005a868 = &PTR_LAB_10053620;
  _DAT_1005a86c = 0;
  _DAT_1005a870 = 0;
  _DAT_1005a874 = 0;
  _DAT_1005a878 = 0;
  _DAT_1005a87c = 0;
  _DAT_1005a880 = 0;
  _DAT_1005a884 = 0;
  _DAT_1005a888 = 0;
  _DAT_1005a88c = 0;
  _DAT_1005a890 = 0;
  _DAT_1005a894 = 0;
  _DAT_1005a898 = 0;
  _DAT_1005a89c = 0;
  DAT_1005a8a0 = 0;
  FUN_10015591((undefined4 *)&DAT_1005a8bc);
  DAT_1005a8ec = (undefined1)extraout_EDX;
  puVar2 = &DAT_1005a8a4;
  _DAT_1005a8dc = extraout_EDX;
  _DAT_1005a8e0 = extraout_EDX;
  _DAT_1005a8e4 = extraout_EDX;
  _DAT_1005a8e8 = extraout_EDX;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return &DAT_1005a860;
}

