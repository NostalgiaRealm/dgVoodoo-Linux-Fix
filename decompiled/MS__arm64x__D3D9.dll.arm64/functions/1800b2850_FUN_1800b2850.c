/*
 * FUN_1800b2850 at 1800b2850
 * undefined FUN_1800b2850(void)
 * Address ranges: 1800b2850-1800b2a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b2850(longlong param_1,longlong param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  longlong lVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  
  lVar1 = param_1 + (ulonglong)(param_3 << 2) * 4;
  uVar4 = param_5 & 0x3fffffff;
  uVar7 = uVar4 << 1;
  puVar8 = (undefined8 *)(lVar1 + 0x13e0);
  uVar13 = uVar7;
  puVar9 = param_4;
  uVar10 = uVar4;
  while (uVar10 != 0) {
    *puVar8 = *puVar9;
    uVar13 = uVar13 - 1;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
    uVar10 = uVar13;
  }
  param_5 = param_3 + param_5;
  puVar8 = (undefined8 *)(lVar1 + 0x71e0);
  while (uVar4 != 0) {
    *puVar8 = *param_4;
    uVar7 = uVar7 - 1;
    puVar8 = puVar8 + 1;
    param_4 = param_4 + 1;
    uVar4 = uVar7;
  }
  if (param_2 != 0) {
    psVar2 = (short *)(param_2 + 0x18);
    uVar12 = 0;
    if (*psVar2 != -1) {
      do {
        uVar5 = psVar2[uVar12];
        if (param_5 < uVar5) break;
        uVar6 = psVar2[(int)uVar12 + 1];
        if (param_3 <= uVar6) {
          uVar13 = param_3;
          if (param_3 <= uVar5) {
            uVar13 = (uint)uVar5;
          }
          uVar7 = (uint)uVar6;
          if (param_5 <= uVar6) {
            uVar7 = param_5;
          }
          uVar4 = uVar7 - uVar13 & 0x3fffffff;
          uVar7 = uVar4 << 1;
          puVar8 = (undefined8 *)(param_1 + 0x71e0 + (ulonglong)(uVar13 << 2) * 4);
          puVar9 = (undefined8 *)
                   (*(longlong *)(param_2 + 0x10) + (ulonglong)(uVar13 << 2) * 4 + 0x850);
          while (uVar4 != 0) {
            *puVar8 = *puVar9;
            uVar7 = uVar7 - 1;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
            uVar4 = uVar7;
          }
        }
        uVar12 = (ulonglong)((int)uVar12 + 2);
      } while (psVar2[uVar12] != -1);
    }
  }
  if ((*(char *)(param_1 + 0x21) == '\0') ||
     ((param_2 != 0 && (*(char *)(*(longlong *)(param_2 + 0x10) + 0x44e) != '\0')))) {
    iVar14 = 1;
  }
  else {
    iVar14 = 0;
  }
  iVar3 = *(int *)(param_1 + 0x6814);
  uVar7 = *(uint *)(param_1 + 0x680c);
  uVar4 = *(uint *)(param_1 + 0x6810);
  uVar13 = param_3;
  if (iVar14 == iVar3) {
    if (uVar7 < uVar4) {
      if (uVar4 < param_3 || param_5 < uVar7) {
        lVar1 = param_1 + (ulonglong)(uVar7 << 2) * 4;
        lVar11 = lVar1 + 0x71e0;
        if (iVar3 != 1) {
          lVar11 = lVar1 + 0x13e0;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))
                  (*(longlong **)(param_1 + 0x28),uVar7,uVar4,lVar11);
        *(int *)(param_1 + 0x6814) = iVar3;
      }
      else {
        uVar13 = uVar7;
        if (param_3 <= uVar7) {
          uVar13 = param_3;
        }
        if (param_5 < uVar4) {
          param_5 = uVar4;
        }
      }
    }
  }
  else {
    if (uVar7 < uVar4) {
      lVar1 = param_1 + (ulonglong)(uVar7 << 2) * 4;
      lVar11 = lVar1 + 0x71e0;
      if (iVar3 != 1) {
        lVar11 = lVar1 + 0x13e0;
      }
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))
                (*(longlong **)(param_1 + 0x28),uVar7,uVar4,lVar11);
    }
    *(int *)(param_1 + 0x6814) = iVar14;
  }
  *(uint *)(param_1 + 0x680c) = uVar13;
  *(uint *)(param_1 + 0x6810) = param_5;
  return;
}

