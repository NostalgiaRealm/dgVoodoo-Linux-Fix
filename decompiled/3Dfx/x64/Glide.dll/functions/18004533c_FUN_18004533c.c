/*
 * FUN_18004533c at 18004533c
 * ulonglong __fastcall FUN_18004533c(longlong param_1)
 * Address ranges: 18004533c-18004552e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x00018004549d) */

ulonglong FUN_18004533c(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar11;
  undefined1 local_res8 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong uVar10;
  
  local_58 = *(undefined4 *)(param_1 + 0x2c);
  local_54 = *(undefined4 *)(param_1 + 0x34);
  local_50 = *(undefined4 *)(param_1 + 0x30);
  local_4c = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = (longlong *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  plVar4 = *(longlong **)((ulonglong)*(uint *)(param_1 + 0x10) * 0x20 + *(longlong *)(param_1 + 8));
  iVar7 = (**(code **)(*plVar4 + 0x70))(plVar4,&local_58,&DAT_180063180,&local_38);
  uVar11 = 0;
  if (iVar7 < 0) {
LAB_180045518:
    uVar11 = uVar11 & 0xffffffffffffff00;
  }
  else {
    puVar8 = (undefined8 *)(**(code **)(*local_38 + 0x50))(local_38,local_res8);
    local_48 = *puVar8;
    puVar8 = (undefined8 *)(**(code **)(*local_38 + 0x48))(local_38,local_res8);
    uStack_40 = *puVar8;
    iVar7 = *(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x20) == 0) {
      if (iVar7 == 0) {
        puVar8 = (undefined8 *)thunk_FUN_18005c7c4(0x300);
        if (puVar8 == (undefined8 *)0x0) goto LAB_18004550e;
        FUN_18005e240(puVar8,*(undefined8 **)(param_1 + 0x18),
                      (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
        FUN_18005c7e8(*(LPVOID *)(param_1 + 0x18));
        *(undefined8 **)(param_1 + 0x18) = puVar8;
        *(undefined4 *)(param_1 + 0x24) = 0x10;
      }
      uVar3 = *(uint *)(param_1 + 0x20);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0x20) == iVar7) {
        uVar11 = 0x10;
        if (iVar7 != 0) {
          uVar11 = (ulonglong)(uint)(iVar7 * 2);
        }
        puVar8 = (undefined8 *)thunk_FUN_18005c7c4(uVar11 * 0x30);
        if (puVar8 == (undefined8 *)0x0) {
LAB_18004550e:
          uVar11 = (**(code **)(*local_38 + 0x10))();
          goto LAB_180045518;
        }
        FUN_18005e240(puVar8,*(undefined8 **)(param_1 + 0x18),
                      (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
        FUN_18005c7e8(*(LPVOID *)(param_1 + 0x18));
        *(undefined8 **)(param_1 + 0x18) = puVar8;
        *(int *)(param_1 + 0x24) = (int)uVar11;
      }
      uVar9 = *(uint *)(param_1 + 0x20);
      uVar3 = iVar2 + 1;
      uVar11 = (ulonglong)uVar9;
      while (uVar3 < uVar9) {
        lVar5 = *(longlong *)(param_1 + 0x18);
        uVar9 = (int)uVar11 - 1;
        uVar10 = (ulonglong)uVar9;
        puVar8 = (undefined8 *)(lVar5 + uVar10 * 0x30);
        uVar6 = puVar8[1];
        puVar1 = (undefined8 *)(lVar5 + uVar11 * 0x30);
        *puVar1 = *puVar8;
        puVar1[1] = uVar6;
        puVar8 = (undefined8 *)(lVar5 + 0x10 + uVar10 * 0x30);
        uVar6 = puVar8[1];
        puVar1 = (undefined8 *)(lVar5 + 0x10 + uVar11 * 0x30);
        *puVar1 = *puVar8;
        puVar1[1] = uVar6;
        puVar8 = (undefined8 *)(lVar5 + 0x20 + uVar10 * 0x30);
        uVar6 = puVar8[1];
        puVar1 = (undefined8 *)(lVar5 + 0x20 + uVar11 * 0x30);
        *puVar1 = *puVar8;
        puVar1[1] = uVar6;
        uVar11 = uVar10;
      }
    }
    uVar11 = (ulonglong)uVar3;
    lVar5 = *(longlong *)(param_1 + 0x18);
    puVar8 = (undefined8 *)(lVar5 + uVar11 * 0x30);
    *puVar8 = local_48;
    puVar8[1] = uStack_40;
    puVar8 = (undefined8 *)(lVar5 + 0x10 + uVar11 * 0x30);
    *puVar8 = local_38;
    puVar8[1] = uStack_30;
    puVar8 = (undefined8 *)(lVar5 + 0x20 + uVar11 * 0x30);
    *puVar8 = local_28;
    puVar8[1] = uStack_20;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    uVar11 = CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
  }
  return uVar11;
}

