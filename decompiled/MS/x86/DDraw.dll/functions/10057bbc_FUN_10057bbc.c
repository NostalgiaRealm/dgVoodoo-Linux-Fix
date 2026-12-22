/*
 * FUN_10057bbc at 10057bbc
 * undefined __fastcall FUN_10057bbc(uint param_1, int * param_2)
 * Address ranges: 10057bbc-10057c64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10057bbc(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_10057c30;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_10057c30;
    if (param_1 == 0x10051) goto LAB_10057be5;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_10057be5:
    FUN_100579a5(8,0xe4,3,4,0,0,0);
    FUN_10057829(param_2,7);
    return;
  }
LAB_10057c30:
  FUN_100579a5(8,0xe4,2,4,0,0,0);
  FUN_10057829(param_2,4);
  return;
}

