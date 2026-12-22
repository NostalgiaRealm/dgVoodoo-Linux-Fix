/*
 * FUN_1801534b0 at 1801534b0
 * undefined FUN_1801534b0(void)
 * Address ranges: 1801534b0-1801535a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801534b0(longlong param_1,undefined4 param_2,longlong param_3,longlong param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined1 param_12)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  longlong local_50;
  undefined4 local_48;
  
  FUN_18014d9d0();
  local_50 = 0;
  if (param_4 != 0) {
    local_50 = param_4 + -0x30;
  }
  if ((*(uint *)(param_1 + 0x7654) >> 2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x7650);
  }
  FUN_180162b60(local_50,uVar2);
  local_48 = *(undefined4 *)(param_3 + 0x10);
  puVar1 = &DAT_0000004c;
  if (param_4 != 0) {
    puVar1 = (undefined1 *)(param_4 + 0x1c);
  }
  FUN_180169950(param_1,param_2,param_3,0,&local_50,param_5,param_6,param_7,param_8,param_9,param_10
                ,param_11,param_12,0,*puVar1);
  return;
}

