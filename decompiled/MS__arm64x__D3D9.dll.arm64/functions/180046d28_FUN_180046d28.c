/*
 * FUN_180046d28 at 180046d28
 * undefined FUN_180046d28(void)
 * Address ranges: 180046d28-180046e2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046d28(longlong param_1,undefined4 param_2,longlong param_3,longlong param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined1 param_12)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  longlong local_60;
  undefined4 local_58;
  
  FUN_1800417c0();
  local_60 = 0;
  if (param_4 != 0) {
    local_60 = param_4 + -0x30;
  }
  if ((*(uint *)(param_1 + 0x7654) >> 2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x7650);
  }
  FUN_180055100(local_60,uVar2);
  local_58 = *(undefined4 *)(param_3 + 0x10);
  puVar1 = &DAT_0000004c;
  if (param_4 != 0) {
    puVar1 = (undefined1 *)(param_4 + 0x1c);
  }
  FUN_18005b9d0(param_1,param_2,param_3,0,&local_60,param_5,param_6,param_7,param_8,param_9,param_10
                ,param_11,param_12,0,*puVar1);
  return;
}

