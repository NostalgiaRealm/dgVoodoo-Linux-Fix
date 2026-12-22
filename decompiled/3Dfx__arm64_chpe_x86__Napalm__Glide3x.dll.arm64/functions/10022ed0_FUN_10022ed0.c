/*
 * FUN_10022ed0 at 10022ed0
 * undefined FUN_10022ed0(void)
 * Address ranges: 10022ed0-100230eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022ed0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *extraout_w11;
  
  FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2de4) = param_2;
  bVar2 = param_2 - 3U < 2;
  bVar1 = param_2 - 1U < 2;
  uVar5 = (uint)(bVar1 || bVar2);
  *(uint *)(param_1 + 0x2c20) = uVar5;
  puVar3 = (uint *)(param_1 + 0x2d0c);
  if ((bVar1 || bVar2) && bVar2) {
    *puVar3 = *puVar3 | 2;
    *(undefined4 *)(param_1 + 0x2d20) = *(undefined4 *)(param_1 + 0x2c2c);
    *(undefined4 *)(param_1 + 0x2d34) = *(undefined4 *)(param_1 + 0x2c40);
    *(undefined4 *)(param_1 + 0x2d30) = *(undefined4 *)(param_1 + 0x2c3c);
    iVar6 = 0x2c54;
    iVar7 = 0x2d38;
    *(undefined1 *)(param_1 + 0x2d24) = *(undefined1 *)(param_1 + 0x2c30);
    *(undefined1 *)(param_1 + 0x2d25) = *(undefined1 *)(param_1 + 0x2c31);
    uVar4 = *(undefined4 *)(param_1 + 0x2c34);
    *(undefined4 *)(param_1 + 0x2d28) = uVar4;
    *(undefined4 *)(param_1 + 0x2d2c) = uVar4;
  }
  else {
    *puVar3 = *puVar3 & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x2c2c) = *(undefined4 *)(param_1 + 0x2d20);
    *(undefined4 *)(param_1 + 0x2c40) = *(undefined4 *)(param_1 + 0x2d34);
    *(undefined4 *)(param_1 + 0x2c3c) = *(undefined4 *)(param_1 + 0x2d30);
    iVar6 = 0x2d38;
    *(undefined1 *)(param_1 + 0x2c30) = *(undefined1 *)(param_1 + 0x2d24);
    uVar4 = *(undefined4 *)(&DAT_100aa170 + *(int *)(param_1 + 0x2d3c) * 4);
    *(undefined4 *)(param_1 + 0x2c34) = *(undefined4 *)(param_1 + 0x2d2c);
    iVar7 = 0x2c54;
    *(undefined1 *)(param_1 + 0x2c31) = *(undefined1 *)(param_1 + 0x2d25);
    *(undefined4 *)(param_1 + 0x2c28) = uVar4;
  }
  uVar4 = *(undefined4 *)(param_1 + iVar6);
  *(undefined1 *)(param_1 + 0x2da8) = 1;
  *(undefined1 *)(param_1 + 0x2dac) = 1;
  *(undefined4 *)(param_1 + iVar7) = uVar4;
  uVar8 = 0;
  if (*(int *)(param_1 + 0x2b30) == 0 || uVar5 != 0) {
    uVar8 = 0xff0000;
  }
  *(uint *)(param_1 + 0x2ddc) = *(ushort *)(param_1 + 0x2ddc) | uVar8;
  *(undefined1 *)(param_1 + 0x3650) = 1;
  *(int *)(param_1 + 0x2b38) = param_2;
  return;
}

