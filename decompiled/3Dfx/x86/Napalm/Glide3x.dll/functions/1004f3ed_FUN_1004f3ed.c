/*
 * FUN_1004f3ed at 1004f3ed
 * undefined __fastcall FUN_1004f3ed(uint param_1, int * param_2)
 * Address ranges: 1004f3ed-1004f4ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004f3ed(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_1004f470;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_1004f470;
    if (param_1 == 0x10051) goto LAB_1004f41a;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_1004f41a:
    FUN_1004f204(8,0xe4,3,4,0,0,0);
    FUN_1004efe5(param_2,7);
    return;
  }
LAB_1004f470:
  FUN_1004f204(8,0xe4,2,4,0,0,0);
  FUN_1004efe5(param_2,4);
  return;
}

