/*
 * FUN_1800a0a10 at 1800a0a10
 * undefined __fastcall FUN_1800a0a10(longlong param_1, uint param_2, RECT * param_3)
 * Address ranges: 1800a0a10-1800a0a80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a0a10(longlong param_1,uint param_2,RECT *param_3)

{
  longlong lVar1;
  byte *pbVar2;
  LPRECT ptVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = (ulonglong)param_2 << 5 | 0x10;
  ptVar3 = (LPRECT)(*(longlong *)(param_1 + 0x1c8) + uVar4);
  UnionRect(ptVar3,ptVar3,param_3);
  ptVar3 = (LPRECT)(*(longlong *)(param_1 + 0x218) + uVar4);
  UnionRect(ptVar3,ptVar3,param_3);
  uVar5 = (ulonglong)(param_2 >> 6);
  uVar4 = (ulonglong)(param_2 & 0x3f);
  lVar1 = (longlong)uVar4 >> 3;
  pbVar2 = (byte *)(param_1 + 0x250 + uVar5 * 8 + lVar1);
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar4 & 7));
  pbVar2 = (byte *)(param_1 + 0x280 + uVar5 * 8 + lVar1);
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar4 & 7));
  pbVar2 = (byte *)(param_1 + 0x260 + uVar5 * 8 + lVar1);
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar4 & 7));
  return;
}

