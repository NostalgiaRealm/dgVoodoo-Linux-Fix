/*
 * FUN_1003cba0 at 1003cba0
 * undefined FUN_1003cba0(void)
 * Address ranges: 1003cba0-1003cc7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003cba0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  *(uint *)(param_1 + param_2 * 0x70 + 0x1054) = param_3 & 0xff;
  *(undefined1 *)(param_1 + 0x1d41) = 1;
  bVar5 = *(byte *)(param_2 + param_1 + 0x4a0);
  uVar1 = param_2 + (uint)(bVar5 >> 7) * 8;
  iVar2 = param_1 + ((bVar5 & 3) << 2 | 0x490);
  uVar3 = uVar1 & 7;
  iVar4 = (int)uVar1 >> 3;
  if ((param_3 & 1) == 0) {
    bVar5 = *(byte *)(iVar4 + iVar2) & ((byte)(1 << (ulonglong)uVar3) ^ 0xff);
  }
  else {
    bVar5 = *(byte *)(iVar4 + iVar2) | (byte)(1 << (ulonglong)uVar3);
  }
  *(byte *)(iVar4 + iVar2) = bVar5;
  *(undefined1 *)(param_1 + 0x1d4a) = 1;
  return;
}

