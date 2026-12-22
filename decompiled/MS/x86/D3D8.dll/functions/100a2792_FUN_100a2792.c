/*
 * FUN_100a2792 at 100a2792
 * undefined __fastcall FUN_100a2792(uint param_1, int * param_2)
 * Address ranges: 100a2792-100a280f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a2792(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_100a27b6:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_100a2801;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_100a2801;
    iVar1 = param_1 - 0x20050;
    goto LAB_100a27b6;
  }
  FUN_100a2378(param_1);
LAB_100a2801:
  FUN_100a22ad(param_2,1);
  return;
}

