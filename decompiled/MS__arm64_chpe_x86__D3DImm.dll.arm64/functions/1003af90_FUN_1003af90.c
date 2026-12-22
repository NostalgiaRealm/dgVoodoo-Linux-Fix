/*
 * FUN_1003af90 at 1003af90
 * undefined FUN_1003af90(void)
 * Address ranges: 1003af90-1003b0b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003af90(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  code *extraout_w11;
  uint uVar4;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  uVar1 = *(uint *)(param_1 + 0x18f8);
  *(uint *)(param_1 + 0x18f8) = param_2;
  bVar2 = (param_2 & 4) != (uVar1 & 4);
  bVar3 = (param_2 & 4) != 0;
  *(byte *)(param_1 + 0x1d38) = *(byte *)(param_1 + 0x1d38) | bVar2;
  *(uint *)(param_1 + 0xf18) = (uint)bVar3;
  *(ulonglong *)(param_1 + 0x4a8) =
       *(ulonglong *)(param_1 + 0x4a8) & 0xff7fffffffffffff | (ulonglong)bVar3 << 0x37;
  uVar1 = (uint)((param_2 & 2) == 0) | (uint)(*(int *)(param_1 + 0x260) == 0) << 1;
  uVar4 = *(uint *)(param_1 + 0xf1c);
  *(uint *)(param_1 + 0xf1c) = uVar1;
  *(byte *)(param_1 + 0x1d41) = uVar4 != uVar1 | *(byte *)(param_1 + 0x1d41) | bVar2;
  uVar1 = *(uint *)(param_1 + 0x374);
  uVar4 = (uint)((param_2 & 2) != 0);
  *(uint *)(param_1 + 0x374) = uVar4;
  *(byte *)(param_1 + 0x1d3d) = uVar1 != uVar4 | *(byte *)(param_1 + 0x1d3d);
  FUN_10037dc0(param_1);
  *(undefined1 *)(param_1 + 0x1d3e) = 1;
  return;
}

