/*
 * FUN_180047538 at 180047538
 * int __cdecl FUN_180047538(longlong param_1)
 * Address ranges: 180047538-1800477af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180047538(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  SIZE_T SVar11;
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
  plVar7 = *(longlong **)(*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x20);
  iVar6 = (**(code **)(*plVar7 + 0xd8))
                    (plVar7,&DAT_180068068,0,local_60,0xac3,0,&DAT_180065958,&local_80);
  if (iVar6 < 0) {
    return 0;
  }
  uVar8 = (**(code **)(*local_80 + 0x58))();
  iVar6 = (**(code **)(*local_80 + 0x40))(local_80,0,0,&uStack_88);
  if (-1 < iVar6) {
    iVar6 = *(int *)(param_1 + 0x60);
    iVar13 = *(int *)(param_1 + 100);
    if (iVar6 == 0) {
      if (iVar6 != iVar13) {
LAB_180047774:
        puVar9 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x60) * 0x30);
        puVar9[1] = uStack_88;
        *puVar9 = uVar8;
        puVar9[3] = uStack_78;
        puVar9[2] = local_80;
        puVar9[5] = uStack_68;
        puVar9[4] = local_70;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        return 1;
      }
      uVar3 = iVar13 << 1;
      if (iVar13 == 0) {
        uVar3 = 0x10;
      }
      SVar11 = CONCAT44(0,uVar3) * 0x30;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,uVar3);
      if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
        SVar11 = 0xffffffffffffffff;
      }
      puVar9 = (undefined8 *)thunk_FUN_1800631e0(SVar11);
      if (puVar9 != (undefined8 *)0x0) {
        thunk_FUN_180001130(puVar9,*(undefined8 **)(param_1 + 0x58),
                            (ulonglong)*(uint *)(param_1 + 100) * 0x30);
        thunk_FUN_180063220(*(LPVOID *)(param_1 + 0x58));
        *(undefined8 **)(param_1 + 0x58) = puVar9;
        *(uint *)(param_1 + 100) = uVar3;
        goto LAB_180047774;
      }
      goto LAB_18004768c;
    }
    iVar2 = *(int *)(param_1 + 0x68);
    if (iVar6 == iVar13) {
      uVar3 = iVar13 << 1;
      if (iVar13 == 0) {
        uVar3 = 0x10;
      }
      SVar11 = CONCAT44(0,uVar3) * 0x30;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,uVar3);
      if (SUB168(auVar4 * ZEXT816(0x30),8) != 0) {
        SVar11 = 0xffffffffffffffff;
      }
      puVar9 = (undefined8 *)thunk_FUN_1800631e0(SVar11);
      if (puVar9 == (undefined8 *)0x0) {
        iVar13 = 0;
        goto LAB_180047688;
      }
      thunk_FUN_180001130(puVar9,*(undefined8 **)(param_1 + 0x58),
                          (ulonglong)*(uint *)(param_1 + 100) * 0x30);
      thunk_FUN_180063220(*(LPVOID *)(param_1 + 0x58));
      *(undefined8 **)(param_1 + 0x58) = puVar9;
      *(uint *)(param_1 + 100) = uVar3;
    }
    uVar3 = iVar2 + 1;
    uVar10 = (ulonglong)*(uint *)(param_1 + 0x60);
    while (uVar3 < (uint)uVar10) {
      uVar12 = (ulonglong)((uint)uVar10 - 1);
      puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + uVar10 * 0x30);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + uVar12 * 0x30);
      uVar16 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar9[1] = puVar1[1];
      *puVar9 = uVar16;
      puVar9[3] = uVar15;
      puVar9[2] = uVar14;
      uVar14 = puVar1[4];
      puVar9[5] = puVar1[5];
      puVar9[4] = uVar14;
      uVar10 = uVar12;
    }
    iVar13 = 1;
    puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + (ulonglong)uVar3 * 0x30);
    puVar9[1] = uStack_88;
    *puVar9 = uVar8;
    puVar9[3] = uStack_78;
    puVar9[2] = local_80;
    puVar9[5] = uStack_68;
    puVar9[4] = local_70;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  }
LAB_180047688:
  if (iVar13 != 0) {
    return iVar13;
  }
LAB_18004768c:
  (**(code **)(*local_80 + 0x10))();
  return 0;
}

