/*
 * FUN_10057b3e at 10057b3e
 * undefined __fastcall FUN_10057b3e(uint param_1, int * param_2)
 * Address ranges: 10057b3e-10057bbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10057b3e(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_10057b62:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_10057bad;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_10057bad;
    iVar1 = param_1 - 0x20050;
    goto LAB_10057b62;
  }
  FUN_10057880(param_1);
LAB_10057bad:
  FUN_10057829(param_2,1);
  return;
}

