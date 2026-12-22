/*
 * FUN_10081ef0 at 10081ef0
 * undefined FUN_10081ef0(void)
 * Address ranges: 10081ef0-10081fe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10081ef0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  code *extraout_w11;
  undefined4 local_30 [2];
  undefined8 local_28;
  
  puVar1 = (undefined4 *)FUN_100879b0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar3 = FUN_10068508(*puVar1,puVar1[1],0x100a60d8,0,0x100a60f0,0x400,in_x6,in_x7,puVar1 + 2);
    if ((uVar3 & 1) != 0) {
      local_28 = 0;
      local_30[0] = 0;
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar2,0,&local_28,local_30);
      return puVar1;
    }
    FUN_10081ea0(puVar1);
    FUN_10087a50(puVar1,0x10);
  }
  return (undefined4 *)0x0;
}

