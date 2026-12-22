/*
 * FUN_180022060 at 180022060
 * longlong * __fastcall FUN_180022060(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 180022060-1800222bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180022060(longlong param_1,longlong param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  bool bVar14;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  plVar13 = (longlong *)0x0;
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_180028b8c(param_1,&local_58,param_2,param_3);
    puVar10 = (uint *)&local_58;
    uVar3 = FUN_1800222c0((longlong *)(param_1 + 0x20),puVar10);
    if (uVar3 < *(uint *)(param_1 + 0x40)) {
      uVar12 = 0;
      plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar3 * 8);
      bVar14 = (int)plVar13[1] == 0;
      if ((int)plVar13[1] != 0) {
        lVar9 = *plVar13;
        do {
          lVar9 = *(longlong *)(lVar9 + uVar12 * 8);
          puVar10 = (uint *)&local_58;
          iVar4 = FUN_18005f9cc((byte *)(lVar9 + 8),(byte *)puVar10,0x20);
          if (iVar4 == 0) {
            return *(longlong **)(lVar9 + 0x28);
          }
          lVar9 = *plVar13;
          uVar11 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(plVar13 + 1));
        bVar14 = uVar11 == *(uint *)(plVar13 + 1);
      }
      if (!bVar14) {
        return (longlong *)0x0;
      }
    }
    else {
      puVar5 = (undefined8 *)FUN_18005f4e4(0x10);
      if (puVar5 == (undefined8 *)0x0) {
        return (longlong *)0x0;
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      uVar11 = *(uint *)(param_1 + 0x44);
      puVar10 = (uint *)(ulonglong)uVar11;
      if (*(uint *)(param_1 + 0x40) == uVar11) {
        uVar2 = 0x10;
        if (uVar11 != 0) {
          uVar2 = uVar11 * 2;
        }
        puVar6 = (undefined8 *)thunk_FUN_18005f4e4((ulonglong)uVar2 * 8);
        if (puVar6 == (undefined8 *)0x0) {
          return (longlong *)0x0;
        }
        puVar10 = *(uint **)(param_1 + 0x38);
        FUN_180060130(puVar6,(undefined8 *)puVar10,(ulonglong)*(uint *)(param_1 + 0x44) << 3);
        FUN_18005f508(*(LPVOID *)(param_1 + 0x38));
        *(undefined8 **)(param_1 + 0x38) = puVar6;
        *(uint *)(param_1 + 0x44) = uVar2;
      }
      *(undefined8 **)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x40) * 8) =
           puVar5;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    }
    puVar1 = *(uint **)(param_1 + 0x10);
    lVar9 = *(longlong *)(param_1 + 8);
    local_68 = 0x100;
    local_60 = 1;
    local_78 = (undefined8 *)thunk_FUN_18005f4e4(0x100);
    plVar8 = (longlong *)0x0;
    local_70 = local_78;
    uVar7 = FUN_1800314f0(param_2,(longlong *)puVar10,param_3,lVar9,*puVar1,(longlong *)&local_78);
    puVar5 = local_78;
    if ((char)uVar7 != '\0') {
      plVar8 = FUN_1800547f0(param_2,(longlong)local_70 - (longlong)local_78,local_78);
    }
    FUN_18005f508(puVar5);
    plVar13 = (longlong *)0x0;
    if (plVar8 != (longlong *)0x0) {
      puVar5 = (undefined8 *)FUN_18005f4e4(0x30);
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        puVar5[5] = 0;
        puVar5[1] = local_58;
        puVar5[2] = uStack_50;
        puVar5[3] = local_48;
        puVar5[4] = uStack_40;
        *puVar5 = &PTR_FUN_180063838;
      }
      plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar3 * 8);
      iVar4 = *(int *)((longlong)plVar13 + 0xc);
      if ((int)plVar13[1] == iVar4) {
        uVar3 = 0x10;
        if (iVar4 != 0) {
          uVar3 = iVar4 * 2;
        }
        puVar6 = (undefined8 *)thunk_FUN_18005f4e4((ulonglong)uVar3 * 8);
        if (puVar6 == (undefined8 *)0x0) {
          return (longlong *)0x0;
        }
        FUN_180060130(puVar6,(undefined8 *)*plVar13,
                      (ulonglong)*(uint *)((longlong)plVar13 + 0xc) << 3);
        FUN_18005f508((LPVOID)*plVar13);
        *plVar13 = (longlong)puVar6;
        *(uint *)((longlong)plVar13 + 0xc) = uVar3;
      }
      *(undefined8 **)(*plVar13 + (ulonglong)*(uint *)(plVar13 + 1) * 8) = puVar5;
      *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
      puVar5[5] = plVar8;
      plVar13 = plVar8;
    }
  }
  return plVar13;
}

