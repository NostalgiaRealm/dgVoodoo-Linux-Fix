/*
 * FUN_180029bf0 at 180029bf0
 * undefined __fastcall FUN_180029bf0(undefined8 param_1, uint * param_2, longlong * param_3)
 * Address ranges: 180029bf0-180029cf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029bf0(undefined8 param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2[0x1b] == 0) && (*param_2 != 0x40)) {
    uVar1 = FUN_180055304((longlong)param_2,2,'\0');
    uVar2 = FUN_180055304((longlong)param_2,1,'\x01');
    param_2[0x1b] = uVar2;
    FUN_180056308(param_2,param_3,0x38,(ulonglong)uVar1);
    FUN_180056308(param_2,param_3,0x6c,(ulonglong)param_2[0x1b]);
  }
  return;
}

