/*
 * FUN_1013cb78 at 1013cb78
 * undefined FUN_1013cb78(void)
 * Address ranges: 1013cb78-1013ce4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013cb78(int param_1,int param_2,int param_3,int *param_4)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  ulonglong uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar16 = 0;
    if (uVar3 == 0) {
      piVar17 = (int *)&DAT_00000004;
      goto LAB_1013cbf4;
    }
    do {
      piVar17 = (int *)(*(int *)(param_1 + 0x50) + (uVar16 << 4 | 0xc));
LAB_1013cbf4:
      uVar9 = (*pcVar7)();
      uVar10 = (*extraout_w11)(uVar9);
      piVar17 = (int *)*piVar17;
      iVar19 = -1;
      iVar6 = piVar17[3];
      iVar4 = param_2;
      while (iVar6 != -1) {
        puVar1 = (undefined8 *)(*piVar17 + iVar6 * 0x20);
        iVar18 = *(int *)(puVar1 + 3);
        if (iVar18 == 0 || (iVar18 == 0 || iVar4 == 0)) break;
        if (uVar10 < (ulonglong)puVar1[2]) {
          iVar18 = *(int *)((int)puVar1 + 0x1c);
          iVar19 = iVar6;
        }
        else {
          if ((iVar18 == param_3) && (param_4[1] == 0)) {
            uVar3 = *(uint *)(param_1 + 0x44);
            if (uVar3 != 0) {
              uVar11 = puVar1[1];
              uVar13 = 0;
              uVar14 = uVar3;
              do {
                uVar12 = uVar14 + uVar13 >> 1;
                uVar15 = *(ulonglong *)(*(int *)(param_1 + 0x40) + uVar12 * 0x38);
                uVar8 = uVar12;
                if (uVar15 <= uVar11) {
                  if (uVar11 <= uVar15) break;
                  uVar13 = uVar12 + 1;
                  uVar8 = uVar14;
                  uVar12 = uVar13;
                }
                uVar14 = uVar8;
              } while (uVar14 != uVar13);
              if (((uVar12 != uVar3) &&
                  (puVar2 = (ulonglong *)(*(int *)(param_1 + 0x40) + uVar12 * 0x38),
                  *puVar2 == uVar11)) && (puVar2 + 2 != (ulonglong *)0x0)) {
                *param_4 = (*(int *)((int)puVar2 + 0x14) - (int)uVar11) + (int)*puVar1;
                param_4[1] = (int)puVar2[2];
                *(undefined8 *)(param_4 + 2) = *puVar1;
                *(undefined8 *)(param_4 + 4) = puVar1[1];
              }
            }
          }
          else {
            FUN_1013c7c8(param_1,iVar18,*puVar1,puVar1[1]);
          }
          *(int *)(puVar1 + 3) = 0;
          iVar18 = *(int *)((int)puVar1 + 0x1c);
          if ((iVar18 == -1) || (*(int *)(*piVar17 + iVar18 * 0x20 + 0x18) == 0)) {
            if (iVar19 != -1) {
              piVar17[4] = iVar19;
            }
          }
          else {
            piVar5 = piVar17 + 3;
            if (iVar19 != -1) {
              piVar5 = (int *)(*piVar17 + iVar19 * 0x20 + 0x1c);
            }
            *piVar5 = iVar18;
            *(int *)((int)puVar1 + 0x1c) = *(int *)(*piVar17 + piVar17[4] * 0x20 + 0x1c);
            *(int *)(*piVar17 + piVar17[4] * 0x20 + 0x1c) = iVar6;
          }
        }
        iVar4 = iVar4 + -1;
        iVar6 = iVar18;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)(param_1 + 0x54));
  }
  return;
}

