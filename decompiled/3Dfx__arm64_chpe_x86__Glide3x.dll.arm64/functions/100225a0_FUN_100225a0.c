/*
 * FUN_100225a0 at 100225a0
 * undefined FUN_100225a0(void)
 * Address ranges: 100225a0-100226f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100225a0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  code *extraout_w11;
  
  FUN_1001f520(*(undefined4 *)(param_1 + 0x32dc));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2c94) = param_2;
  bVar2 = param_2 - 3U < 2;
  bVar1 = param_2 - 1U < 2;
  uVar5 = (uint)(bVar1 || bVar2);
  *(uint *)(param_1 + 0x2ae0) = uVar5;
  puVar3 = (uint *)(param_1 + 0x2bcc);
  if ((bVar1 || bVar2) && bVar2) {
    *puVar3 = *puVar3 | 2;
  }
  else {
    *puVar3 = *puVar3 & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x2aec) = 0;
    *(undefined4 *)(param_1 + 0x2ae8) =
         *(undefined4 *)(&DAT_100a3ae8 + *(int *)(param_1 + 0x2bf4) * 4);
  }
  *(undefined1 *)(param_1 + 0x2c60) = 1;
  *(undefined1 *)(param_1 + 0x2c64) = 1;
  uVar4 = 0;
  if (*(int *)(param_1 + 0x29f4) == 0 || uVar5 != 0) {
    uVar4 = 0xff0000;
  }
  *(uint *)(param_1 + 0x2c8c) = *(ushort *)(param_1 + 0x2c8c) | uVar4;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  *(int *)(param_1 + 0x29fc) = param_2;
  return;
}

