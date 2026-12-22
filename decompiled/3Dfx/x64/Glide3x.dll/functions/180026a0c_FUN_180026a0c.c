/*
 * FUN_180026a0c at 180026a0c
 * longlong __fastcall FUN_180026a0c(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 180026a0c-180026c90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180026a0c(longlong param_1,longlong param_2,uint param_3)

{
  longlong *plVar1;
  uint uVar2;
  LPVOID pvVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint *puVar10;
  uint uVar11;
  longlong local_res8;
  longlong local_res10;
  uint local_res18;
  LPVOID local_78;
  LPVOID local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong uVar12;
  
  uVar12 = 0;
  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  local_res10 = param_2;
  local_res18 = param_3;
  FUN_180028b8c(param_1,&local_58,param_2,param_3);
  puVar10 = (uint *)&local_58;
  uVar4 = FUN_1800222c0((longlong *)(param_1 + 0x20),puVar10);
  if (uVar4 < *(uint *)(param_1 + 0x40)) {
    uVar11 = 0;
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar4 * 8);
    if ((int)plVar1[1] != 0) {
      lVar9 = *plVar1;
      do {
        puVar10 = (uint *)&local_58;
        lVar9 = *(longlong *)(lVar9 + uVar12 * 8);
        iVar5 = FUN_18005f9cc((byte *)(lVar9 + 8),(byte *)puVar10,0x20);
        if (iVar5 == 0) {
          return *(longlong *)(lVar9 + 0x28);
        }
        lVar9 = *plVar1;
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
      } while (uVar11 < *(uint *)(plVar1 + 1));
    }
    if (uVar11 != *(uint *)(plVar1 + 1)) {
      return 0;
    }
  }
  else {
    puVar6 = (undefined8 *)FUN_18005f4e4(0x10);
    if (puVar6 == (undefined8 *)0x0) {
      return 0;
    }
    *puVar6 = 0;
    puVar6[1] = 0;
    uVar11 = *(uint *)(param_1 + 0x44);
    puVar10 = (uint *)(ulonglong)uVar11;
    if (*(uint *)(param_1 + 0x40) == uVar11) {
      uVar2 = 0x10;
      if (uVar11 != 0) {
        uVar2 = uVar11 * 2;
      }
      puVar7 = (undefined8 *)thunk_FUN_18005f4e4((ulonglong)uVar2 * 8);
      if (puVar7 == (undefined8 *)0x0) {
        return 0;
      }
      puVar10 = *(uint **)(param_1 + 0x38);
      FUN_180060130(puVar7,(undefined8 *)puVar10,(ulonglong)*(uint *)(param_1 + 0x44) << 3);
      FUN_18005f508(*(LPVOID *)(param_1 + 0x38));
      *(undefined8 **)(param_1 + 0x38) = puVar7;
      *(uint *)(param_1 + 0x44) = uVar2;
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x40) * 8) =
         puVar6;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar9 = *(longlong *)(param_1 + 8);
  local_68 = 0x100;
  local_60 = 1;
  local_78 = (LPVOID)thunk_FUN_18005f4e4(0x100);
  local_70 = local_78;
  uVar8 = FUN_1800314f0(local_res10,(longlong *)puVar10,local_res18,lVar9,
                        *(uint *)((longlong)puVar6 + 0x1c),(longlong *)&local_78);
  pvVar3 = local_78;
  if ((char)uVar8 != '\0') {
    plVar1 = (longlong *)*puVar6;
    local_res8 = 0;
    iVar5 = (**(code **)(*plVar1 + 0x78))
                      (plVar1,local_78,(longlong)local_70 - (longlong)local_78,0,&local_res8);
    lVar9 = local_res8;
    if (-1 < iVar5) {
      FUN_18005f508(pvVar3);
      if (lVar9 == 0) {
        return 0;
      }
      puVar6 = (undefined8 *)FUN_18005f4e4(0x30);
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        puVar6[5] = 0;
        puVar6[1] = local_58;
        puVar6[2] = uStack_50;
        puVar6[3] = local_48;
        puVar6[4] = uStack_40;
        *puVar6 = &PTR_FUN_180063838;
      }
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar4 * 8);
      iVar5 = *(int *)((longlong)plVar1 + 0xc);
      if ((int)plVar1[1] == iVar5) {
        uVar4 = 0x10;
        if (iVar5 != 0) {
          uVar4 = iVar5 * 2;
        }
        puVar7 = (undefined8 *)thunk_FUN_18005f4e4((ulonglong)uVar4 * 8);
        if (puVar7 == (undefined8 *)0x0) {
          return 0;
        }
        FUN_180060130(puVar7,(undefined8 *)*plVar1,(ulonglong)*(uint *)((longlong)plVar1 + 0xc) << 3
                     );
        FUN_18005f508((LPVOID)*plVar1);
        *plVar1 = (longlong)puVar7;
        *(uint *)((longlong)plVar1 + 0xc) = uVar4;
      }
      *(undefined8 **)(*plVar1 + (ulonglong)*(uint *)(plVar1 + 1) * 8) = puVar6;
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
      puVar6[5] = lVar9;
      return lVar9;
    }
  }
  FUN_18005f508(pvVar3);
  return 0;
}

