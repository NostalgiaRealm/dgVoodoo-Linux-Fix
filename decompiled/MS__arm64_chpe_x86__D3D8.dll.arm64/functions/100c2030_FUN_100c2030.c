/*
 * FUN_100c2030 at 100c2030
 * undefined FUN_100c2030(void)
 * Address ranges: 100c2030-100c20e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100c2030(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_100c1460();
    (*(code *)PTR_FUN_1015406c)(DAT_1015d114);
    DAT_1015d114 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_1015d114 = &DAT_10158780;
    DAT_1015d110 = param_1;
    DAT_1015d384 = param_1;
    (*(code *)PTR_FUN_101540bc)(&DAT_10158780);
    DAT_10158798 = 0;
    DAT_1015879c = 0;
    DAT_101587a0 = 0;
    DAT_1015d024 = &DAT_10158780;
    DAT_10157b50 = 0x100000001;
    DAT_10157b58 = 1;
    PTR_DAT_10157b5c = s__dgVoodoo__1014c060;
    DAT_10157b60 = 1;
  }
  return 1;
}

