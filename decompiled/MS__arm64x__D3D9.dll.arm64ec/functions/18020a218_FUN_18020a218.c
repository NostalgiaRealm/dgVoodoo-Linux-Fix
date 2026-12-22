/*
 * FUN_18020a218 at 18020a218
 * undefined FUN_18020a218(void)
 * Address ranges: 18020a218-18020a493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18020a218(longlong param_1,uint param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong local_70;
  longlong local_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  uint local_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar8 = *(uint *)(param_1 + 0x2c);
  if (uVar8 < param_2 << 1) {
    iVar7 = 2;
    if (param_2 <= uVar8 * 3) {
      iVar7 = 3;
    }
    uVar8 = iVar7 * param_2;
  }
  uVar10 = *(uint *)(param_1 + 0x28);
  uVar8 = (uVar10 + uVar8) - 1 & -uVar10;
  uVar14 = (ulonglong)uVar8;
  if ((*(uint *)(param_1 + 0x30) != 0) &&
     (*(uint *)(param_1 + 0x30) < *(int *)(param_1 + 0x34) + uVar8)) {
    return 0;
  }
  uStack_58 = uVar14;
  if (uVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x18020a288);
    (*pcVar3)();
  }
  uVar9 = 0;
  if (uVar10 != 0) {
    uVar9 = uVar8 / uVar10;
  }
  local_70 = -1L << ((ulonglong)uVar9 & 0x3f);
  if ((uVar9 & 0x3f) == 0) {
    local_70 = 0;
  }
  uVar9 = uVar9 + 0x3f;
  uVar10 = uVar9 >> 6;
  uVar11 = (uVar9 & 0xffffffc0) >> 3;
  local_68 = -1L << ((ulonglong)uVar10 & 0x3f);
  if ((uVar10 & 0x3f) == 0) {
    local_68 = 0;
  }
  uVar2 = uVar10 + 0x3f >> 3 & 0x1ffffff8;
  uVar4 = FUN_18021c090(uVar11);
  local_50 = uVar4;
  uVar5 = FUN_18021c090(uVar2);
  uStack_38 = 0;
  local_48 = uVar5;
  local_40 = uVar11;
  uStack_3c = uVar2;
  if ((uVar4 == 0) || (uVar5 == 0)) goto LAB_18020a46c;
  FUN_18021cd00(uVar4,0,uVar11);
  FUN_18021cd00(uVar5,0,uVar2);
  *(ulonglong *)(uVar4 + (ulonglong)(uVar9 >> 6) * 8 + -8) = local_70;
  *(longlong *)(uVar5 + (ulonglong)(uVar10 + 0x3f >> 6) * 8 + -8) = local_68;
  local_60 = FUN_18021c090(uVar14);
  if (local_60 == 0) goto LAB_18020a46c;
  uVar10 = *(uint *)(param_1 + 0x48);
  uVar14 = 0;
  uVar6 = 0;
  local_70 = local_60;
  if (uVar10 == 0) {
LAB_18020a3cc:
    FUN_18020aa18(param_1 + 0x38,uVar6,local_60,&local_70,&local_60);
    uVar4 = local_50;
    uVar5 = local_48;
  }
  else {
    uVar9 = uVar10;
    do {
      uVar11 = uVar9 + (int)uVar14 >> 1;
      uVar6 = (ulonglong)uVar11;
      uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar6 * 0x40);
      if (uVar13 <= local_60) {
        if (local_60 <= uVar13) break;
        uVar6 = (ulonglong)(uVar11 + 1);
        uVar14 = uVar6;
        uVar11 = uVar9;
      }
      uVar9 = uVar11;
    } while (uVar9 != (uint)uVar14);
    if (((uint)uVar6 == uVar10) ||
       (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar6 * 0x40), *puVar1 != local_60))
    goto LAB_18020a3cc;
    puVar1[3] = uStack_58;
    puVar1[2] = local_60;
    puVar1[5] = local_48;
    puVar1[4] = local_50;
    puVar1[7] = CONCAT44(uStack_34,uStack_38);
    puVar1[6] = CONCAT44(uStack_3c,local_40);
  }
  uVar9 = *(uint *)(param_1 + 0x48);
  uVar10 = 0;
  if (uVar9 != 0) {
    lVar12 = *(longlong *)(param_1 + 0x40);
    uVar11 = uVar9;
    do {
      uVar2 = uVar11 + uVar10 >> 1;
      uVar6 = (ulonglong)uVar2;
      uVar14 = *(ulonglong *)(lVar12 + uVar6 * 0x40);
      if (uVar14 <= local_70) {
        if (local_70 <= uVar14) break;
        uVar10 = uVar2 + 1;
        uVar6 = (ulonglong)uVar10;
        uVar2 = uVar11;
      }
      uVar11 = uVar2;
    } while (uVar11 != uVar10);
    if ((((uint)uVar6 != uVar9) && (*(ulonglong *)(lVar12 + uVar6 * 0x40) == local_70)) &&
       (lVar12 = lVar12 + (uVar6 * 0x40 | 0x10), lVar12 != 0)) {
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar8;
      return lVar12;
    }
  }
  FUN_18021c0c0(local_60);
LAB_18020a46c:
  FUN_18021c0c0(uVar4);
  FUN_18021c0c0(uVar5);
  return 0;
}

