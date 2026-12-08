/*
 * FUN_100a1ca0 at 100a1ca0
 * undefined __fastcall FUN_100a1ca0(uint param_1, int * param_2)
 * Address ranges: 100a1ca0-100a1d5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a1ca0(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_100a1d22;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_100a1d22;
    if (param_1 == 0x10051) goto LAB_100a1cc9;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_100a1cc9:
    FUN_100a19d1(8,0xe4,3,4,0,0,0);
    FUN_100a1747(param_2,7);
    return;
  }
LAB_100a1d22:
  FUN_100a19d1(8,0xe4,2,4,0,0,0);
  FUN_100a1747(param_2,4);
  return;
}

