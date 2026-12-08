/*
 * FUN_10049127 at 10049127
 * undefined __fastcall FUN_10049127(uint param_1, int * param_2)
 * Address ranges: 10049127-100491a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10049127(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_10049147:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_10049195;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_10049195;
    iVar1 = param_1 - 0x20050;
    goto LAB_10049147;
  }
  FUN_10048ee4(param_1);
LAB_10049195:
  FUN_10048da0(param_2,1);
  return;
}

