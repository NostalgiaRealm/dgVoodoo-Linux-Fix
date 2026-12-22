/*
 * FUN_10014d20 at 10014d20
 * undefined __fastcall FUN_10014d20(int * param_1)
 * Address ranges: 10014d20-10014d80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10014d20(int *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[0xb] + -0x58e4);
  if (param_1[0xb] == 0) {
    puVar1 = (uint *)&DAT_00000dd0;
  }
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_100070d1((void *)(-(uint)(param_1[0xb] != 0) & param_1[0xb] - 0x66b4U),(int)param_1);
  FUN_10014deb((int)param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

