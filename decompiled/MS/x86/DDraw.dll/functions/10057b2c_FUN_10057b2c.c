/*
 * FUN_10057b2c at 10057b2c
 * undefined __fastcall FUN_10057b2c(uint param_1, int * param_2)
 * Address ranges: 10057b2c-10057ba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10057b2c(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_10057b4c:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_10057b9a;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_10057b9a;
    iVar1 = param_1 - 0x20050;
    goto LAB_10057b4c;
  }
  FUN_10057877(param_1);
LAB_10057b9a:
  FUN_10057820(param_2,1);
  return;
}

