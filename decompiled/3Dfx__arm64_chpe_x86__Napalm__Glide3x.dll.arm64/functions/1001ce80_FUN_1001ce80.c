/*
 * FUN_1001ce80 at 1001ce80
 * undefined FUN_1001ce80(void)
 * Address ranges: 1001ce80-1001d073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ce80(int param_1,byte param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar13 [16];
  
  cVar1 = *(char *)(param_1 + 0x2b8b);
  cVar2 = *(char *)(param_1 + 0x2b8a);
  cVar3 = *(char *)(param_1 + 0x2b89);
  cVar4 = *(char *)(param_1 + 0x2b88);
  bVar5 = false;
  iVar7 = FUN_100202d8(*(undefined4 *)(param_1 + 0x365c),*(undefined4 *)(param_1 + 0x2b1c));
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar7 != -1) {
    auVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar7 = (*extraout_w11)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_ & 0xffffffff);
    bVar5 = *(int *)(iVar7 + 0x10) == 5 || *(int *)(iVar7 + 0x10) == 8;
  }
  if (((param_2 & 1) == 0) || (cVar4 == '\0')) {
    bVar12 = 0;
    if ((param_2 & 1) != 0) goto LAB_1001cf54;
LAB_1001cf60:
    bVar10 = 0;
    if ((param_2 & 1) != 0) goto LAB_1001cf68;
  }
  else {
    bVar12 = 1;
LAB_1001cf54:
    if (cVar3 == '\0') goto LAB_1001cf60;
    bVar10 = 2;
LAB_1001cf68:
    if (cVar2 != '\0') {
      bVar9 = 4;
      goto LAB_1001cf78;
    }
  }
  bVar9 = 0;
LAB_1001cf78:
  bVar8 = param_3;
  if (bVar5) {
    bVar8 = param_2 != 0 && cVar1 != '\0';
  }
  bVar12 = bVar9 | (bVar8 != 0) << 3 | bVar10 | bVar12;
  if (bVar12 != *(byte *)(param_1 + 0x2c7c)) {
    FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
    (*pcVar6)();
    (*extraout_w11_00)(param_1);
    *(byte *)(param_1 + 0x2c7c) = bVar12;
    *(undefined1 *)(param_1 + 0x2da9) = 1;
    if ((*(int *)(param_1 + 0x2b30) == 0) || (*(int *)(param_1 + 0x2c20) != 0)) {
      uVar11 = 0xff0000;
    }
    else {
      uVar11 = 0;
    }
    *(uint *)(param_1 + 0x2ddc) = *(ushort *)(param_1 + 0x2ddc) | uVar11;
    *(undefined1 *)(param_1 + 0x3650) = 1;
  }
  *(uint *)(param_1 + 0x2b2c) = (uint)param_2;
  *(uint *)(param_1 + 0x2b30) = (uint)param_3;
  return;
}

