/*
 * FUN_10048d97 at 10048d97
 * undefined __fastcall FUN_10048d97(uint param_1, int * param_2)
 * Address ranges: 10048d97-10048e12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10048d97(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_10048db7:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_10048e05;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_10048e05;
    iVar1 = param_1 - 0x20050;
    goto LAB_10048db7;
  }
  FUN_10048b54(param_1);
LAB_10048e05:
  FUN_10048a10(param_2,1);
  return;
}

