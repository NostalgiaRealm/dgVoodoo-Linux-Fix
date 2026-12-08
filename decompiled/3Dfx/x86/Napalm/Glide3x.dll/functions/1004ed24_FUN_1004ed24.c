/*
 * FUN_1004ed24 at 1004ed24
 * undefined __fastcall FUN_1004ed24(uint param_1, int * param_2)
 * Address ranges: 1004ed24-1004eddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004ed24(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_1004eda4;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_1004eda4;
    if (param_1 == 0x10051) goto LAB_1004ed4d;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_1004ed4d:
    FUN_1004eb3d(8,0xe4,3,4,0,0,0);
    FUN_1004e921(param_2,7);
    return;
  }
LAB_1004eda4:
  FUN_1004eb3d(8,0xe4,2,4,0,0,0);
  FUN_1004e921(param_2,4);
  return;
}

