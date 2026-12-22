/*
 * FUN_100847f0 at 100847f0
 * undefined FUN_100847f0(void)
 * Address ranges: 100847f0-100848f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100847f0(int param_1,int param_2,undefined4 *param_3)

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
  *(undefined4 *)(param_1 + (param_2 + 0x6d7) * 0x10 + 0x90) = *param_3;
  iVar4 = param_1 + param_2 * 0x10;
  puVar3 = param_3 + 3;
  *(undefined4 *)(iVar4 + 0x6e04) = *puVar1;
  *(undefined4 *)(iVar4 + 0x6e08) = *puVar2;
  *(undefined4 *)(iVar4 + 0x6e0c) = *puVar3;
  *(undefined1 *)(param_1 + 0xf671) = 1;
  *(undefined4 *)(param_1 + (param_2 + 0x63c) * 0x10 + 0x90) = *param_3;
  *(undefined4 *)(iVar4 + 0x6454) = *puVar1;
  *(undefined4 *)(iVar4 + 0x6458) = *puVar2;
  *(undefined4 *)(iVar4 + 0x645c) = *puVar3;
  *(undefined1 *)(param_1 + 0xf6a3) = 1;
  *(undefined4 *)(param_1 + (param_2 + 0x512) * 0x10 + 0x90) = *param_3;
  *(undefined4 *)(iVar4 + 0x51b4) = *puVar1;
  *(undefined4 *)(iVar4 + 0x51b8) = *puVar2;
  *(undefined4 *)(iVar4 + 0x51bc) = *puVar3;
  *(undefined1 *)(param_1 + 0xf694) = 1;
  return;
}

