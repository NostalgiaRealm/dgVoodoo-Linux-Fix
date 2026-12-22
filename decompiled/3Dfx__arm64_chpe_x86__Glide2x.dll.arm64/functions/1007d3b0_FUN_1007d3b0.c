/*
 * FUN_1007d3b0 at 1007d3b0
 * undefined FUN_1007d3b0(void)
 * Address ranges: 1007d3b0-1007d4a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1007d3b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  code *extraout_w11;
  undefined4 local_30 [2];
  undefined8 local_28;
  
  puVar1 = (undefined4 *)FUN_10082d30(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar3 = FUN_10063668(*puVar1,puVar1[1],0x100a1008,0,0x100a1020,0x400,in_x6,in_x7,puVar1 + 2);
    if ((uVar3 & 1) != 0) {
      local_28 = 0;
      local_30[0] = 0;
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar2,0,&local_28,local_30);
      return puVar1;
    }
    FUN_1007d360(puVar1);
    FUN_10082dd0(puVar1,0x10);
  }
  return (undefined4 *)0x0;
}

