/*
 * FUN_10058326 at 10058326
 * undefined __fastcall FUN_10058326(uint param_1, int * param_2)
 * Address ranges: 10058326-100583a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10058326(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_10058346:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_10058394;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_10058394;
    iVar1 = param_1 - 0x20050;
    goto LAB_10058346;
  }
  FUN_10057f2e(param_1);
LAB_10058394:
  FUN_10057e63(param_2,1);
  return;
}

