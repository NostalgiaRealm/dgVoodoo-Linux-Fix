/*
 * FUN_1004b208 at 1004b208
 * undefined FUN_1004b208(void)
 * Address ranges: 1004b208-1004b303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1004b208(int param_1,undefined2 param_2)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 in_w5;
  uint in_w6;
  undefined4 uVar6;
  char cVar7;
  ulonglong extraout_x12;
  ulonglong extraout_x13;
  ulonglong extraout_x14;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  
  uVar5 = 0xf0;
  auVar9 = FUN_1004b398(param_2,in_w5,0xf0);
  iVar4 = auVar9._8_4_;
  if ((auVar9._0_8_ & 1) == 0) {
    auVar9 = FUN_1004b398(extraout_x14 & 0xffffffff,auVar9._8_8_ & 0xffffffff);
    iVar4 = auVar9._8_4_;
    if ((auVar9._0_8_ & 1) != 0) goto LAB_1004b28c;
    auVar9 = FUN_1004b398(extraout_x13 & 0xffffffff,auVar9._8_8_ & 0xffffffff);
    iVar4 = auVar9._8_4_;
    if ((auVar9._0_8_ & 1) != 0) goto LAB_1004b28c;
    auVar10 = FUN_1004b398(extraout_x12 & 0xffffffff,auVar9._8_8_ & 0xffffffff);
    iVar4 = auVar10._8_4_;
    if (((auVar10._0_8_ & 1) != 0) || (pcVar1 = (char *)(param_1 + 0xa4), *pcVar1 != '\0'))
    goto LAB_1004b28c;
    if (*(int *)(param_1 + 0xa0) != 0) goto LAB_1004b2f4;
    cVar7 = '\0';
  }
  else {
LAB_1004b28c:
    cVar7 = '\x01';
    pcVar1 = (char *)(param_1 + 0xa4);
  }
  if ((in_w6 & 1) != 0) {
    *pcVar1 = cVar7;
  }
  uVar8 = 0;
  do {
    piVar2 = (int *)(param_1 + uVar8 * 4 + 0x90);
    if (*piVar2 == 0) {
      uVar6 = 3;
      if (iVar4 != 7) {
        uVar6 = 1;
      }
      uVar3 = 4;
      if (iVar4 != 0xf) {
        uVar3 = uVar6;
      }
      iVar4 = FUN_1007f790(param_1,uVar3,1);
      uVar5 = (ulonglong)(ushort)((ushort)uVar8 | 0x80);
      *piVar2 = iVar4;
      break;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
LAB_1004b2f4:
  return uVar5 & 0xffffffff;
}

