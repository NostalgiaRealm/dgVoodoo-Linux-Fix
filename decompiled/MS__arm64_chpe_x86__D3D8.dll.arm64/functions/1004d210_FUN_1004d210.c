/*
 * FUN_1004d210 at 1004d210
 * undefined FUN_1004d210(void)
 * Address ranges: 1004d210-1004d2af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d210(int param_1,undefined4 param_2,int param_3,undefined8 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  FUN_100523f0(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0xd9d4),
               *(undefined4 *)(param_1 + 0xd9d0),*(undefined4 *)(param_1 + 0x5c),param_5,param_6,
               param_7);
  *(byte *)(param_1 + 0xd97f) =
       (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0xde50) ^ 0xffffffff)) != 0 |
       *(byte *)(param_1 + 0xd97f);
  *(uint *)(param_1 + 0xde50) = *(uint *)(param_3 + 0x10);
  *(bool *)(param_1 + 0xde54) = param_7 != 0;
  return;
}

