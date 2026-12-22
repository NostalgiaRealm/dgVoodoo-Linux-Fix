/*
 * FUN_10024557 at 10024557
 * undefined __cdecl FUN_10024557(int * param_1)
 * Address ranges: 10024557-1002459b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10024557(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  (**(code **)(*piVar1 + 0x17c))(param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_10047850((void *)(piVar1[0xc62] + 0x1530),param_1[5],param_1[4],param_1[6]);
  }
  return;
}

