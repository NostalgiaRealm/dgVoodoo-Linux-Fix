/*
 * FUN_100c455d at 100c455d
 * undefined __fastcall FUN_100c455d(uint param_1, int * param_2)
 * Address ranges: 100c455d-100c45d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c455d(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_100c457d:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_100c45cb;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_100c45cb;
    iVar1 = param_1 - 0x20050;
    goto LAB_100c457d;
  }
  FUN_100c414b(param_1);
LAB_100c45cb:
  FUN_100c4080(param_2,1);
  return;
}

