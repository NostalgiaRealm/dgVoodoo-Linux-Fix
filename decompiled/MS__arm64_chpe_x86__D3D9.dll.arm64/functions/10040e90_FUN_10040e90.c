/*
 * FUN_10040e90 at 10040e90
 * undefined FUN_10040e90(void)
 * Address ranges: 10040e90-10040f4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040e90(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x20);
  if ((*piVar1 != 0) && ((*(uint *)(param_1 + 0x34) >> 3 & 1) == 0)) {
    FUN_10156270(*(undefined4 *)(param_1 + 0x24));
    FUN_10156270(*(undefined4 *)(param_1 + 0x28));
    if (param_2 == 0) {
      (*(code *)PTR_FUN_10191130)(*piVar1 - param_3,0,0x8000);
    }
    else {
      (*(code *)PTR_FUN_10191128)();
    }
    *(undefined8 *)(param_1 + 0x28) = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  FUN_1003d790(param_1);
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffffce;
  return;
}

