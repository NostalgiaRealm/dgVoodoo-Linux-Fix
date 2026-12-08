/*
 * FUN_100c45d9 at 100c45d9
 * undefined __fastcall FUN_100c45d9(uint param_1, int * param_2)
 * Address ranges: 100c45d9-100c4696
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c45d9(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_100c465b;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_100c465b;
    if (param_1 == 0x10051) goto LAB_100c4602;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_100c4602:
    FUN_100c430a(8,0xe4,3,4,0,0,0);
    FUN_100c4080(param_2,7);
    return;
  }
LAB_100c465b:
  FUN_100c430a(8,0xe4,2,4,0,0,0);
  FUN_100c4080(param_2,4);
  return;
}

