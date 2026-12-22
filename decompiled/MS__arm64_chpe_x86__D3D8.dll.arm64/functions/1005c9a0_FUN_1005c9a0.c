/*
 * FUN_1005c9a0 at 1005c9a0
 * undefined FUN_1005c9a0(void)
 * Address ranges: 1005c9a0-1005cc6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005c9a0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  float fVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_70;
  float local_48;
  float fStack_44;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = *param_1;
  uVar10 = *(ulonglong *)(param_1 + 3);
  iVar2 = *(int *)(iVar1 + 0xdbe4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 0xdbf4);
  }
  uVar9 = (uint)(*(ulonglong *)(param_1 + 1) >> 0x20);
  fVar14 = (float)(*(ulonglong *)(param_1 + 1) & 0xffffffff);
  uVar11 = (uint)(uVar10 >> 0x20);
  local_48 = (float)*(undefined8 *)(param_1 + 5);
  fStack_44 = (float)((ulonglong)*(undefined8 *)(param_1 + 5) >> 0x20);
  if ((((*(float *)(iVar1 + 0x578) != fVar14) || (*(float *)(iVar1 + 0x57c) != (float)uVar9)) ||
      (*(float *)(iVar1 + 0x580) != (float)(uVar10 & 0xffffffff))) ||
     (((*(float *)(iVar1 + 0x584) != (float)uVar11 || (*(float *)(iVar1 + 0x588) != local_48)) ||
      ((*(float *)(iVar1 + 0x58c) != fStack_44 || (*(char *)(iVar1 + 0x5958) != '\0')))))) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,0);
    if (iVar2 == 0) {
      fVar17 = 1.0;
      local_70 = 1.0;
    }
    else {
      uVar7 = *(uint *)(iVar2 + 0x14);
      (*pcVar4)();
      uVar6 = (*extraout_w11_00)(iVar2,0);
      uVar3 = *(uint *)(iVar2 + 0x18);
      local_70 = (float)uVar6 / (float)uVar7;
      (*pcVar4)();
      uVar7 = (*extraout_w11_01)(iVar2,0);
      fVar17 = (float)uVar7 / (float)uVar3;
    }
    fVar16 = (float)(uVar10 & 0xffffffff);
    fVar15 = (float)uVar11;
    fVar12 = (float)uVar9;
    *(float *)(iVar1 + 0x578) = fVar14;
    *(float *)(iVar1 + 0x57c) = fVar12;
    *(float *)(iVar1 + 0x580) = fVar16;
    *(float *)(iVar1 + 0x584) = fVar15;
    *(float *)(iVar1 + 0x5a8) = fVar14 * local_70;
    fVar14 = fVar16 * local_70;
    *(float *)(iVar1 + 0x5ac) = fVar12 * fVar17;
    *(float *)(iVar1 + 0x5b0) = fVar14;
    *(float *)(iVar1 + 0x5b4) = fVar15 * fVar17;
    *(float *)(iVar1 + 0x5b8) = local_48;
    *(float *)(iVar1 + 0x588) = local_48;
    *(float *)(iVar1 + 0x5bc) = fStack_44;
    *(float *)(iVar1 + 0x58c) = fStack_44;
    *(undefined1 *)(iVar1 + 0xd97e) = 1;
    bVar5 = *(char *)(iVar1 + 0xe) == '\0';
    fVar12 = fVar15;
    if (bVar5) {
      fVar12 = fVar15 * fVar17;
    }
    fVar13 = 0.5;
    fVar8 = fVar13;
    if (!bVar5) {
      fVar13 = fVar17 * 0.5;
      fVar8 = local_70 * 0.5;
      fVar14 = fVar16;
    }
    *(float *)(iVar1 + 0x5d8) = fVar8;
    *(float *)(iVar1 + 0x5dc) = fVar13;
    *(float *)(iVar1 + 0x4cd0) = fVar14;
    *(float *)(iVar1 + 0x4cd4) = fVar12;
    *(float *)(iVar1 + 0x4ca8) = fVar16;
    *(float *)(iVar1 + 0x4cac) = fVar15;
    *(undefined1 *)(iVar1 + 0xd981) = 1;
    *(float *)(iVar1 + 0x4730) = fVar14;
    *(float *)(iVar1 + 0x4734) = -fVar12;
    *(undefined1 *)(iVar1 + 0xd9a4) = 1;
    FUN_10067c30(iVar1);
    *(undefined1 *)(iVar1 + 0x5958) = 0;
  }
  return;
}

