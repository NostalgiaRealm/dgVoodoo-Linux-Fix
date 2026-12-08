/*
 * FUN_1800383ec at 1800383ec
 * undefined __fastcall FUN_1800383ec(ulonglong param_1, uint * param_2, longlong * param_3)
 * Address ranges: 1800383ec-1800385ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800383ec(ulonglong param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_1800382e0(param_1,param_2,param_3);
  uVar1 = FUN_1800542ec((longlong)param_2,1,'\x01');
  param_2[(param_1 & 0xffffffff) + 0x20] = uVar1;
  uVar2 = param_1 & 0xffffffff;
  if (*param_2 == 0x40) {
    FUN_1800552d0(param_2,param_3,0x38,(ulonglong)uVar1);
  }
  FUN_1800552d0(param_2,param_3,0,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_1800552d0(param_2,param_3,0x38,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_1800552d0(param_2,param_3,0x34,(ulonglong)param_2[uVar2 + 0x20]);
  FUN_1800552d0(param_2,param_3,0x33,(ulonglong)param_2[uVar2 + 0x20]);
  return;
}

