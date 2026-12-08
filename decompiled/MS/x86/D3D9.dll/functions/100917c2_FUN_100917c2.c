/*
 * FUN_100917c2 at 100917c2
 * undefined __fastcall FUN_100917c2(int * param_1)
 * Address ranges: 100917c2-10091830
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100917c2(int *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[5] + -0x58e4);
  if (param_1[5] == 0) {
    puVar1 = (uint *)&DAT_00000dd0;
  }
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_10006f8c((void *)(-(uint)(param_1[5] != 0) & param_1[5] - 0x66b4U),(int)param_1);
  FUN_100148bd((int)param_1);
  FUN_1001415a(param_1);
  FUN_100916d0(param_1);
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

