/*
 * FUN_180198a50 at 180198a50
 * undefined FUN_180198a50(void)
 * Address ranges: 180198a50-180198e0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180198a50(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined *puVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  uint uVar15;
  longlong lVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  ulonglong local_6c0;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  int local_6a0 [12];
  undefined1 auStack_670 [8];
  uint local_668;
  uint uStack_664;
  undefined8 uStack_640;
  undefined4 auStack_638 [382];
  
  if (*(longlong *)(param_1 + 0x78) != 0) {
    return '\x01';
  }
  uVar10 = FUN_1801ba810(&local_6c0,*(undefined4 *)(param_1 + 0x2c));
  uVar19 = (undefined4)(local_6c0 >> 0x20);
  if (uVar10 - 0x15 < 0xb) {
LAB_180198adc:
    bVar7 = true;
  }
  else {
    uVar15 = 7;
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar15 = 5;
    }
    if ((*(uint *)(&DAT_1802270b0 + (ulonglong)uVar10 * 4) <= uVar15) &&
       (*(int *)(param_1 + 0x38) == 0)) goto LAB_180198adc;
    bVar7 = false;
  }
  uVar10 = *(uint *)(&DAT_1802270b0 + (ulonglong)uVar10 * 4);
  if ((bVar7) && (*(int *)(param_1 + 0x34) != 1)) {
    bVar7 = true;
    uVar17 = 4;
    uVar14 = 0;
  }
  else {
    bVar7 = false;
    uVar17 = 0;
    uVar14 = uVar19;
  }
  lVar16 = *(longlong *)(param_1 + 0x18);
  if (*(int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0 + 0x6cc
              ) == 0xa000) {
    uVar19 = uVar14;
  }
  if (lVar16 != 0) {
    uVar4 = *(uint *)(param_1 + 0x34);
    uVar15 = 0;
    if (uVar4 != 0) {
      uVar5 = *(uint *)(param_1 + 0x3c);
      do {
        uVar12 = 0;
        if (uVar5 != 0) {
          uVar6 = *(uint *)(param_1 + 0x30);
          do {
            uVar2 = uVar12;
            if (uVar6 <= uVar12) {
              uVar2 = 0;
            }
            puVar1 = (undefined8 *)(lVar16 + (ulonglong)(uVar2 + uVar6 * uVar15) * 0x10);
            uVar13 = (ulonglong)(uVar12 + uVar5 * uVar15);
            uVar12 = uVar12 + 1;
            (&uStack_640)[uVar13 * 2] = *puVar1;
            uVar14 = *(undefined4 *)(puVar1 + 1);
            auStack_638[uVar13 * 4 + 1] = 0;
            auStack_638[uVar13 * 4] = uVar14;
          } while (uVar12 < uVar5);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar4);
    }
  }
  puVar1 = &uStack_640;
  if (lVar16 == 0) {
    puVar1 = (undefined8 *)0x0;
  }
  uVar14 = 0x28;
  if (uVar10 < 8) {
    uVar14 = 8;
  }
  cVar9 = FUN_1801976d8(param_1 + 0x60,*(undefined4 *)(param_1 + 0x24),
                        *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3c),
                        *(undefined4 *)(param_1 + 0x34),1,local_6c0 & 0xffffffff,uVar19,uStack_6b4,0
                        ,0,uVar14,0,uVar17,puVar1,0,0);
  puVar8 = __hybrid_os_arm64x_dispatch_icall;
  if (cVar9 == '\0') {
    return '\0';
  }
  if ((param_2 & 1) == 0) {
    return cVar9;
  }
  if (!bVar7) {
    return cVar9;
  }
  lVar16 = *(longlong *)(param_1 + 0x78);
  cVar9 = '\0';
  if (lVar16 == 0) goto LAB_180198dac;
  iVar11 = (int)(local_6c0 >> 0x20);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar16,auStack_670);
  *(longlong *)(param_1 + 0x130) = lVar16;
  local_6a0[1] = 9;
  local_6a0[2] = 0;
  local_6a0[3] = 0xffffffff;
  local_6c0 = 0x500000000;
  local_6a0[6] = 0;
  local_6a0[7] = 4;
  local_6a0[8] = 0;
  local_6a0[9] = 0;
  piVar3 = local_6a0;
  if (iVar11 == 0) {
    piVar3 = (int *)0x0;
  }
  local_6a0[4] = 0;
  local_6a0[5] = 0;
  uStack_6b8 = 0;
  uStack_6b4 = 0;
  uStack_6b0 = 0;
  local_6a0[10] = 0;
  local_6a0[0xb] = 0;
  uVar18 = **(undefined8 **)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x140) = 0;
  local_6a0[0] = iVar11;
  cVar9 = FUN_1801973a8(param_1 + 0x118,local_668,uStack_664);
  if ((cVar9 == '\0') || (piVar3 == (int *)0x0)) {
LAB_180198cfc:
    if (cVar9 == '\0') goto LAB_180198d04;
LAB_180198de8:
    if (cVar9 != '\0') {
      (*(code *)puVar8)(0x18021e000);
      (*extraout_x11_03)();
      goto LAB_180198dac;
    }
  }
  else {
    (*(code *)puVar8)(0x18021e000);
    iVar11 = (*extraout_x11_00)(uVar18,*(undefined8 *)(param_1 + 0x130),piVar3,param_1 + 0x140);
    if (-1 < iVar11) goto LAB_180198cfc;
    cVar9 = '\0';
LAB_180198d04:
    uVar10 = 0;
    if (uStack_664 != 0) {
      do {
        uVar15 = 0;
        if (local_668 != 0) {
          do {
            uVar13 = (ulonglong)(uVar15 + uVar10 * local_668);
            if (*(longlong *)(*(longlong *)(param_1 + 0x148) + uVar13 * 0x28) != 0) {
              (*(code *)puVar8)();
              (*extraout_x11_01)();
              *(undefined8 *)(*(longlong *)(param_1 + 0x148) + uVar13 * 0x28) = 0;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < local_668);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uStack_664);
    }
    if (*(longlong *)(param_1 + 0x140) == 0) goto LAB_180198de8;
    (*(code *)puVar8)(0x18021e000);
    (*extraout_x11_02)();
    *(undefined8 *)(param_1 + 0x140) = 0;
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
LAB_180198dac:
  FUN_1801989a8(param_1);
  if (cVar9 == '\0') {
    FUN_180197c30(param_1 + 0x60,1,1);
  }
  return cVar9;
}

