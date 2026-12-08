/*
 * FUN_10048e13 at 10048e13
 * undefined __fastcall FUN_10048e13(uint param_1, int * param_2)
 * Address ranges: 10048e13-10048ece
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10048e13(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_10048e93;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_10048e93;
    if (param_1 == 0x10051) goto LAB_10048e3c;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_10048e3c:
    FUN_10048c2c(8,0xe4,3,4,0,0,0);
    FUN_10048a10(param_2,7);
    return;
  }
LAB_10048e93:
  FUN_10048c2c(8,0xe4,2,4,0,0,0);
  FUN_10048a10(param_2,4);
  return;
}

