/*
 * FUN_100829a3 at 100829a3
 * undefined __fastcall FUN_100829a3(int * param_1)
 * Address ranges: 100829a3-10082a0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100829a3(int *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[5] + -0x4dd4);
  if (param_1[5] == 0) {
    puVar1 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_10006647((void *)(-(uint)(param_1[5] != 0) & param_1[5] - 0x58e0U),(int)param_1);
  FUN_10082a0f(param_1);
  if (param_1 != (int *)0x0) {
    FUN_10082858(param_1);
    FUN_100ae36c(param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

