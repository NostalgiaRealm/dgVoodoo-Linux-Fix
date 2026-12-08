/*
 * FUN_10057ba8 at 10057ba8
 * undefined __fastcall FUN_10057ba8(uint param_1, int * param_2)
 * Address ranges: 10057ba8-10057c4d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10057ba8(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_10057c19;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_10057c19;
    if (param_1 == 0x10051) goto LAB_10057bcd;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_10057bcd:
    FUN_10057993(8,0xe4,3,4,0,0,0);
    FUN_10057820(param_2,7);
    return;
  }
LAB_10057c19:
  FUN_10057993(8,0xe4,2,4,0,0,0);
  FUN_10057820(param_2,4);
  return;
}

