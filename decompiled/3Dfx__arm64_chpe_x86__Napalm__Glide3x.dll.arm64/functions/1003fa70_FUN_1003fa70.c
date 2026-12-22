/*
 * FUN_1003fa70 at 1003fa70
 * undefined FUN_1003fa70(void)
 * Address ranges: 1003fa70-1003fc03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fa70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  byte bVar1;
  byte bVar2;
  code *extraout_w11;
  undefined1 extraout_w12;
  uint *extraout_w14;
  int extraout_w15;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_1003f400(param_1 + param_2 * 0x250 + 0x2f10,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9,param_11);
  if (((((*(uint *)(extraout_w15 + 12000) & 1) == 0) &&
       ((*(uint *)(extraout_w15 + 0x2ee4) & 1) == 0)) &&
      ((*(uint *)(extraout_w15 + 0x2ee8) & 1) == 0)) &&
     ((*(uint *)(extraout_w15 + 0x2eec) & 1) == 0)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  if ((((*extraout_w14 & 1) == 0) && ((*(uint *)(extraout_w15 + 0x2f14) & 1) == 0)) &&
     (((*(uint *)(extraout_w15 + 0x2f18) & 1) == 0 && ((*(uint *)(extraout_w15 + 0x2f1c) & 1) == 0))
     )) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  *(byte *)(param_2 + param_1 + 0x3659) = bVar1 | bVar2;
  FUN_1003e5c0(param_1,param_2);
  *(undefined1 *)(param_1 + 0x3650) = extraout_w12;
  return;
}

