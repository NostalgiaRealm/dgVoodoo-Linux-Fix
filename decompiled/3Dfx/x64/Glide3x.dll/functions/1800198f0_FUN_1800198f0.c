/*
 * FUN_1800198f0 at 1800198f0
 * undefined __fastcall FUN_1800198f0(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 1800198f0-180019b43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800198f0(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  longlong *plVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  bool bVar12;
  int local_88 [6];
  longlong local_70;
  longlong lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar10 = 0;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x3380) + 0x70))
                    (*(longlong **)(param_1 + 0x3380),local_88);
  if ((((-1 < iVar5) && (local_88[0] == 4)) &&
      (uVar6 = FUN_18005eca0(*(longlong *)(param_1 + 0x3340) + 0x12c0), (char)uVar6 != '\0')) &&
     (cVar4 = FUN_180044774(*(longlong **)(*(longlong *)(param_1 + 0x3330) + 0x1b900),
                            *(ulonglong *)(param_1 + 0x3380),uVar10), cVar4 != '\0')) {
    bVar12 = *(longlong *)(param_1 + 0x44e8) != *(longlong *)(param_1 + 0x4508);
    if (!bVar12) {
      uVar10 = 3;
      do {
        if (6 < uVar10) break;
        lVar7 = (**(code **)(**(longlong **)(param_1 + 0x3300) + 0x58))
                          (*(longlong **)(param_1 + 0x3300),uVar10);
        uVar3 = param_3;
        if (param_3 < *(uint *)(lVar7 + 0x18)) {
          uVar3 = *(uint *)(lVar7 + 0x18);
        }
        uVar9 = *(uint *)(lVar7 + 0x1c);
        if (param_3 + param_4 <= *(uint *)(lVar7 + 0x1c)) {
          uVar9 = param_3 + param_4;
        }
        bVar12 = uVar3 < uVar9;
        uVar10 = uVar10 + 1;
      } while (uVar9 <= uVar3);
    }
    if (!bVar12) {
      FUN_18004aa88(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                    *(longlong **)(param_1 + 0x3380),param_3,param_3 + param_4,param_2,'\0');
      return;
    }
  }
  FUN_18004ab6c(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),&local_70,
                (longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1710),param_4,param_2);
  if (lStack_68 == 0) {
    return;
  }
  lVar7 = *(longlong *)(param_1 + 0x3340);
  piVar1 = (int *)(lVar7 + 0x12c0);
  FUN_18005e620(piVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar8 = (undefined8 *)FUN_18005e640((longlong)piVar1,0x40);
    if (puVar8 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar7 + 0x1300) = *(int *)(lVar7 + 0x1300) + 1;
      UNLOCK();
      puVar8[1] = 0x40;
      puVar8[2] = param_1;
      puVar11 = (undefined8 *)((longlong)puVar8 + 0x57U & 0xfffffffffffffff8);
      puVar8[3] = local_70;
      puVar8[4] = lStack_68;
      puVar8[5] = CONCAT44(uStack_5c,local_60);
      puVar8[6] = CONCAT44(uStack_54,uStack_58);
      puVar8[7] = CONCAT44(uStack_4c,local_50);
      puVar8[8] = CONCAT44(uStack_44,uStack_48);
      *(uint *)(puVar8 + 9) = param_3;
      *(uint *)((longlong)puVar8 + 0x4c) = param_4;
      *puVar11 = 0;
      *puVar8 = FUN_180019b44;
      *(undefined8 **)(lVar7 + 0x1390 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28) = puVar11;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        FUN_18005e770(piVar1);
        SetEvent(*(HANDLE *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_180019b2c;
    }
    FUN_18005e770(piVar1);
    Sleep(100);
    FUN_18005e620(piVar1);
  }
  plVar2 = *(longlong **)(lVar7 + 0x14e0);
  *plVar2 = param_1;
  plVar2[1] = local_70;
  plVar2[2] = lStack_68;
  *(undefined4 *)(plVar2 + 3) = local_60;
  *(undefined4 *)((longlong)plVar2 + 0x1c) = uStack_5c;
  *(undefined4 *)(plVar2 + 4) = uStack_58;
  *(undefined4 *)((longlong)plVar2 + 0x24) = uStack_54;
  *(undefined4 *)(plVar2 + 5) = local_50;
  *(undefined4 *)((longlong)plVar2 + 0x2c) = uStack_4c;
  *(undefined4 *)(plVar2 + 6) = uStack_48;
  *(undefined4 *)((longlong)plVar2 + 0x34) = uStack_44;
  *(uint *)(plVar2 + 7) = param_3;
  *(uint *)((longlong)plVar2 + 0x3c) = param_4;
  FUN_180019b44(plVar2);
LAB_180019b2c:
  FUN_18005e770(piVar1);
  return;
}

