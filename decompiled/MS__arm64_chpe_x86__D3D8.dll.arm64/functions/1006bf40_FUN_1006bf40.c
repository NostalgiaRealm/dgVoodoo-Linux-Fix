/*
 * FUN_1006bf40 at 1006bf40
 * undefined FUN_1006bf40(void)
 * Address ranges: 1006bf40-1006c00b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bf40(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  *(uint *)(param_1 + param_2 * 0x70 + 0x5364) = param_3 & 0xff;
  *(undefined1 *)(param_1 + 0xd981) = 1;
  iVar1 = param_1 + (uint)*(byte *)(param_2 + param_1 + 0x694) * 4 + 0x684;
  iVar2 = (int)param_2 >> 3;
  if ((param_3 & 1) == 0) {
    bVar3 = *(byte *)(iVar2 + iVar1) & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  }
  else {
    bVar3 = *(byte *)(iVar2 + iVar1) | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  *(byte *)(iVar2 + iVar1) = bVar3;
  *(undefined1 *)(param_1 + 0xd9aa) = 1;
  return;
}

