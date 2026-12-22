/*
 * FUN_1009e1d5 at 1009e1d5
 * undefined __fastcall FUN_1009e1d5(int * param_1)
 * Address ranges: 1009e1d5-1009e247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009e1d5(int *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[5] + -0x58e4);
  if (param_1[5] == 0) {
    puVar1 = (uint *)&DAT_00000dd0;
  }
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_10006ecf((void *)(-(uint)(param_1[5] != 0) & param_1[5] - 0x66b4U),(int)param_1);
  FUN_10014aa3((int)param_1);
  FUN_1001433b(param_1);
  if (param_1 != (int *)0x0) {
    FUN_1009e1a4(param_1);
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

