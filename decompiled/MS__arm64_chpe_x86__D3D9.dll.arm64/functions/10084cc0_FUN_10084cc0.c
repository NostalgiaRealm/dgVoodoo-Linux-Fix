/*
 * FUN_10084cc0 at 10084cc0
 * undefined FUN_10084cc0(void)
 * Address ranges: 10084cc0-10084d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084cc0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  *(uint *)(param_1 + param_2 * 0x70 + 0x6ff4) = param_3 & 0xff;
  *(undefined1 *)(param_1 + 0xf671) = 1;
  iVar1 = param_1 + (uint)*(byte *)(param_2 + param_1 + 0xfb8) * 4 + 0xfa8;
  iVar2 = (int)param_2 >> 3;
  if ((param_3 & 1) == 0) {
    bVar3 = *(byte *)(iVar2 + iVar1) & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  }
  else {
    bVar3 = *(byte *)(iVar2 + iVar1) | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  *(byte *)(iVar2 + iVar1) = bVar3;
  *(undefined1 *)(param_1 + 0xf6a5) = 1;
  return;
}

