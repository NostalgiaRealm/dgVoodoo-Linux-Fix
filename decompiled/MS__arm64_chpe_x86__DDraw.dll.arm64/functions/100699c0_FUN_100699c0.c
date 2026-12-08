/*
 * FUN_100699c0 at 100699c0
 * undefined FUN_100699c0(void)
 * Address ranges: 100699c0-10069aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100699c0(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_1006ac90(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_100b4f00);
  FUN_1006aff0(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_100b50a0);
  FUN_1006b2b0(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_1006ba20(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_1006b7a8(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_1006b8d8(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_1006b998(param_1,*(undefined4 *)(*piVar1 + 8));
  return 1;
}

