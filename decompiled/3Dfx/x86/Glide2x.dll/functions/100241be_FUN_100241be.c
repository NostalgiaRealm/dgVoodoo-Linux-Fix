/*
 * FUN_100241be at 100241be
 * undefined __cdecl FUN_100241be(int * param_1)
 * Address ranges: 100241be-10024202
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100241be(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  (**(code **)(*piVar1 + 0x17c))(param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_100474c6((void *)(piVar1[0xc62] + 0x1530),param_1[5],param_1[4],param_1[6]);
  }
  return;
}

