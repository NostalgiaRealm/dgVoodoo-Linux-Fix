/*
 * FUN_100e5f70 at 100e5f70
 * undefined FUN_100e5f70(void)
 * Address ranges: 100e5f70-100e6027
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100e5f70(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_100e48f0();
    (*(code *)PTR_FUN_10191070)(DAT_1019ac54);
    DAT_1019ac54 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_1019ac54 = &DAT_10195f40;
    DAT_1019ac50 = param_1;
    DAT_1019ad54 = param_1;
    (*(code *)PTR_FUN_101910c0)(&DAT_10195f40);
    DAT_10195f58 = 0;
    DAT_10195f5c = 0;
    DAT_10195f60 = 0;
    DAT_10195b04 = &DAT_10195f40;
    DAT_101951e0 = 0x100000001;
    DAT_101951e8 = 1;
    PTR_DAT_101951ec = s__dgVoodoo__10187dd8;
    DAT_101951f0 = 1;
  }
  return 1;
}

