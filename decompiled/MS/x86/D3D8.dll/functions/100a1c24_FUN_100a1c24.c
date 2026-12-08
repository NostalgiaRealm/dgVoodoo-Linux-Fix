/*
 * FUN_100a1c24 at 100a1c24
 * undefined __fastcall FUN_100a1c24(uint param_1, int * param_2)
 * Address ranges: 100a1c24-100a1c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a1c24(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_100a1c44:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_100a1c92;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_100a1c92;
    iVar1 = param_1 - 0x20050;
    goto LAB_100a1c44;
  }
  FUN_100a1812(param_1);
LAB_100a1c92:
  FUN_100a1747(param_2,1);
  return;
}

