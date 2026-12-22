/*
 * FUN_1800059f8 at 1800059f8
 * undefined __fastcall FUN_1800059f8(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800059f8-180005a79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800059f8(longlong param_1,undefined8 *param_2)

{
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x240))();
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  _DAT_18006c9f0 = *param_2;
  _DAT_18006c9f8 = param_2[1];
  _DAT_18006ca00 = param_2[2];
  _DAT_18006ca08 = param_2[3];
  _DAT_18006ca10 = param_2[4];
  _DAT_18006ca18 = param_2[5];
  _DAT_18006ca20 = param_2[6];
  _DAT_18006ca28 = param_2[7];
  _DAT_18006ca30 = param_2[8];
  _DAT_18006ca38 = param_2[9];
  _DAT_18006ca40 = param_2[10];
  _DAT_18006ca48 = param_2[0xb];
  _DAT_18006ca50 = param_2[0xc];
  _DAT_18006ca58 = param_2[0xd];
  return;
}

