/*
 * FUN_100355e0 at 100355e0
 * undefined FUN_100355e0(void)
 * Address ranges: 100355e0-1003569f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100355e0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x20);
  if ((*piVar1 != 0) && ((*(uint *)(param_1 + 0x34) >> 3 & 1) == 0)) {
    FUN_100fed00(*(undefined4 *)(param_1 + 0x24));
    FUN_100fed00(*(undefined4 *)(param_1 + 0x28));
    if (param_2 == 0) {
      (*(code *)PTR_FUN_1013412c)(*piVar1 - param_3,0,0x8000);
    }
    else {
      (*(code *)PTR_FUN_10134124)();
    }
    *(undefined8 *)(param_1 + 0x28) = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  FUN_10031a60(param_1);
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffffce;
  return;
}

