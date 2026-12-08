/*
 * FUN_100d1920 at 100d1920
 * undefined FUN_100d1920(void)
 * Address ranges: 100d1920-100d19d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d1920(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_100d0260();
    (*(code *)PTR_FUN_1016d06c)(DAT_10176b54);
    DAT_10176b54 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_10176b54 = &DAT_10171f40;
    DAT_10176b50 = param_1;
    DAT_10176c54 = param_1;
    (*(code *)PTR_FUN_1016d0bc)(&DAT_10171f40);
    DAT_10171f58 = 0;
    DAT_10171f5c = 0;
    DAT_10171f60 = 0;
    DAT_10171b04 = &DAT_10171f40;
    DAT_101711e0 = 0x100000001;
    DAT_101711e8 = 1;
    PTR_DAT_101711ec = s__dgVoodoo__10163db8;
    DAT_101711f0 = 1;
  }
  return 1;
}

