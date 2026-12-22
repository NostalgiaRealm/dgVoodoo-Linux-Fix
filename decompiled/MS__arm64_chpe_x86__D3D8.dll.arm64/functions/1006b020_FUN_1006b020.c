/*
 * FUN_1006b020 at 1006b020
 * undefined FUN_1006b020(void)
 * Address ranges: 1006b020-1006b13b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b020(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  code *extraout_w11;
  uint uVar4;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  uVar1 = *(uint *)(param_1 + 0x5948);
  *(uint *)(param_1 + 0x5948) = param_2;
  bVar2 = (param_2 & 4) != (uVar1 & 4);
  bVar3 = (param_2 & 4) != 0;
  *(byte *)(param_1 + 0xd978) = *(byte *)(param_1 + 0xd978) | bVar2;
  *(ulonglong *)(param_1 + 0x6a0) =
       *(ulonglong *)(param_1 + 0x6a0) & 0xffffffff7fffffff | (ulonglong)bVar3 << 0x1f;
  uVar1 = (uint)((param_2 & 2) == 0) | (uint)(*(int *)(param_1 + 0x410) == 0) << 1;
  *(byte *)(param_1 + 0xd981) =
       *(uint *)(param_1 + 0x520c) != uVar1 | *(byte *)(param_1 + 0xd981) | bVar2;
  *(uint *)(param_1 + 21000) = (uint)bVar3;
  *(uint *)(param_1 + 0x520c) = uVar1;
  uVar1 = *(uint *)(param_1 + 0x524);
  uVar4 = (uint)((param_2 & 2) != 0);
  *(uint *)(param_1 + 0x524) = uVar4;
  *(byte *)(param_1 + 0xd97d) = uVar1 != uVar4 | *(byte *)(param_1 + 0xd97d);
  FUN_10067c30(param_1);
  *(undefined1 *)(param_1 + 0xd97e) = 1;
  return;
}

