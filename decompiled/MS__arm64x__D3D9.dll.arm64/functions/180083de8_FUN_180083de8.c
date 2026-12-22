/*
 * FUN_180083de8 at 180083de8
 * undefined FUN_180083de8(void)
 * Address ranges: 180083de8-180083f3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180083de8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  longlong param_9,ulonglong param_10,undefined4 param_11,ulonglong param_12,
                  longlong param_13,ulonglong param_14,longlong param_15,undefined8 param_16,
                  undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined8 param_20,
                  undefined8 param_21,undefined8 param_22,undefined8 param_23,undefined1 param_24,
                  undefined4 param_25,byte param_26)

{
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  ulonglong local_e0;
  ulonglong uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  FUN_1800e1318(*(undefined8 *)(param_9 + 0x1cf60),param_10,param_9);
  FUN_1800a25b8(param_9,param_11,0,0,0,0,param_24,param_24,0);
  uStack_d8 = param_14 & 0xffffffff | param_15 << 0x20;
  local_e0 = param_12 & 0xffffffff | param_13 << 0x20;
  uStack_c8 = param_17;
  local_c0 = param_18;
  uStack_b8 = param_19;
  local_b0 = param_20;
  uStack_a8 = param_21;
  local_a0 = param_22;
  uStack_98 = param_23;
  local_100 = param_1;
  uStack_fc = param_2;
  local_f8 = param_3;
  uStack_f4 = param_4;
  local_f0 = param_5;
  uStack_ec = param_6;
  local_e8 = param_7;
  uStack_e4 = param_8;
  local_d0 = param_16;
  FUN_18007fa28(param_9,&local_100,param_10 & 0xffffffff,param_11,param_25,param_24,param_26 ^ 1);
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_9 + 0x1cf60) + 0x620);
  return;
}

