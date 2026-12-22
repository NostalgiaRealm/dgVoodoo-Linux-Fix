/*
 * FUN_1001c090 at 1001c090
 * undefined FUN_1001c090(void)
 * Address ranges: 1001c090-1001c213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c090(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *extraout_w11;
  
  FUN_1001f520(*(undefined4 *)(param_1 + 0x32dc));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2b20) =
       (uint)(((param_2 != 4 || param_3 != 0) || param_4 != 4) || param_5 != 0);
  *(undefined4 *)(param_1 + 0x2b2c) = 1;
  *(undefined4 *)(param_1 + 0x2b24) = *(undefined4 *)(&DAT_100a3b50 + param_2 * 4);
  *(undefined4 *)(param_1 + 0x2b28) = *(undefined4 *)(&DAT_100a3b10 + param_3 * 4);
  *(undefined4 *)(param_1 + 0x2b38) = 1;
  uVar3 = 1;
  uVar4 = uVar3;
  if (param_4 == 4) {
    uVar4 = 2;
  }
  *(undefined4 *)(param_1 + 0x2b30) = uVar4;
  if (param_5 == 4) {
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0x2b34) = uVar3;
  uVar4 = 1;
  if (param_3 == 0xf) {
    uVar4 = 2;
  }
  *(undefined4 *)(param_1 + 0x2bc8) = uVar4;
  uVar2 = *(uint *)(param_1 + 0x2bcc);
  uVar1 = uVar2 & 0xfffffffe;
  if (param_3 == 0xf) {
    uVar1 = uVar2 | 1;
  }
  *(uint *)(param_1 + 0x2bcc) = uVar1;
  *(undefined1 *)(param_1 + 0x2c61) = 1;
  *(uint *)(param_1 + 0x2c8c) =
       *(uint *)(param_1 + 0x2c8c) & 0xffff0000 | (uint)(param_4 == 4) << 10 |
       (uint)(param_5 == 4) << 2;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

