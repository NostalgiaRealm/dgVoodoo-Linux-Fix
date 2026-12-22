/*
 * FUN_1005e3d0 at 1005e3d0
 * undefined FUN_1005e3d0(void)
 * Address ranges: 1005e3d0-1005e6c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e3d0(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  byte *pbVar8;
  int iVar9;
  code *pcVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  undefined1 uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  
  iVar2 = *param_1;
  uVar3 = param_1[1];
  iStack_54 = param_1[2];
  iVar4 = param_1[3];
  local_58 = param_1[4];
  iVar5 = param_1[5];
  iVar9 = param_1[6];
  cVar6 = (char)param_1[7];
  FUN_10054900(iVar2,0,0,0);
  iVar14 = iVar2 + uVar3 * 4;
  local_5c = *(int *)(iVar14 + 0xdc60);
  if (local_5c != 0) {
    uVar15 = (ulonglong)(iVar2 + 0xdb38);
    pcVar11 = (char *)FUN_100566f0(uVar15,&local_5c);
    cVar1 = *pcVar11 + -1;
    *pcVar11 = cVar1;
    pcVar11[6] = cVar1 == '\0' | pcVar11[6];
    if (cVar1 == '\0') {
      if (pcVar11[5] == '\0') {
        if (((pcVar11[1] == '\0') && (pcVar11[2] == '\0')) && (pcVar11[3] == '\0')) {
          pcVar11 = pcVar11 + 4;
          goto LAB_1005e4e8;
        }
        goto LAB_1005e4f8;
      }
      if (pcVar11[1] != '\0') goto LAB_1005e4f8;
      pcVar11 = pcVar11 + 2;
LAB_1005e4e8:
      if (*pcVar11 != '\0') goto LAB_1005e4f8;
      bVar7 = true;
    }
    else {
LAB_1005e4f8:
      bVar7 = false;
    }
    if (bVar7) {
      FUN_10056780(uVar15 & 0xffffffff,&local_5c);
    }
  }
  local_50 = iVar2 + 0xdce8;
  *(undefined4 *)(iVar14 + 0xdc60) = 0;
  pbVar8 = (byte *)(((int)uVar3 >> 3) + local_50);
  *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar4 == 0) {
    FUN_10069ed0(iVar2,uVar3,iStack_54,0,0,local_58,iVar5,(char)iVar9,cVar6);
    *(undefined4 *)(iVar14 + 0xdc20) = 0;
    *(undefined4 *)(iVar14 + 0xdc40) = 0;
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar12 = (*extraout_w11)(iVar4);
  if (iVar12 == 1) {
    iVar12 = iVar4 + -0x1c;
    *(int *)(iVar14 + 0xdc40) = iVar12;
    *(undefined4 *)(iVar14 + 0xdc20) = 0;
    iVar14 = 0;
    goto LAB_1005e63c;
  }
  local_5c = iVar4 + -0xc0;
  iVar12 = 0;
  if (cVar6 == '\0') {
LAB_1005e5e8:
    uVar16 = 0;
  }
  else {
    (*pcVar10)();
    iVar13 = (*extraout_w11_00)(iVar4);
    if ((iVar13 != 1) || (uVar16 = 1, *(int *)(iVar4 + -0x9c) != 1)) goto LAB_1005e5e8;
  }
  *(undefined1 *)(iVar4 + 0x6e) = uVar16;
  *(int *)(iVar14 + 0xdc20) = local_5c;
  *(undefined4 *)(iVar14 + 0xdc40) = 0;
  iVar14 = local_5c;
  if (*(int *)(iVar4 + -0x8c) - 3U < 3) {
    pbVar8 = (byte *)(((int)uVar3 >> 3) + local_50);
    *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar3 & 7));
  }
LAB_1005e63c:
  FUN_10069ed0(iVar2,uVar3,iStack_54,iVar14,iVar12,local_58,iVar5,(char)iVar9,cVar6);
  *(undefined1 *)(iVar2 + 0xde5b) = 1;
  return;
}

