/*
 * FUN_100494de at 100494de
 * undefined __fastcall FUN_100494de(uint param_1, int * param_2)
 * Address ranges: 100494de-1004959c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100494de(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_10049561;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_10049561;
    if (param_1 == 0x10051) goto LAB_1004950b;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_1004950b:
    FUN_100492f5(8,0xe4,3,4,0,0,0);
    FUN_100490d6(param_2,7);
    return;
  }
LAB_10049561:
  FUN_100492f5(8,0xe4,2,4,0,0,0);
  FUN_100490d6(param_2,4);
  return;
}

