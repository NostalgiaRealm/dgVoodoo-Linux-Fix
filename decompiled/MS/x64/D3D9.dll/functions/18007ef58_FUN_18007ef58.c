/*
 * FUN_18007ef58 at 18007ef58
 * undefined __fastcall FUN_18007ef58(undefined8 param_1, longlong * param_2, longlong param_3, ulonglong param_4, int param_5)
 * Address ranges: 18007ef58-18007f165
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007ef58(undefined8 param_1,longlong *param_2,longlong param_3,ulonglong param_4,
                  int param_5)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_3 + 0x20);
  if (param_5 == 0) {
    FUN_1800ee1f0(puVar1,param_2,0x36,param_4);
    FUN_1800ee1f0(puVar1,param_2,0x36,param_4 & 0xffffffff);
    FUN_1800ee1f0(puVar1,param_2,0x36,param_4 & 0xffffffff);
  }
  else {
    FUN_1800ee1f0(puVar1,param_2,0x11,param_4);
    FUN_1800ee1f0(puVar1,param_2,0x11,param_4 & 0xffffffff);
    FUN_1800ee1f0(puVar1,param_2,0x11,param_4 & 0xffffffff);
  }
  return;
}

