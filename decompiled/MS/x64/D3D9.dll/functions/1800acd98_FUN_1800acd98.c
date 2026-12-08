/*
 * FUN_1800acd98 at 1800acd98
 * undefined __fastcall FUN_1800acd98(longlong param_1, uint * param_2, uint * param_3, uint * param_4, uint * param_5)
 * Address ranges: 1800acd98-1800acdd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800acd98(longlong param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  
  lVar4 = (ulonglong)*(uint *)(param_1 + 0x2c) * 0x2c;
  bVar1 = (&DAT_180110f39)[lVar4];
  bVar2 = (&DAT_180110f3a)[lVar4];
  bVar3 = (&DAT_180110f3b)[lVar4];
  *param_2 = (uint)(byte)(&DAT_180110f38)[lVar4];
  *param_3 = (uint)bVar1;
  *param_4 = (uint)bVar2;
  *param_5 = (uint)bVar3;
  return;
}

