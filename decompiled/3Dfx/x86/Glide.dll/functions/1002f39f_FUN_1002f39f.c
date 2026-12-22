/*
 * FUN_1002f39f at 1002f39f
 * undefined __fastcall FUN_1002f39f(undefined4 param_1, int * param_2, int * param_3)
 * Address ranges: 1002f39f-1002f449
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f39f(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  if ((param_2[0x19] == 0) && (*param_2 != 0x40)) {
    FUN_10048800((int)param_2,2,'\0');
    uVar1 = FUN_10048800((int)param_2,1,'\x01');
    param_2[0x19] = uVar1;
    FUN_100493b7(param_2,param_3,0x38);
    FUN_100493b7(param_2,param_3,0x6c);
  }
  return;
}

