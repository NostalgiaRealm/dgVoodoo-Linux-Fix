/*
 * FUN_100497ea at 100497ea
 * undefined __fastcall FUN_100497ea(uint param_1, int * param_2)
 * Address ranges: 100497ea-10049867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100497ea(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_1004980e:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_10049859;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_10049859;
    iVar1 = param_1 - 0x20050;
    goto LAB_1004980e;
  }
  FUN_100495a7(param_1);
LAB_10049859:
  FUN_10049460(param_2,1);
  return;
}

