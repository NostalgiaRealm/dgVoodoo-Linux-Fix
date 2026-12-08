/*
 * FUN_180041c74 at 180041c74
 * undefined __fastcall FUN_180041c74(longlong * param_1)
 * Address ranges: 180041c74-180041cc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041c74(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = param_1[2];
  lVar2 = *param_1;
  FUN_1800e5308(lVar2,uVar1,param_1[1],(longlong)param_1 + 0x1c,(int)param_1[3]);
  FUN_1800e3314(lVar2,uVar1,0,1,0xac3);
  return;
}

