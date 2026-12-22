/*
 * FUN_10049460 at 10049460
 * undefined __fastcall FUN_10049460(uint param_1, int * param_2)
 * Address ranges: 10049460-100494dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10049460(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_10049484:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_100494cf;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_100494cf;
    iVar1 = param_1 - 0x20050;
    goto LAB_10049484;
  }
  FUN_1004921d(param_1);
LAB_100494cf:
  FUN_100490d6(param_2,1);
  return;
}

