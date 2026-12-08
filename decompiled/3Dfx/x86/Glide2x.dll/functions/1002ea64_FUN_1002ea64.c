/*
 * FUN_1002ea64 at 1002ea64
 * undefined __fastcall FUN_1002ea64(int param_1, int * param_2, int * param_3)
 * Address ranges: 1002ea64-1002eb7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ea64(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  FUN_1002e9b9(param_1,param_2,param_3);
  uVar1 = FUN_10047db8((int)param_2,1,'\x01');
  param_2[param_1 + 0x1e] = uVar1;
  if (*param_2 == 0x40) {
    FUN_10048967(param_2,param_3,0x38);
  }
  FUN_10048967(param_2,param_3,0);
  FUN_10048967(param_2,param_3,0x38);
  FUN_10048967(param_2,param_3,0x34);
  FUN_10048967(param_2,param_3,0x33);
  return;
}

