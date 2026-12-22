/*
 * FUN_1800eeb88 at 1800eeb88
 * undefined FUN_1800eeb88(void)
 * Address ranges: 1800eeb88-1800eedfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800eeb88(longlong param_1,uint param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong local_80 [2];
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  uint local_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar8 = *(uint *)(param_1 + 0x2c);
  if (uVar8 < param_2 << 1) {
    iVar7 = 2;
    if (param_2 <= uVar8 * 3) {
      iVar7 = 3;
    }
    uVar8 = iVar7 * param_2;
  }
  uVar12 = *(uint *)(param_1 + 0x28);
  uVar8 = (uVar12 + uVar8) - 1 & -uVar12;
  uVar15 = (ulonglong)uVar8;
  if ((*(uint *)(param_1 + 0x30) != 0) &&
     (*(uint *)(param_1 + 0x30) < *(int *)(param_1 + 0x34) + uVar8)) {
    return 0;
  }
  uStack_68 = uVar15;
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800eebfc);
    (*pcVar3)();
  }
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar11 = uVar8 / uVar12;
  }
  lVar9 = -1L << ((ulonglong)uVar11 & 0x3f);
  if ((uVar11 & 0x3f) == 0) {
    lVar9 = 0;
  }
  uVar11 = uVar11 + 0x3f;
  uVar12 = uVar11 >> 6;
  uVar13 = (uVar11 & 0xffffffc0) >> 3;
  lVar10 = -1L << ((ulonglong)uVar12 & 0x3f);
  if ((uVar12 & 0x3f) == 0) {
    lVar10 = 0;
  }
  uVar2 = uVar12 + 0x3f >> 3 & 0x1ffffff8;
  uVar4 = thunk_FUN_1800ffaf8(uVar13);
  local_60 = uVar4;
  uVar5 = thunk_FUN_1800ffaf8(uVar2);
  uStack_48 = 0;
  local_58 = uVar5;
  local_50 = uVar13;
  uStack_4c = uVar2;
  if ((uVar4 == 0) || (uVar5 == 0)) goto LAB_1800eedd0;
  func_0x00018021cd00(uVar4,0,uVar13);
  func_0x00018021cd00(uVar5,0,uVar2);
  *(longlong *)(uVar4 + (ulonglong)(uVar11 >> 6) * 8 + -8) = lVar9;
  *(longlong *)(uVar5 + (ulonglong)(uVar12 + 0x3f >> 6) * 8 + -8) = lVar10;
  local_70 = thunk_FUN_1800ffaf8(uVar15);
  if (local_70 == 0) goto LAB_1800eedd0;
  uVar12 = *(uint *)(param_1 + 0x48);
  uVar15 = 0;
  uVar6 = 0;
  local_80[0] = local_70;
  if (uVar12 == 0) {
LAB_1800eed30:
    FUN_1800ef3a0(param_1 + 0x38,uVar6,local_70,local_80,&local_70);
    uVar4 = local_60;
    uVar5 = local_58;
  }
  else {
    uVar11 = uVar12;
    do {
      uVar13 = uVar11 + (int)uVar15 >> 1;
      uVar6 = (ulonglong)uVar13;
      uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar6 * 0x40);
      if (uVar14 <= local_70) {
        if (local_70 <= uVar14) break;
        uVar6 = (ulonglong)(uVar13 + 1);
        uVar15 = uVar6;
        uVar13 = uVar11;
      }
      uVar11 = uVar13;
    } while (uVar11 != (uint)uVar15);
    if (((uint)uVar6 == uVar12) ||
       (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar6 * 0x40), *puVar1 != local_70))
    goto LAB_1800eed30;
    puVar1[3] = uStack_68;
    puVar1[2] = local_70;
    puVar1[5] = local_58;
    puVar1[4] = local_60;
    puVar1[7] = CONCAT44(uStack_44,uStack_48);
    puVar1[6] = CONCAT44(uStack_4c,local_50);
  }
  uVar11 = *(uint *)(param_1 + 0x48);
  uVar12 = 0;
  if (uVar11 != 0) {
    lVar9 = *(longlong *)(param_1 + 0x40);
    uVar13 = uVar11;
    do {
      uVar2 = uVar13 + uVar12 >> 1;
      uVar15 = (ulonglong)uVar2;
      uVar6 = *(ulonglong *)(lVar9 + uVar15 * 0x40);
      if (uVar6 <= local_80[0]) {
        if (local_80[0] <= uVar6) break;
        uVar12 = uVar2 + 1;
        uVar15 = (ulonglong)uVar12;
        uVar2 = uVar13;
      }
      uVar13 = uVar2;
    } while (uVar13 != uVar12);
    if ((((uint)uVar15 != uVar11) && (*(ulonglong *)(lVar9 + uVar15 * 0x40) == local_80[0])) &&
       (lVar9 = lVar9 + (uVar15 * 0x40 | 0x10), lVar9 != 0)) {
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar8;
      return lVar9;
    }
  }
  thunk_FUN_1800ffb38(local_70);
LAB_1800eedd0:
  thunk_FUN_1800ffb38(uVar4);
  thunk_FUN_1800ffb38(uVar5);
  return 0;
}

