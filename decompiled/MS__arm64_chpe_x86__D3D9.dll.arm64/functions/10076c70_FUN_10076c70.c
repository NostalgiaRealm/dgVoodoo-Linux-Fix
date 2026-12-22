/*
 * FUN_10076c70 at 10076c70
 * undefined FUN_10076c70(void)
 * Address ranges: 10076c70-10076ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076c70(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *local_50;
  int local_4c;
  
  uVar7 = param_1[1] - 1;
  if (3 < uVar7) {
    return;
  }
  iVar4 = *param_1;
  iVar5 = param_1[2];
  iVar6 = param_1[3];
  iVar11 = param_1[4];
  FUN_10065560(iVar4,0,0,0);
  iVar3 = iVar4 + uVar7 * 4;
  local_50 = *(code **)(iVar3 + 0xfba8);
  if (local_50 != (code *)0x0) {
    uVar13 = (ulonglong)(iVar4 + 0xf8f0);
    iVar9 = FUN_10067df0(uVar13,&local_50);
    cVar1 = *(char *)(iVar9 + 1) + -1;
    *(char *)(iVar9 + 1) = cVar1;
    *(byte *)(iVar9 + 7) = cVar1 == '\0' | *(byte *)(iVar9 + 7);
    uVar12 = FUN_1005aeb0(iVar9);
    if ((uVar12 & 1) != 0) {
      FUN_10067e80(uVar13 & 0xffffffff,&local_50);
    }
  }
  *(undefined4 *)(iVar3 + 0xfba8) = 0;
  iVar9 = (int)uVar7 >> 3;
  pbVar8 = (byte *)(iVar9 + iVar4 + 0xfc28);
  *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
  if (iVar6 == 0) {
    *(undefined4 *)(iVar3 + 0xfb80) = 0;
    *(undefined4 *)(iVar3 + 0xfb94) = 0;
    goto LAB_10076ea4;
  }
  local_50 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar10 = (*extraout_w11)(iVar6);
  if (iVar10 == 1) {
    *(undefined4 *)(iVar3 + 0xfb80) = 0;
    *(int *)(iVar3 + 0xfb94) = iVar6 + -0x1c;
  }
  else {
    local_4c = iVar6 + -0xc0;
    if ((char)iVar11 == '\0') {
LAB_10076e08:
      uVar14 = 0;
    }
    else {
      (*local_50)();
      iVar11 = (*extraout_w11_00)(iVar6);
      if ((iVar11 != 1) || (uVar14 = 1, *(int *)(iVar6 + -0x9c) != 1)) goto LAB_10076e08;
    }
    *(undefined1 *)(iVar6 + 0x6e) = uVar14;
    *(undefined4 *)(iVar3 + 0xfb94) = 0;
    *(int *)(iVar3 + 0xfb80) = local_4c;
    if (*(int *)(iVar6 + -0x8c) - 3U < 3) {
      pbVar8 = (byte *)(iVar9 + iVar4 + 0xfc20);
      *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar7 & 7));
    }
  }
  piVar2 = (int *)(iVar4 + uVar7 * 8 + 0x7fc);
  if (*piVar2 != iVar5) {
    *piVar2 = iVar5;
    pbVar8 = (byte *)(iVar9 + iVar4 + 0xf69c);
    *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar7 & 7));
  }
  *(undefined1 *)(iVar4 + 0xfd9b) = 1;
LAB_10076ea4:
  *(undefined1 *)(iVar4 + 0xf6a0) = 1;
  pbVar8 = (byte *)(iVar9 + iVar4 + 0xf698);
  *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar7 & 7));
  return;
}

