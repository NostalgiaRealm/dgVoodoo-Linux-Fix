/*
 * FUN_18004b518 at 18004b518
 * undefined8 __cdecl FUN_18004b518(longlong param_1)
 * Address ranges: 18004b518-18004b71b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004b518(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  SIZE_T SVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_50;
  undefined8 uStack_48;
  longlong *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_68 = *(undefined4 *)(param_1 + 0x2c);
  local_60 = *(undefined4 *)(param_1 + 0x30);
  uStack_64 = *(undefined4 *)(param_1 + 0x34);
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_40 = (longlong *)0x0;
  uStack_28 = 0;
  local_30 = 0;
  uStack_5c = 0;
  plVar8 = *(longlong **)(*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x20);
  iVar7 = (**(code **)(*plVar8 + 0x70))(plVar8,&local_68,&DAT_180068450,&local_40);
  if (iVar7 < 0) {
LAB_18004b708:
    uVar10 = 0;
  }
  else {
    puVar9 = (undefined8 *)(**(code **)(*local_40 + 0x50))(local_40,auStack_70);
    local_50 = *puVar9;
    puVar9 = (undefined8 *)(**(code **)(*local_40 + 0x48))(local_40,auStack_70);
    uStack_48 = *puVar9;
    iVar7 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar7 == 0) {
      if (iVar7 == iVar2) {
        uVar4 = iVar2 << 1;
        if (iVar2 == 0) {
          uVar4 = 0x10;
        }
        SVar12 = CONCAT44(0,uVar4) * 0x30;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = CONCAT44(0,uVar4);
        if (SUB168(auVar6 * ZEXT816(0x30),8) != 0) {
          SVar12 = 0xffffffffffffffff;
        }
        puVar9 = (undefined8 *)thunk_FUN_1800631e0(SVar12);
        if (puVar9 == (undefined8 *)0x0) goto LAB_18004b6f8;
        thunk_FUN_180001130(puVar9,*(undefined8 **)(param_1 + 0x18),
                            (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
        thunk_FUN_180063220(*(LPVOID *)(param_1 + 0x18));
        *(undefined8 **)(param_1 + 0x18) = puVar9;
        *(uint *)(param_1 + 0x24) = uVar4;
      }
      uVar4 = *(uint *)(param_1 + 0x20);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x28);
      if (iVar7 == iVar2) {
        uVar4 = iVar2 << 1;
        if (iVar2 == 0) {
          uVar4 = 0x10;
        }
        SVar12 = CONCAT44(0,uVar4) * 0x30;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = CONCAT44(0,uVar4);
        if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
          SVar12 = 0xffffffffffffffff;
        }
        puVar9 = (undefined8 *)thunk_FUN_1800631e0(SVar12);
        if (puVar9 == (undefined8 *)0x0) {
LAB_18004b6f8:
          (**(code **)(*local_40 + 0x10))();
          goto LAB_18004b708;
        }
        thunk_FUN_180001130(puVar9,*(undefined8 **)(param_1 + 0x18),
                            (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
        thunk_FUN_180063220(*(LPVOID *)(param_1 + 0x18));
        *(undefined8 **)(param_1 + 0x18) = puVar9;
        *(uint *)(param_1 + 0x24) = uVar4;
      }
      uVar4 = iVar3 + 1;
      uVar11 = (ulonglong)*(uint *)(param_1 + 0x20);
      while (uVar4 < (uint)uVar11) {
        uVar13 = (ulonglong)((uint)uVar11 - 1);
        puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar11 * 0x30);
        puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar13 * 0x30);
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar10 = puVar1[2];
        puVar9[1] = puVar1[1];
        *puVar9 = uVar15;
        puVar9[3] = uVar14;
        puVar9[2] = uVar10;
        uVar10 = puVar1[4];
        puVar9[5] = puVar1[5];
        puVar9[4] = uVar10;
        uVar11 = uVar13;
      }
    }
    uVar10 = 1;
    puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar4 * 0x30);
    puVar9[1] = uStack_48;
    *puVar9 = local_50;
    puVar9[3] = uStack_38;
    puVar9[2] = local_40;
    puVar9[5] = uStack_28;
    puVar9[4] = local_30;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  return uVar10;
}

