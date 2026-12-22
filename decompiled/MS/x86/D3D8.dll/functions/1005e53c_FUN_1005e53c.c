/*
 * FUN_1005e53c at 1005e53c
 * undefined __fastcall FUN_1005e53c(int * param_1)
 * Address ranges: 1005e53c-1005e563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005e53c(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < (uint)param_1[2]; uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(*param_1 + 0xc + uVar2 * 0x10);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[2] = 0;
  return;
}

