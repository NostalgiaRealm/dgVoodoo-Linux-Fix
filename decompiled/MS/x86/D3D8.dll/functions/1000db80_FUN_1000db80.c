/*
 * FUN_1000db80 at 1000db80
 * undefined __fastcall FUN_1000db80(undefined4 * param_1)
 * Address ranges: 1000db80-1000dbe8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000db80(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[0xb] + -0x4dd4);
  if (param_1[0xb] == 0) {
    puVar1 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_10006808((void *)(-(uint)(param_1[0xb] != 0) & param_1[0xb] - 0x58e0),(int)param_1);
  FUN_1000dc62((int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    FUN_1000db72(param_1);
    FUN_100ae36c(param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

