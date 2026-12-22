/*
 * FUN_1003c4f0 at 1003c4f0
 * undefined FUN_1003c4f0(void)
 * Address ranges: 1003c4f0-1003c5b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c4f0(int param_1,undefined8 *param_2)

{
  code *extraout_w11;
  undefined8 uVar1;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = param_2[8];
    *(undefined8 *)(param_1 + 0xc38) = param_2[9];
    *(undefined8 *)(param_1 + 0xc30) = uVar1;
    uVar1 = param_2[10];
    *(undefined8 *)(param_1 + 0xc48) = param_2[0xb];
    *(undefined8 *)(param_1 + 0xc40) = uVar1;
    uVar1 = param_2[0xc];
    *(undefined8 *)(param_1 + 0xc58) = param_2[0xd];
    *(undefined8 *)(param_1 + 0xc50) = uVar1;
    uVar1 = *param_2;
    *(undefined8 *)(param_1 + 0xc68) = param_2[1];
    *(undefined8 *)(param_1 + 0xc60) = uVar1;
    uVar1 = param_2[2];
    *(undefined8 *)(param_1 + 0xc78) = param_2[3];
    *(undefined8 *)(param_1 + 0xc70) = uVar1;
    uVar1 = param_2[4];
    *(undefined8 *)(param_1 + 0xc88) = param_2[5];
    *(undefined8 *)(param_1 + 0xc80) = uVar1;
  }
  *(uint *)(param_1 + 0x470) =
       *(uint *)(param_1 + 0x470) & 0x7fffffff | (uint)(param_2 != (undefined8 *)0x0) << 0x1f;
  return;
}

