/*
 * FUN_1800ef140 at 1800ef140
 * undefined __fastcall FUN_1800ef140(longlong param_1, undefined8 param_2)
 * Address ranges: 1800ef140-1800ef26e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800ef140(longlong param_1,undefined8 param_2)

{
  undefined4 local_24;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_c;
  
  if ((DAT_1801186c8 & 1) == 0) {
    DAT_1801186c8 = DAT_1801186c8 | 1;
    _DAT_1801185b0 = 0;
    _DAT_1801185b4 = local_24;
    _DAT_1801185bc = local_1c;
    _DAT_1801185c0 = &DAT_180112ea8;
    _DAT_1801185cc = local_c;
    _DAT_1801185d4 = local_24;
    _DAT_1801185e0 = local_18;
    _DAT_1801185ec = local_c;
    _DAT_1801185f4 = local_24;
    _DAT_180118600 = local_18;
    _DAT_18011860c = local_c;
    _DAT_180118614 = local_24;
    _DAT_180118620 = local_18;
    _DAT_18011862c = local_c;
    _DAT_1801185b8 = 1;
    _DAT_1801185c8 = 0;
    _DAT_1801185d0 = 3;
    _DAT_1801185d8 = 1;
    _DAT_1801185e8 = 0;
    _DAT_1801185f0 = 3;
    _DAT_1801185f8 = 2;
    _DAT_180118608 = 0;
    _DAT_180118610 = 4;
    _DAT_180118618 = 0;
    _DAT_180118628 = 0;
  }
  (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
            ((longlong *)(param_1 + 0x6b0),param_2,1,&DAT_180112db8,0);
  return;
}

