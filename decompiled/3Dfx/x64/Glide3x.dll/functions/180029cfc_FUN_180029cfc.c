/*
 * FUN_180029cfc at 180029cfc
 * undefined __fastcall FUN_180029cfc(ulonglong param_1, uint * param_2, longlong * param_3)
 * Address ranges: 180029cfc-180029ed8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029cfc(ulonglong param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_180029bf0(param_1,param_2,param_3);
  uVar1 = FUN_180055304((longlong)param_2,1,'\x01');
  param_2[(param_1 & 0xffffffff) + 0x20] = uVar1;
  uVar2 = param_1 & 0xffffffff;
  if (*param_2 == 0x40) {
    FUN_180056308(param_2,param_3,0x38,(ulonglong)uVar1);
  }
  FUN_180056308(param_2,param_3,0,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_180056308(param_2,param_3,0x38,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_180056308(param_2,param_3,0x34,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_180056308(param_2,param_3,0x33,(ulonglong)param_2[uVar2 + 0x20]);
  return;
}

