/*
 * FUN_100824e2 at 100824e2
 * undefined __fastcall FUN_100824e2(int * param_1)
 * Address ranges: 100824e2-10082549
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100824e2(int *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[5] + -0x4dd4);
  if (param_1[5] == 0) {
    puVar1 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = param_1;
  FUN_100038db((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_100066a8((void *)(-(uint)(param_1[5] != 0) & param_1[5] - 0x58e0U),(int)param_1);
  FUN_1008254a(param_1);
  FUN_10082397(param_1);
  FUN_100ad7ec(param_1);
  FUN_10003924((char *)((int)&uStack_8 + 3));
  return;
}

