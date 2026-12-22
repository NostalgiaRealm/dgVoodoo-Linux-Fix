/*
 * FUN_1004c021 at 1004c021
 * undefined __fastcall FUN_1004c021(uint param_1, int * param_2)
 * Address ranges: 1004c021-1004c09e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c021(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_1004c045:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_1004c090;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_1004c090;
    iVar1 = param_1 - 0x20050;
    goto LAB_1004c045;
  }
  FUN_1004bdde(param_1);
LAB_1004c090:
  FUN_1004bc97(param_2,1);
  return;
}

