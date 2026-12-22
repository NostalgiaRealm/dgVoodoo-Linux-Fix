/*
 * FUN_18004129c at 18004129c
 * undefined __fastcall FUN_18004129c(longlong * param_1)
 * Address ranges: 18004129c-1800412ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004129c(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = param_1[2];
  lVar2 = *param_1;
  FUN_1800e3088(lVar2,uVar1,param_1[1],(longlong)param_1 + 0x1c,(int)param_1[3]);
  FUN_1800e1100(lVar2,uVar1,0,1,0xac3);
  return;
}

