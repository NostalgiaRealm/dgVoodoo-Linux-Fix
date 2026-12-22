/*
 * FUN_1800ead00 at 1800ead00
 * undefined FUN_1800ead00(void)
 * Address ranges: 1800ead00-1800eaf77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ead00(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  longlong *plVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStack_88;
  longlong *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60 [2];
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  local_30 = 0;
  local_60[0] = 1;
  uStack_88 = 0;
  uStack_78 = 0;
  local_80 = (longlong *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  lStack_50 = ((ulonglong)(*(int *)(param_1 + 0x30) + 0xffU & 0xffffff00) & 0x3fffff) << 10;
  local_58 = 0x10000;
  local_38 = 0x100000000;
  local_48 = 0x1000100000001;
  uStack_40 = 0x100000000;
  iVar13 = 0;
  plVar8 = *(longlong **)(*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x20);
  iVar7 = (**(code **)(*plVar8 + 0xd8))
                    (plVar8,&DAT_180235660,0,local_60,0xac3,0,&DAT_18022eb58,&local_80);
  if (iVar7 < 0) {
    return 0;
  }
  uVar9 = (**(code **)(*local_80 + 0x58))();
  iVar7 = (**(code **)(*local_80 + 0x40))(local_80,0,0,&uStack_88);
  if (-1 < iVar7) {
    iVar7 = *(int *)(param_1 + 0x60);
    iVar13 = *(int *)(param_1 + 100);
    if (iVar7 == 0) {
      if (iVar7 != iVar13) {
LAB_1800eaf3c:
        puVar2 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x60) * 0x30);
        puVar2[1] = uStack_88;
        *puVar2 = uVar9;
        puVar2[3] = uStack_78;
        puVar2[2] = local_80;
        puVar2[5] = uStack_68;
        puVar2[4] = local_70;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        return 1;
      }
      uVar4 = iVar13 << 1;
      if (iVar13 == 0) {
        uVar4 = 0x10;
      }
      lVar11 = CONCAT44(0,uVar4) * 0x30;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = CONCAT44(0,uVar4);
      if (SUB168(auVar6 * ZEXT816(0x30),8) != 0) {
        lVar11 = -1;
      }
      lVar11 = thunk_FUN_1800ffaf8(lVar11);
      if (lVar11 != 0) {
        thunk_FUN_1800013f0(lVar11,*(undefined8 *)(param_1 + 0x58),
                            (ulonglong)*(uint *)(param_1 + 100) * 0x30);
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x58));
        *(longlong *)(param_1 + 0x58) = lVar11;
        *(uint *)(param_1 + 100) = uVar4;
        goto LAB_1800eaf3c;
      }
      goto LAB_1800eae54;
    }
    iVar3 = *(int *)(param_1 + 0x68);
    if (iVar7 == iVar13) {
      uVar4 = iVar13 << 1;
      if (iVar13 == 0) {
        uVar4 = 0x10;
      }
      lVar11 = CONCAT44(0,uVar4) * 0x30;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,uVar4);
      if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
        lVar11 = -1;
      }
      lVar11 = thunk_FUN_1800ffaf8(lVar11);
      if (lVar11 == 0) {
        iVar13 = 0;
        goto LAB_1800eae50;
      }
      thunk_FUN_1800013f0(lVar11,*(undefined8 *)(param_1 + 0x58),
                          (ulonglong)*(uint *)(param_1 + 100) * 0x30);
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x58));
      *(longlong *)(param_1 + 0x58) = lVar11;
      *(uint *)(param_1 + 100) = uVar4;
    }
    uVar4 = iVar3 + 1;
    uVar10 = (ulonglong)*(uint *)(param_1 + 0x60);
    while (uVar4 < (uint)uVar10) {
      uVar12 = (ulonglong)((uint)uVar10 - 1);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + uVar10 * 0x30);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + uVar12 * 0x30);
      uVar16 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar2[1] = puVar1[1];
      *puVar2 = uVar16;
      puVar2[3] = uVar15;
      puVar2[2] = uVar14;
      uVar14 = puVar1[4];
      puVar2[5] = puVar1[5];
      puVar2[4] = uVar14;
      uVar10 = uVar12;
    }
    iVar13 = 1;
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + (ulonglong)uVar4 * 0x30);
    puVar2[1] = uStack_88;
    *puVar2 = uVar9;
    puVar2[3] = uStack_78;
    puVar2[2] = local_80;
    puVar2[5] = uStack_68;
    puVar2[4] = local_70;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  }
LAB_1800eae50:
  if (iVar13 != 0) {
    return iVar13;
  }
LAB_1800eae54:
  (**(code **)(*local_80 + 0x10))();
  return 0;
}

