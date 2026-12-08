/*
 * FUN_100491a3 at 100491a3
 * undefined __fastcall FUN_100491a3(uint param_1, int * param_2)
 * Address ranges: 100491a3-1004925e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100491a3(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_10049223;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_10049223;
    if (param_1 == 0x10051) goto LAB_100491cc;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_100491cc:
    FUN_10048fbc(8,0xe4,3,4,0,0,0);
    FUN_10048da0(param_2,7);
    return;
  }
LAB_10049223:
  FUN_10048fbc(8,0xe4,2,4,0,0,0);
  FUN_10048da0(param_2,4);
  return;
}

