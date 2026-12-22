/*
 * FUN_180005820 at 180005820
 * undefined __fastcall FUN_180005820(longlong param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180005820-1800059f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180005820(longlong param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 < 0x31) {
    if (param_2 == 0x30) {
      uVar1 = 5;
      puVar2 = (undefined4 *)&DAT_18006ca04;
      puVar3 = (undefined4 *)&DAT_18006ca3c;
    }
    else if (param_2 == 1) {
      uVar1 = 0;
      puVar2 = (undefined4 *)&DAT_18006c9f0;
      puVar3 = (undefined4 *)&DAT_18006ca28;
    }
    else if (param_2 == 2) {
      uVar1 = 1;
      puVar2 = (undefined4 *)&DAT_18006c9f4;
      puVar3 = (undefined4 *)&DAT_18006ca2c;
    }
    else if (param_2 == 3) {
      uVar1 = 2;
      puVar2 = (undefined4 *)&DAT_18006c9f8;
      puVar3 = (undefined4 *)&DAT_18006ca30;
    }
    else if (param_2 == 4) {
      uVar1 = 6;
      puVar2 = (undefined4 *)&DAT_18006ca08;
      puVar3 = (undefined4 *)&DAT_18006ca40;
    }
    else if (param_2 == 5) {
      uVar1 = 7;
      puVar2 = (undefined4 *)&DAT_18006ca0c;
      puVar3 = (undefined4 *)&DAT_18006ca44;
    }
    else if (param_2 == 0x10) {
      uVar1 = 4;
      puVar2 = (undefined4 *)&DAT_18006ca00;
      puVar3 = (undefined4 *)&DAT_18006ca38;
    }
    else {
      if (param_2 != 0x20) {
        return;
      }
      uVar1 = 3;
      puVar2 = &DAT_18006c9fc;
      puVar3 = &DAT_18006ca34;
    }
  }
  else if (param_2 == 0x40) {
    uVar1 = 8;
    puVar2 = (undefined4 *)&DAT_18006ca10;
    puVar3 = (undefined4 *)&DAT_18006ca48;
  }
  else if (param_2 == 0x41) {
    uVar1 = 10;
    puVar2 = (undefined4 *)&DAT_18006ca18;
    puVar3 = (undefined4 *)&DAT_18006ca50;
  }
  else if (param_2 == 0x42) {
    uVar1 = 0xc;
    puVar2 = (undefined4 *)&DAT_18006ca20;
    puVar3 = (undefined4 *)&DAT_18006ca58;
  }
  else if (param_2 == 0x50) {
    uVar1 = 9;
    puVar2 = (undefined4 *)&DAT_18006ca14;
    puVar3 = (undefined4 *)&DAT_18006ca4c;
  }
  else if (param_2 == 0x51) {
    uVar1 = 0xb;
    puVar2 = (undefined4 *)&DAT_18006ca1c;
    puVar3 = (undefined4 *)&DAT_18006ca54;
  }
  else {
    if (param_2 != 0x52) {
      return;
    }
    uVar1 = 0xd;
    puVar2 = (undefined4 *)&DAT_18006ca24;
    puVar3 = (undefined4 *)&DAT_18006ca5c;
  }
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    (**(code **)**(undefined8 **)(param_1 + 0x18))(*(undefined8 **)(param_1 + 0x18),uVar1);
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  *puVar2 = param_3;
  *puVar3 = param_4;
  return;
}

