/*
 * FUN_10050700 at 10050700
 * undefined FUN_10050700(void)
 * Address ranges: 10050700-10050883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050700(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *extraout_w11;
  
  FUN_10030800(*(undefined4 *)(param_1 + 0x315c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2a80) =
       (uint)(((param_2 != 4 || param_3 != 0) || param_4 != 4) || param_5 != 0);
  *(undefined4 *)(param_1 + 0x2a8c) = 1;
  *(undefined4 *)(param_1 + 0x2a84) = *(undefined4 *)(&DAT_100a0f70 + param_2 * 4);
  *(undefined4 *)(param_1 + 0x2a88) = *(undefined4 *)(&DAT_100a0f30 + param_3 * 4);
  *(undefined4 *)(param_1 + 0x2a98) = 1;
  uVar3 = 1;
  uVar4 = uVar3;
  if (param_4 == 4) {
    uVar4 = 2;
  }
  *(undefined4 *)(param_1 + 0x2a90) = uVar4;
  if (param_5 == 4) {
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0x2a94) = uVar3;
  uVar4 = 1;
  if (param_3 == 0xf) {
    uVar4 = 2;
  }
  *(undefined4 *)(param_1 + 0x2b28) = uVar4;
  uVar2 = *(uint *)(param_1 + 0x2b2c);
  uVar1 = uVar2 & 0xfffffffe;
  if (param_3 == 0xf) {
    uVar1 = uVar2 | 1;
  }
  *(uint *)(param_1 + 0x2b2c) = uVar1;
  *(undefined1 *)(param_1 + 0x2bc1) = 1;
  *(uint *)(param_1 + 0x2bec) =
       *(uint *)(param_1 + 0x2bec) & 0xffff0000 | (uint)(param_4 == 4) << 10 |
       (uint)(param_5 == 4) << 2;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

