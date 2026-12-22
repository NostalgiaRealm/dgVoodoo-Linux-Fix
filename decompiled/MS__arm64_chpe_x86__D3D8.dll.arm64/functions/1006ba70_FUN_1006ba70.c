/*
 * FUN_1006ba70 at 1006ba70
 * undefined FUN_1006ba70(void)
 * Address ranges: 1006ba70-1006bb73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006ba70(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  puVar1 = param_3 + 1;
  puVar2 = param_3 + 2;
  *(undefined4 *)(param_1 + (param_2 + 0x510) * 0x10 + 0x90) = *param_3;
  iVar4 = param_1 + param_2 * 0x10;
  puVar3 = param_3 + 3;
  *(undefined4 *)(iVar4 + 0x5194) = *puVar1;
  *(undefined4 *)(iVar4 + 0x5198) = *puVar2;
  *(undefined4 *)(iVar4 + 0x519c) = *puVar3;
  *(undefined1 *)(param_1 + 0xd981) = 1;
  *(undefined4 *)(param_1 + (param_2 + 0x47e) * 0x10 + 0x90) = *param_3;
  *(undefined4 *)(iVar4 + 0x4874) = *puVar1;
  *(undefined4 *)(iVar4 + 0x4878) = *puVar2;
  *(undefined4 *)(iVar4 + 0x487c) = *puVar3;
  *(undefined1 *)(param_1 + 0xd9a8) = 1;
  *(undefined4 *)(param_1 + (param_2 + 0x46c) * 0x10 + 0x90) = *param_3;
  *(undefined4 *)(iVar4 + 0x4754) = *puVar1;
  *(undefined4 *)(iVar4 + 0x4758) = *puVar2;
  *(undefined4 *)(iVar4 + 0x475c) = *puVar3;
  *(undefined1 *)(param_1 + 0xd9a4) = 1;
  return;
}

