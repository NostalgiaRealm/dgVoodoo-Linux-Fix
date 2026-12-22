/*
 * FUN_180004790 at 180004790
 * undefined __fastcall FUN_180004790(longlong param_1, HWND param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180004790-180004aa6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180004790(longlong param_1,HWND param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  HWND pHVar4;
  longlong *plVar5;
  LONG_PTR LVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong local_c0;
  uint local_b8;
  HWND local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined5 local_58;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (*(int *)(param_1 + 0x138) == 0) {
    pHVar4 = GetActiveWindow();
    *(bool *)(param_1 + 0xa0c) = pHVar4 != (HWND)0x0;
  }
  lVar8 = param_1;
  pHVar4 = param_2;
  plVar5 = FUN_180004d14(param_1,(longlong)param_2);
  if ((plVar5 != (longlong *)0x0) && (plVar5[4] != 0)) {
    FUN_18000474c(lVar8,pHVar4,plVar5[4]);
  }
  FUN_18005f9f0((undefined1 *)&local_a8,0,0x70);
  local_a8 = param_2;
  local_c0 = ~*(ulonglong *)(param_1 + 0x150);
  uStack_a0 = param_3;
  local_98 = param_4;
  uVar12 = 0;
  if (local_c0 != 0) {
    for (; (local_c0 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
    }
  }
  local_b8 = 0;
  uStack_70 = 0xffffffff;
  uVar7 = 0;
  if (local_c0 == 0) {
    do {
      local_b8 = uVar7 + 0x40;
      if (0x3f < local_b8) goto LAB_180004878;
      local_c0 = ~(-(ulonglong)(-uVar7 < 0x40) | ((ulonglong *)(param_1 + 0x150))[local_b8 >> 6]);
      uVar12 = 0;
      if (local_c0 != 0) {
        for (; (local_c0 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      uVar7 = local_b8;
    } while (local_c0 == 0);
  }
  pbVar3 = (byte *)((longlong)&local_c0 + ((longlong)(uVar12 & 0xffffffff) >> 3));
  *pbVar3 = *pbVar3 & ~('\x01' << (uVar12 & 7));
  uStack_70 = local_b8 + (int)uVar12;
LAB_180004878:
  pbVar3 = (byte *)(param_1 + 0x150 + (ulonglong)(uStack_70 >> 6) * 8 +
                   ((longlong)(ulonglong)(uStack_70 & 0x3f) >> 3));
  *pbVar3 = *pbVar3 | '\x01' << ((ulonglong)(uStack_70 & 0x3f) & 7);
  uVar13 = *(undefined8 *)(param_1 + 0x100);
  puVar11 = (undefined8 *)((ulonglong)(uStack_70 * DAT_18006b030) + *(longlong *)(param_1 + 0x110));
  FUN_180060130(puVar11,(undefined8 *)PTR_LAB_18006b028,(ulonglong)DAT_18006b030);
  *(undefined8 *)((ulonglong)DAT_18006b038 + (longlong)puVar11) = uVar13;
  *(code **)((ulonglong)DAT_18006b034 + (longlong)puVar11) = FUN_180004d44;
  *(undefined8 *)((ulonglong)DAT_18006b03c + (longlong)puVar11) = 0;
  local_88 = FUN_18000474c(FUN_180004d44,param_2,(LONG_PTR)puVar11);
  puStack_80 = puVar11;
  pHVar4 = GetActiveWindow();
  iVar2 = *(int *)(param_1 + 0x13c);
  uStack_53 = pHVar4 == param_2;
  if (*(int *)(param_1 + 0x138) == iVar2) {
    uVar12 = 0x10;
    if (iVar2 != 0) {
      uVar12 = (ulonglong)(uint)(iVar2 * 2);
    }
    puVar11 = (undefined8 *)thunk_FUN_18005f4e4(uVar12 * 0x70);
    if (puVar11 == (undefined8 *)0x0) goto LAB_1800049c3;
    FUN_180060130(puVar11,*(undefined8 **)(param_1 + 0x130),
                  (ulonglong)*(uint *)(param_1 + 0x13c) * 0x70);
    FUN_18005f508(*(LPVOID *)(param_1 + 0x130));
    *(undefined8 **)(param_1 + 0x130) = puVar11;
    *(int *)(param_1 + 0x13c) = (int)uVar12;
  }
  lVar9 = (ulonglong)*(uint *)(param_1 + 0x138) * 0x70;
  lVar8 = *(longlong *)(param_1 + 0x130);
  *(undefined8 *)(lVar9 + lVar8) = local_a8;
  ((undefined8 *)(lVar9 + lVar8))[1] = uStack_a0;
  puVar11 = (undefined8 *)(lVar9 + 0x10 + lVar8);
  *puVar11 = local_98;
  puVar11[1] = uStack_90;
  puVar11 = (undefined8 *)(lVar9 + 0x20 + lVar8);
  *puVar11 = local_88;
  puVar11[1] = puStack_80;
  puVar11 = (undefined8 *)(lVar9 + 0x30 + lVar8);
  *puVar11 = local_78;
  puVar11[1] = CONCAT44(uStack_6c,uStack_70);
  puVar11 = (undefined8 *)(lVar9 + 0x40 + lVar8);
  *puVar11 = local_68;
  puVar11[1] = uStack_60;
  puVar11 = (undefined8 *)(lVar9 + 0x50 + lVar8);
  *puVar11 = CONCAT26(uStack_52,CONCAT15(uStack_53,local_58));
  puVar11[1] = uStack_50;
  puVar1 = (undefined4 *)(lVar9 + 0x60 + lVar8);
  *puVar1 = local_48;
  puVar1[1] = uStack_44;
  puVar1[2] = uStack_40;
  puVar1[3] = uStack_3c;
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
LAB_1800049c3:
  uVar12 = 0;
  if (*(uint *)(param_1 + 0x148) != 0) {
    lVar8 = *(longlong *)(param_1 + 0x140);
    do {
      if (*(HWND *)(lVar8 + uVar12 * 0x18) == param_2) {
        uVar7 = *(uint *)(lVar8 + 0x10 + uVar12 * 0x18);
        if (uVar7 != 0xffffffff) {
          if (*(char *)(lVar8 + 0x14 + (ulonglong)uVar7 * 0x18) == '\0') {
            LVar6 = GetWindowLongPtrA(param_2,-4);
            uVar13 = *(undefined8 *)(param_1 + 0xf8);
          }
          else {
            LVar6 = GetWindowLongPtrW(param_2,-4);
            uVar13 = *(undefined8 *)(param_1 + 0x100);
          }
          puVar11 = (undefined8 *)
                    ((ulonglong)(uVar7 * DAT_18006b018) + *(longlong *)(param_1 + 0x108));
          FUN_180060130(puVar11,(undefined8 *)PTR_LAB_18006b010,(ulonglong)DAT_18006b018);
          uVar10 = (ulonglong)DAT_18006b01c;
          uVar12 = (ulonglong)DAT_18006b020;
          *(LONG_PTR *)(uVar10 + (longlong)puVar11) = LVar6;
          *(undefined8 *)(uVar12 + (longlong)puVar11) = uVar13;
          FUN_18000474c(uVar10,param_2,(LONG_PTR)puVar11);
        }
        break;
      }
      uVar7 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)(param_1 + 0x148));
  }
  SetTimer(param_2,0xaaaa,2000,(TIMERPROC)0x0);
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  return;
}

