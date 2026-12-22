/*
 * FUN_100918c2 at 100918c2
 * undefined __fastcall FUN_100918c2(int * param_1)
 * Address ranges: 100918c2-10091934
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100918c2(int *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[5] + -0x58e4);
  if (param_1[5] == 0) {
    puVar1 = (uint *)&DAT_00000dd0;
  }
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_10006f33((void *)(-(uint)(param_1[5] != 0) & param_1[5] - 0x66b4U),(int)param_1);
  FUN_10014aa3((int)param_1);
  FUN_1001433b(param_1);
  if (param_1 != (int *)0x0) {
    FUN_100917d0(param_1);
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

