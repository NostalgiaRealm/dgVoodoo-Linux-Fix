/*
 * FUN_180014f3c at 180014f3c
 * undefined1 __fastcall FUN_180014f3c(longlong param_1)
 * Address ranges: 180014f3c-180015032
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_180014f3c(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  
  if (*(char *)(param_1 + 0x66) == '\0') {
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined2 *)(param_1 + 0x67) = 0;
    *(undefined1 *)(param_1 + 0xd8) = 0;
    puVar1 = FUN_180004184();
    *(undefined8 **)(param_1 + 0x30) = puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      puVar1 = FUN_180004184();
      if (puVar1 != (undefined8 *)0x0) {
        PTR_DAT_18006b510 = (undefined *)puVar1[0x1c];
        uRam000000018006b518 = puVar1[0x1d];
        _DAT_18006b500 = puVar1[0x1a];
        uRam000000018006b508 = puVar1[0x1b];
        _DAT_18006b520 = puVar1[0x1e];
        FUN_180004368(puVar1);
      }
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0xb0) = 0;
      puVar2 = (undefined1 *)thunk_FUN_18005c7c4(0x34000);
      *(undefined1 **)(param_1 + 0xa0) = puVar2;
      if (puVar2 == (undefined1 *)0x0) {
        FUN_18005c7e8((LPVOID)0x0);
        *(undefined8 *)(param_1 + 0xa0) = 0;
      }
      else {
        FUN_18005cd34(puVar2,0,0x34000);
      }
      *(undefined1 *)(param_1 + 0x66) = 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x66);
}

