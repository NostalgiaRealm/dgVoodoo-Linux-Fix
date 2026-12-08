/*
 * FUN_1004eca8 at 1004eca8
 * undefined __fastcall FUN_1004eca8(uint param_1, int * param_2)
 * Address ranges: 1004eca8-1004ed23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004eca8(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_1004ecc8:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_1004ed16;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_1004ed16;
    iVar1 = param_1 - 0x20050;
    goto LAB_1004ecc8;
  }
  FUN_1004ea65(param_1);
LAB_1004ed16:
  FUN_1004e921(param_2,1);
  return;
}

