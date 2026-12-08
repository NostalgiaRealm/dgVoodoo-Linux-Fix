/*
 * FUN_10022348 at 10022348
 * undefined __fastcall FUN_10022348(undefined4 param_1, int * param_2, int * param_3)
 * Address ranges: 10022348-100223f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10022348(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  if ((param_2[0x19] == 0) && (*param_2 != 0x40)) {
    FUN_1004a8b0((int)param_2,2,'\0');
    uVar1 = FUN_1004a8b0((int)param_2,1,'\x01');
    param_2[0x19] = uVar1;
    FUN_1004b45f(param_2,param_3,0x38);
    FUN_1004b45f(param_2,param_3,0x6c);
  }
  return;
}

