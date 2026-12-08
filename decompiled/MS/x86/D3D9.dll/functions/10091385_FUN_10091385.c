/*
 * FUN_10091385 at 10091385
 * undefined4 __stdcall FUN_10091385(undefined4 param_1, int param_2)
 * Address ranges: 10091385-1009141b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10091385(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_1009033a();
    DeleteCriticalSection(DAT_100dfaa4);
    DAT_100dfaa4 = (LPCRITICAL_SECTION)0x0;
  }
  else if (param_2 == 1) {
    DAT_100dfa9c = param_1;
    DAT_100dfed0 = param_1;
    DAT_100dfaa4 = (LPCRITICAL_SECTION)&DAT_100dfea8;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_100dfea8);
    _DAT_100dfec0 = 0;
    _DAT_100dfec4 = 0;
    DAT_100dfa98 = &DAT_100dfea8;
    _DAT_100dfec8 = 0;
    DAT_100def10 = 1;
    DAT_100def14 = 1;
    _DAT_100def18 = 1;
    PTR_DAT_100def1c = s__dgVoodoo__100d79b4;
    _DAT_100def20 = 1;
    _DAT_100def24 = 0;
  }
  return 1;
}

