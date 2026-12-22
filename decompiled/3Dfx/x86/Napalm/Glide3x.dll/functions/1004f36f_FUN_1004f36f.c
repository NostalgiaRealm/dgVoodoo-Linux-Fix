/*
 * FUN_1004f36f at 1004f36f
 * undefined __fastcall FUN_1004f36f(uint param_1, int * param_2)
 * Address ranges: 1004f36f-1004f3ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004f36f(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_1004f393:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_1004f3de;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_1004f3de;
    iVar1 = param_1 - 0x20050;
    goto LAB_1004f393;
  }
  FUN_1004f12c(param_1);
LAB_1004f3de:
  FUN_1004efe5(param_2,1);
  return;
}

