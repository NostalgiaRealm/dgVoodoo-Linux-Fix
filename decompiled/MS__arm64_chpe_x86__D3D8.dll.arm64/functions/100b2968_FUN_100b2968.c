/*
 * FUN_100b2968 at 100b2968
 * undefined FUN_100b2968(void)
 * Address ranges: 100b2968-100b2a5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b2968(int param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x150) + (param_2 << 5 | 0x10);
  (*(code *)PTR_FUN_1015429c)(iVar2,iVar2,param_3);
  iVar2 = *(int *)(param_1 + 0x18c) + (param_2 << 5 | 0x10);
  (*(code *)PTR_FUN_1015429c)(iVar2,iVar2,param_3);
  param_1 = param_1 + (param_2 >> 5) * 4;
  pbVar1 = (byte *)((param_2 >> 3 & 3) + param_1 + 0x1c0);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  pbVar1 = (byte *)((param_2 >> 3 & 3) + param_1 + 0x1e4);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  pbVar1 = (byte *)((param_2 >> 3 & 3) + param_1 + 0x1cc);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  return;
}

