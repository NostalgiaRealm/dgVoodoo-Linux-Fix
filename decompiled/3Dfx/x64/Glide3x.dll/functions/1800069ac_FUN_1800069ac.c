/*
 * FUN_1800069ac at 1800069ac
 * undefined1 __fastcall FUN_1800069ac(undefined8 * param_1)
 * Address ranges: 1800069ac-180006a5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_1800069ac(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (*(char *)((longlong)param_1 + 0x66) == '\0') {
    param_1[3] = 0;
    param_1[5] = 0;
    *(undefined2 *)((longlong)param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0xb) = 0;
    *(undefined2 *)((longlong)param_1 + 0x67) = 0;
    *(undefined1 *)(param_1 + 0x16) = 0;
    puVar3 = param_1;
    puVar2 = FUN_180003f10();
    param_1[6] = puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      puVar2 = FUN_180003f10();
      if (puVar2 != (undefined8 *)0x0) {
        PTR_DAT_18006c650 = (undefined *)puVar2[0x1c];
        uRam000000018006c658 = puVar2[0x1d];
        _DAT_18006c640 = puVar2[0x1a];
        uRam000000018006c648 = puVar2[0x1b];
        _DAT_18006c660 = puVar2[0x1e];
        FUN_180003fa0(puVar2);
        puVar3 = puVar2;
      }
      cVar1 = FUN_180005600((ulonglong)puVar3);
      if (cVar1 != '\0') {
        *(undefined1 *)(param_1[6] + 0x857) = 1;
      }
      *(undefined1 *)((longlong)param_1 + 0x66) = 1;
    }
  }
  return *(undefined1 *)((longlong)param_1 + 0x66);
}

