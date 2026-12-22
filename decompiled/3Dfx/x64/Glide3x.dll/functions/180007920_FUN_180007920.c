/*
 * FUN_180007920 at 180007920
 * undefined __fastcall FUN_180007920(longlong param_1, undefined8 * param_2, char param_3)
 * Address ranges: 180007920-180007a1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180007920(longlong param_1,undefined8 *param_2,char param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if (param_2 != (undefined8 *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x1d8))();
      FUN_180060130((undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xf0),param_2,0x1af);
      for (iVar1 = 0; iVar1 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833); iVar1 = iVar1 + 1) {
        FUN_180006674(param_1,iVar1,'\x01');
      }
      FUN_18000776c(param_1);
      if (param_3 == '\0') {
        _DAT_18006c9f0 = *(undefined8 *)((longlong)param_2 + 0x1af);
        _DAT_18006c9f8 = *(undefined8 *)((longlong)param_2 + 0x1b7);
        _DAT_18006ca00 = *(undefined8 *)((longlong)param_2 + 0x1bf);
        _DAT_18006ca08 = *(undefined8 *)((longlong)param_2 + 0x1c7);
        _DAT_18006ca10 = *(undefined8 *)((longlong)param_2 + 0x1cf);
        _DAT_18006ca18 = *(undefined8 *)((longlong)param_2 + 0x1d7);
        _DAT_18006ca20 = *(undefined8 *)((longlong)param_2 + 0x1df);
        _DAT_18006ca28 = *(undefined8 *)((longlong)param_2 + 0x1e7);
        _DAT_18006ca30 = *(undefined8 *)((longlong)param_2 + 0x1ef);
        _DAT_18006ca38 = *(undefined8 *)((longlong)param_2 + 0x1f7);
        _DAT_18006ca40 = *(undefined4 *)((longlong)param_2 + 0x1ff);
        _DAT_18006ca44 = *(undefined4 *)((longlong)param_2 + 0x203);
        _DAT_18006ca48 = *(undefined4 *)((longlong)param_2 + 0x207);
        _DAT_18006ca4c = *(undefined4 *)((longlong)param_2 + 0x20b);
        _DAT_18006ca50 = *(undefined4 *)((longlong)param_2 + 0x20f);
        _DAT_18006ca54 = *(undefined4 *)((longlong)param_2 + 0x213);
        _DAT_18006ca58 = *(undefined4 *)((longlong)param_2 + 0x217);
        _DAT_18006ca5c = *(undefined4 *)((longlong)param_2 + 0x21b);
        (**(code **)(**(longlong **)(param_1 + 0x18) + 0x1e8))
                  (*(longlong **)(param_1 + 0x18),(longlong)param_2 + 0x21f);
      }
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

