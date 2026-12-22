/*
 * FUN_1007ae50 at 1007ae50
 * undefined FUN_1007ae50(void)
 * Address ranges: 1007ae50-1007b27b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1007ae50(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int iVar17;
  int local_8c;
  int local_88;
  undefined8 local_80;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  ulonglong local_58;
  ulonglong local_50;
  
  uVar8 = (*(code *)PTR_FUN_10191088)();
  (*(code *)PTR_FUN_1019110c)(uVar8,1);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_74 = (int *)(param_1 + 4);
  local_64 = *(undefined4 *)(*(int *)(*local_74 + 0x1340) + 0xc);
  if (*(char *)(param_1 + 0x80) == '\0') {
    local_78 = (int *)(param_1 + 0x48);
    local_88 = param_1 + 0x60;
    local_60 = (undefined4 *)(param_1 + 0x7c);
    local_68 = local_78;
    local_5c = local_60;
    do {
      (*(code *)PTR_FUN_10191078)(local_88);
      uVar12 = 0;
      if (*local_78 != 0) {
        uVar8 = (*pcVar6)();
        uVar11 = (*extraout_w11)(uVar8);
        iVar17 = *(int *)(param_1 + 0x34);
        if (iVar17 != -1) {
          local_58 = 0;
          local_70 = (int *)(param_1 + 0x28);
          local_6c = (int *)(param_1 + 0x34);
          local_50 = uVar11;
          do {
            piVar2 = (int *)(*(int *)(param_1 + 0x28) + iVar17 * 0x30);
            iVar10 = *piVar2;
            uVar12 = local_58;
            if ((iVar10 == 0) ||
               (uVar12 = *(ulonglong *)(piVar2 + 4), local_50 < *(ulonglong *)(piVar2 + 4))) break;
            if (*(char *)((int)piVar2 + 0x2d) == '\0') {
              iVar4 = *(int *)(iVar10 + 8);
              if (iVar4 - 9U < 2) {
                local_8c = 0;
                iVar10 = piVar2[7];
                uVar12 = 0;
                iVar4 = piVar2[8] * 8;
                local_80 = CONCAT44(iVar4 + 8,iVar4);
                (*pcVar6)();
                iVar9 = (*extraout_w11_00)(iVar10,0,&local_80,&local_8c);
                if (-1 < iVar9) {
                  uVar12 = *(ulonglong *)(iVar4 + local_8c);
                  local_80 = 0;
                  (*pcVar6)();
                  (*extraout_w11_01)(iVar10,0,&local_80);
                }
                iVar10 = *piVar2;
                cVar13 = (char)piVar2[0xb];
LAB_1007b088:
                FUN_10078440(iVar10,uVar12,*(undefined8 *)(piVar2 + 2),cVar13);
              }
              else {
                if (iVar4 == 8) {
                  cVar13 = '\x01';
                  uVar12 = 1;
                  goto LAB_1007b088;
                }
                if (iVar4 == 0xb) {
                  cVar13 = (char)piVar2[0xb];
                  uVar12 = (ulonglong)(cVar13 == '\0');
                  goto LAB_1007b088;
                }
              }
              if ((char)piVar2[0xb] != '\0') {
                puVar1 = (uint *)(param_1 + 0x58);
                uVar5 = *puVar1;
                if (uVar5 != 0) {
                  iVar10 = *piVar2;
                  uVar16 = 0;
                  uVar14 = uVar5;
                  do {
                    uVar15 = uVar14 + uVar16 >> 1;
                    uVar12 = *(ulonglong *)(*(int *)(param_1 + 0x54) + uVar15 * 0x10);
                    uVar7 = uVar15;
                    if (uVar12 <= (ulonglong)(longlong)iVar10) {
                      if ((ulonglong)(longlong)iVar10 <= uVar12) break;
                      uVar16 = uVar15 + 1;
                      uVar15 = uVar16;
                      uVar7 = uVar14;
                    }
                    uVar14 = uVar7;
                  } while (uVar14 != uVar16);
                  if ((uVar15 != uVar5) &&
                     (*(longlong *)(*(int *)(param_1 + 0x54) + uVar15 * 0x10) == (longlong)iVar10))
                  {
                    uVar15 = uVar15 + 1;
                    if (uVar15 < uVar5) {
                      do {
                        puVar3 = (undefined8 *)(*(int *)(param_1 + 0x54) + uVar15 * 0x10);
                        uVar15 = uVar15 + 1;
                        puVar3[-1] = puVar3[1];
                        puVar3[-2] = *puVar3;
                      } while (uVar15 < *puVar1);
                    }
                    *puVar1 = *puVar1 - 1;
                  }
                }
              }
            }
            *piVar2 = 0;
            iVar10 = piVar2[10];
            if ((iVar10 != -1) && (iVar4 = *local_70, *(int *)(iVar4 + iVar10 * 0x30) != 0)) {
              *local_6c = iVar10;
              piVar2[10] = *(int *)(iVar4 + *(int *)(param_1 + 0x38) * 0x30 + 0x28);
              *(int *)(*local_70 + *(int *)(param_1 + 0x38) * 0x30 + 0x28) = iVar17;
            }
            *local_68 = *local_68 + -1;
            uVar12 = local_58;
            iVar17 = iVar10;
          } while (iVar10 != -1);
        }
      }
      (*(code *)PTR_FUN_101910c4)(local_88);
      if (uVar12 != 0) {
        uVar8 = (*pcVar6)();
        (*extraout_w11_02)(uVar8,uVar12,*local_60);
      }
      (*(code *)PTR_FUN_1019113c)(*local_5c,0xffffffff);
    } while (*(char *)(param_1 + 0x80) == '\0');
  }
  return 0;
}

