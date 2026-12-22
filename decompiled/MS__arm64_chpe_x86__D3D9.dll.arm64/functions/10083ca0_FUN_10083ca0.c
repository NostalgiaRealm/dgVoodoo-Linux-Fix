/*
 * FUN_10083ca0 at 10083ca0
 * undefined FUN_10083ca0(void)
 * Address ranges: 10083ca0-10083dbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083ca0(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  code *extraout_w11;
  uint uVar4;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  uVar1 = *(uint *)(param_1 + 0x7634);
  *(uint *)(param_1 + 0x7634) = param_2;
  bVar2 = (param_2 & 4) != (uVar1 & 4);
  bVar3 = (param_2 & 4) != 0;
  *(byte *)(param_1 + 0xf668) = *(byte *)(param_1 + 0xf668) | bVar2;
  *(ulonglong *)(param_1 + 0xfc0) =
       *(ulonglong *)(param_1 + 0xfc0) & 0xfeffffffffffffff | (ulonglong)bVar3 << 0x38;
  uVar1 = (uint)((param_2 & 2) == 0) | (uint)(*(int *)(param_1 + 0x790) == 0) << 1;
  *(byte *)(param_1 + 0xf671) =
       *(uint *)(param_1 + 0x6e7c) != uVar1 | *(byte *)(param_1 + 0xf671) | bVar2;
  *(uint *)(param_1 + 0x6e78) = (uint)bVar3;
  *(uint *)(param_1 + 0x6e7c) = uVar1;
  uVar1 = *(uint *)(param_1 + 0xe00);
  uVar4 = (uint)((param_2 & 2) != 0);
  *(uint *)(param_1 + 0xe00) = uVar4;
  *(byte *)(param_1 + 0xf66d) = uVar1 != uVar4 | *(byte *)(param_1 + 0xf66d);
  FUN_1007fe50(param_1);
  *(undefined1 *)(param_1 + 0xf66e) = 1;
  return;
}

