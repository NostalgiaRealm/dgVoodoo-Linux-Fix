/*
 * FUN_100315a0 at 100315a0
 * undefined FUN_100315a0(void)
 * Address ranges: 100315a0-100316f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100315a0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  code *extraout_w11;
  
  FUN_1002f6c0(*(undefined4 *)(param_1 + 0x315c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2bf4) = param_2;
  bVar2 = param_2 - 3U < 2;
  bVar1 = param_2 - 1U < 2;
  uVar5 = (uint)(bVar1 || bVar2);
  *(uint *)(param_1 + 0x2a40) = uVar5;
  puVar3 = (uint *)(param_1 + 0x2b2c);
  if ((bVar1 || bVar2) && bVar2) {
    *puVar3 = *puVar3 | 2;
  }
  else {
    *puVar3 = *puVar3 & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x2a4c) = 0;
    *(undefined4 *)(param_1 + 0x2a48) =
         *(undefined4 *)(&DAT_1009fe20 + *(int *)(param_1 + 0x2b54) * 4);
  }
  *(undefined1 *)(param_1 + 0x2bc0) = 1;
  *(undefined1 *)(param_1 + 0x2bc4) = 1;
  uVar4 = 0;
  if (*(int *)(param_1 + 0x2978) == 0 || uVar5 != 0) {
    uVar4 = 0xff0000;
  }
  *(uint *)(param_1 + 0x2bec) = *(ushort *)(param_1 + 0x2bec) | uVar4;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(int *)(param_1 + 0x2980) = param_2;
  return;
}

