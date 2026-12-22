/*
 * FUN_1800936ec at 1800936ec
 * undefined __fastcall FUN_1800936ec(longlong param_1)
 * Address ranges: 1800936ec-1800937f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800936ec(longlong param_1)

{
  longlong *plVar1;
  
  if ((DAT_1801155b8 & 1) == 0) {
    DAT_1801155b8 = DAT_1801155b8 | 1;
    _DAT_180115378 = 0;
    _DAT_180115370 = 2;
    _DAT_180115390 = 3;
    _DAT_1801153b0 = 3;
    _DAT_1801153d0 = 3;
    _DAT_1801153f0 = 3;
    _DAT_1801153f8 = 3;
    _DAT_180115410 = 3;
    _DAT_180115440 = &DAT_18010fb78;
    _DAT_180115388 = 0;
    _DAT_180115398 = 0;
    _DAT_1801153a8 = 5;
    _DAT_1801153b8 = 1;
    _DAT_1801153c8 = 5;
    _DAT_1801153d8 = 2;
    _DAT_1801153e8 = 5;
    _DAT_180115408 = 5;
    _DAT_180115418 = 4;
    _DAT_180115428 = 5;
    _DAT_180115430 = 0;
    _DAT_180115438 = 1;
    _DAT_180115448 = 5;
    _DAT_180115450 = 1;
    _DAT_180115458 = 1;
    _DAT_180115460 = 2;
    _DAT_180115468 = 5;
  }
  plVar1 = (longlong *)(*(longlong *)(param_1 + 0x1cf60) + 0x6b0);
  (**(code **)(*plVar1 + 8))(plVar1,*(undefined4 *)(param_1 + 0x68),1,&DAT_18010faa8,0);
  return;
}

