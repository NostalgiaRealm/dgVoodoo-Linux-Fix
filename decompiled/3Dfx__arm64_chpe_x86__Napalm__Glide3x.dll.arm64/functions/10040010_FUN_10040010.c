/*
 * FUN_10040010 at 10040010
 * undefined FUN_10040010(void)
 * Address ranges: 10040010-1004020f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040010(int param_1,byte param_2,byte param_3,byte param_4,char param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar10 [16];
  
  iVar1 = *(int *)(param_1 + 0x2b30);
  iVar2 = *(int *)(param_1 + 0x2b2c);
  bVar4 = false;
  iVar5 = FUN_100202d8(*(undefined4 *)(param_1 + 0x365c),*(undefined4 *)(param_1 + 0x2b1c));
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar5 != -1) {
    auVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar5 = (*extraout_w11)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_ & 0xffffffff);
    bVar4 = *(int *)(iVar5 + 0x10) == 5 || *(int *)(iVar5 + 0x10) == 8;
  }
  if ((iVar2 == 0) || ((param_2 & 1) == 0)) {
    bVar9 = 0;
    if (iVar2 != 0) goto LAB_100400fc;
LAB_10040108:
    bVar7 = 0;
    if (iVar2 != 0) goto LAB_10040110;
  }
  else {
    bVar9 = 1;
LAB_100400fc:
    if ((param_3 & 1) == 0) goto LAB_10040108;
    bVar7 = 2;
LAB_10040110:
    if ((param_4 & 1) != 0) {
      bVar6 = 4;
      goto LAB_10040120;
    }
  }
  bVar6 = 0;
LAB_10040120:
  if (bVar4) {
    bVar4 = iVar2 == 0 || param_5 == '\0';
  }
  else {
    bVar4 = iVar1 == 0;
  }
  bVar9 = bVar6 | !bVar4 << 3 | bVar7 | bVar9;
  if (bVar9 != *(byte *)(param_1 + 0x2c7c)) {
    FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
    (*pcVar3)();
    (*extraout_w11_00)(param_1);
    *(byte *)(param_1 + 0x2c7c) = bVar9;
    *(undefined1 *)(param_1 + 0x2da9) = 1;
    if ((*(int *)(param_1 + 0x2b30) == 0) || (*(int *)(param_1 + 0x2c20) != 0)) {
      uVar8 = 0xff0000;
    }
    else {
      uVar8 = 0;
    }
    *(uint *)(param_1 + 0x2ddc) = *(ushort *)(param_1 + 0x2ddc) | uVar8;
    *(undefined1 *)(param_1 + 0x3650) = 1;
  }
  *(byte *)(param_1 + 0x2b88) = param_2;
  *(byte *)(param_1 + 0x2b89) = param_3;
  *(byte *)(param_1 + 0x2b8a) = param_4;
  *(char *)(param_1 + 0x2b8b) = param_5;
  return;
}

