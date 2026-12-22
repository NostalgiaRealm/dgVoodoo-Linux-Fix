/*
 * FUN_10053a90 at 10053a90
 * undefined FUN_10053a90(void)
 * Address ranges: 10053a90-10053f9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053a90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  code *local_60;
  code *local_5c;
  uint *local_58;
  undefined8 local_50;
  undefined4 local_48;
  int iStack_44;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) != 0) {
    if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
      puVar11 = (undefined4 *)(param_1 + 0x160);
    }
    else {
      puVar11 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10);
    }
    uVar8 = *puVar11;
    uVar2 = *(undefined4 *)(param_1 + 0x174);
    iVar3 = *(int *)(param_1 + 4);
    puVar11 = (undefined4 *)(iVar3 + 0x70);
    puVar10 = (undefined4 *)(iVar3 + 0x6c);
    if (*(char *)(iVar3 + 0x48) == '\0') {
      local_50 = 0;
      local_48 = FUN_10007080(iVar3);
      iStack_44 = *(ushort *)(iVar3 + 0xe) - 1;
      uVar7 = (*pcVar4)();
      (*extraout_w11)(uVar7,*puVar10,*puVar11,uVar2,uVar8,&local_50);
    }
    else {
      local_60 = (code *)0x0;
      local_5c = (code *)0x0;
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar9 = (*extraout_w11_00)(uVar7,*puVar10,*puVar11,0,1,&local_5c,&local_60);
      if ((int)uVar9 == 0) {
        FUN_10007670(uVar9,uVar2,local_5c,iVar3 + 0x38,iVar3 + 0x40,*(undefined4 *)(iVar3 + 100),
                     *(undefined4 *)(iVar3 + 0x68),uVar8,local_60);
        uVar8 = (*pcVar4)();
        (*extraout_w11_01)(uVar8,*puVar10,*puVar11);
      }
    }
  }
  iVar3 = *(int *)(param_1 + 4);
  puVar18 = (uint *)(iVar3 + 0x34);
  if (((*puVar18 >> 5 & 1) == 0) && (*(char *)(iVar3 + 0xad) != '\0')) {
    local_50 = 0;
    local_48 = FUN_10007080(iVar3);
    puVar11 = (undefined4 *)(iVar3 + 0xa8);
    puVar10 = (undefined4 *)(iVar3 + 0xa4);
    puVar12 = (undefined4 *)(iVar3 + 0x70);
    iStack_44 = *(ushort *)(iVar3 + 0xe) - 1;
    puVar13 = (undefined4 *)(iVar3 + 0x6c);
    uVar8 = (*pcVar4)();
    cVar6 = (*extraout_w11_02)(uVar8,*puVar13,*puVar12,*puVar10,*puVar11,&local_50);
    *(char *)(iVar3 + 0xad) = cVar6 == '\0';
    return;
  }
  if ((*puVar18 & 1) == 0) {
    return;
  }
  piVar1 = (int *)(iVar3 + 0x24);
  if (*piVar1 == 0) {
    cVar6 = *(char *)(iVar3 + 0x48);
    FUN_10007380(iVar3);
    (*pcVar4)();
    (*extraout_w11_06)(iVar3);
    if (*(char *)(iVar3 + 0x1f) == '\0') {
      if (cVar6 == '\0') {
        local_50 = 0;
        local_48 = FUN_10007080(iVar3);
        iStack_44 = *(ushort *)(iVar3 + 0xe) - 1;
        (*pcVar4)();
        (*extraout_w11_07)(iVar3,&local_50);
      }
      else {
        local_60 = (code *)0x0;
        local_5c = (code *)0x0;
        uVar8 = *(undefined4 *)(iVar3 + 0x20);
        (*pcVar4)();
        cVar6 = (*extraout_w11_08)(iVar3,&local_60,&local_5c);
        if (cVar6 != '\0') {
          (*pcVar4)();
          (*extraout_w11_09)(iVar3,uVar8,local_60);
          goto LAB_10053f44;
        }
      }
    }
    else {
LAB_10053f44:
      (*pcVar4)();
      (*extraout_w11_10)(iVar3);
    }
    iVar14 = 0;
    iVar15 = 0;
  }
  else {
    (*pcVar4)();
    (*extraout_w11_03)(iVar3);
    uVar16 = 0x80;
    iVar15 = 0;
    iVar14 = 0;
    uVar17 = 0;
    if (*(uint *)(iVar3 + 0x2c) == 0) goto LAB_10053f70;
    local_60 = pcVar4;
    local_5c = pcVar4;
    local_58 = puVar18;
    do {
      if ((*(byte *)(*piVar1 + uVar17) & uVar16) == 0) {
        if (iVar15 != iVar14) {
          FUN_10007518(iVar3,&local_50,iVar15,iVar14);
          (*local_5c)();
          (*extraout_w11_04)(iVar3,&local_50);
          FUN_10007290(iVar3,iVar15,iVar14);
          iVar15 = iVar14;
        }
        iVar15 = iVar15 + 1;
      }
      puVar18 = local_58;
      pcVar4 = local_60;
      iVar14 = iVar14 + 1;
      *(byte *)(*piVar1 + uVar17) = *(byte *)(*piVar1 + uVar17) & ~(byte)uVar16;
      bVar5 = uVar16 < 2;
      if (bVar5) {
        uVar17 = uVar17 + 1;
      }
      uVar16 = uVar16 >> 1;
      if (bVar5) {
        uVar16 = 0x80;
      }
    } while (uVar17 < *(uint *)(iVar3 + 0x2c));
    if (iVar15 == iVar14) goto LAB_10053f70;
    FUN_10007518(iVar3,&local_50,iVar15,iVar14);
    (*pcVar4)();
    (*extraout_w11_05)(iVar3,&local_50);
  }
  FUN_10007290(iVar3,iVar15,iVar14);
LAB_10053f70:
  *puVar18 = *puVar18 & 0xfffffffe;
  return;
}

