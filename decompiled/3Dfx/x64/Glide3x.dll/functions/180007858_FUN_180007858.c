/*
 * FUN_180007858 at 180007858
 * undefined __fastcall FUN_180007858(longlong param_1, undefined8 * param_2)
 * Address ranges: 180007858-18000791c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180007858(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if (param_2 != (undefined8 *)0x0) {
      FUN_180060130(param_2,(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xf0),0x1af);
      uVar1 = _DAT_18006c9f8;
      *(undefined8 *)((longlong)param_2 + 0x1af) = _DAT_18006c9f0;
      *(undefined8 *)((longlong)param_2 + 0x1b7) = uVar1;
      uVar1 = _DAT_18006ca08;
      *(undefined8 *)((longlong)param_2 + 0x1bf) = _DAT_18006ca00;
      *(undefined8 *)((longlong)param_2 + 0x1c7) = uVar1;
      uVar1 = _DAT_18006ca18;
      *(undefined8 *)((longlong)param_2 + 0x1cf) = _DAT_18006ca10;
      *(undefined8 *)((longlong)param_2 + 0x1d7) = uVar1;
      uVar1 = _DAT_18006ca28;
      *(undefined8 *)((longlong)param_2 + 0x1df) = _DAT_18006ca20;
      *(undefined8 *)((longlong)param_2 + 0x1e7) = uVar1;
      uVar1 = _DAT_18006ca38;
      *(undefined8 *)((longlong)param_2 + 0x1ef) = _DAT_18006ca30;
      *(undefined8 *)((longlong)param_2 + 0x1f7) = uVar1;
      uVar4 = _DAT_18006ca4c;
      uVar3 = _DAT_18006ca48;
      uVar2 = _DAT_18006ca44;
      *(undefined4 *)((longlong)param_2 + 0x1ff) = _DAT_18006ca40;
      *(undefined4 *)((longlong)param_2 + 0x203) = uVar2;
      *(undefined4 *)((longlong)param_2 + 0x207) = uVar3;
      *(undefined4 *)((longlong)param_2 + 0x20b) = uVar4;
      uVar4 = _DAT_18006ca5c;
      uVar3 = _DAT_18006ca58;
      uVar2 = _DAT_18006ca54;
      *(undefined4 *)((longlong)param_2 + 0x20f) = _DAT_18006ca50;
      *(undefined4 *)((longlong)param_2 + 0x213) = uVar2;
      *(undefined4 *)((longlong)param_2 + 0x217) = uVar3;
      *(undefined4 *)((longlong)param_2 + 0x21b) = uVar4;
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x1e0))
                (*(longlong **)(param_1 + 0x18),(longlong)param_2 + 0x21f);
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

