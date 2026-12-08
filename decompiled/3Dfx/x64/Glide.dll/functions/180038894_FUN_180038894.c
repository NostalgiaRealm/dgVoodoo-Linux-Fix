/*
 * FUN_180038894 at 180038894
 * undefined __fastcall FUN_180038894(ulonglong param_1, uint * param_2, longlong * param_3)
 * Address ranges: 180038894-180038a72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180038894(ulonglong param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_180038788(param_1,param_2,param_3);
  uVar1 = FUN_180054794((longlong)param_2,1,'\x01');
  param_2[(param_1 & 0xffffffff) + 0x20] = uVar1;
  uVar2 = param_1 & 0xffffffff;
  if (*param_2 == 0x40) {
    FUN_180055778(param_2,param_3,0x38,(ulonglong)uVar1);
  }
  FUN_180055778(param_2,param_3,0,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_180055778(param_2,param_3,0x38,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_180055778(param_2,param_3,0x34,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_180055778(param_2,param_3,0x33,(ulonglong)param_2[uVar2 + 0x20]);
  return;
}

