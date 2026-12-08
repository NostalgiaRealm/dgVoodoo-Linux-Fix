/*
 * FUN_18002ab64 at 18002ab64
 * undefined __fastcall FUN_18002ab64(undefined8 param_1, uint * param_2, longlong * param_3)
 * Address ranges: 18002ab64-18002ac6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ab64(undefined8 param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2[0x1b] == 0) && (*param_2 != 0x40)) {
    uVar1 = FUN_1800568f8((longlong)param_2,2,'\0');
    uVar2 = FUN_1800568f8((longlong)param_2,1,'\x01');
    param_2[0x1b] = uVar2;
    FUN_1800578dc(param_2,param_3,0x38,(ulonglong)uVar1);
    FUN_1800578dc(param_2,param_3,0x6c,(ulonglong)param_2[0x1b]);
  }
  return;
}

