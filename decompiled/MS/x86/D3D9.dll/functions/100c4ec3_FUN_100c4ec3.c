/*
 * FUN_100c4ec3 at 100c4ec3
 * undefined __fastcall FUN_100c4ec3(uint param_1, int * param_2)
 * Address ranges: 100c4ec3-100c4f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c4ec3(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_100c4f48;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_100c4f48;
    if (param_1 == 0x10051) goto LAB_100c4ef0;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_100c4ef0:
    FUN_100c4bf2(8,0xe4,3,4,0,0,0);
    FUN_100c4960(param_2,7);
    return;
  }
LAB_100c4f48:
  FUN_100c4bf2(8,0xe4,2,4,0,0,0);
  FUN_100c4960(param_2,4);
  return;
}

