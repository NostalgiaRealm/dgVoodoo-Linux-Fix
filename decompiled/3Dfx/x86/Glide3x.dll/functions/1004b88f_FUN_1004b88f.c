/*
 * FUN_1004b88f at 1004b88f
 * undefined __fastcall FUN_1004b88f(uint param_1, int * param_2)
 * Address ranges: 1004b88f-1004b90a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004b88f(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_1004b8af:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_1004b8fd;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_1004b8fd;
    iVar1 = param_1 - 0x20050;
    goto LAB_1004b8af;
  }
  FUN_1004b64c(param_1);
LAB_1004b8fd:
  FUN_1004b508(param_2,1);
  return;
}

