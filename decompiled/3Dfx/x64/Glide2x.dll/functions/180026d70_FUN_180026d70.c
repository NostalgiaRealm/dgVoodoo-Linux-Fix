/*
 * FUN_180026d70 at 180026d70
 * undefined __fastcall FUN_180026d70(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 180026d70-180026f6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026d70(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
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
  
  uVar8 = 0;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x3200) + 0x70))
                    (*(longlong **)(param_1 + 0x3200),local_88);
  if ((((-1 < iVar5) && (local_88[0] == 4)) &&
      (uVar6 = FUN_18005d3b0(*(longlong *)(param_1 + 0x31c0) + 0x12c0), (char)uVar6 != '\0')) &&
     ((cVar4 = FUN_1800423b4(*(longlong **)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                             *(ulonglong *)(param_1 + 0x3200),uVar8), cVar4 != '\0' &&
      (*(longlong *)(param_1 + 0x3b88) == *(longlong *)(param_1 + 0x3ba8))))) {
    FUN_1800486c8(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong **)(param_1 + 0x3200),param_3,param_3 + param_4,param_2,'\0');
    return;
  }
  FUN_1800487ac(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),&local_70,
                (longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1710),param_4,param_2);
  if (lStack_68 == 0) {
    return;
  }
  lVar2 = *(longlong *)(param_1 + 0x31c0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005cd30(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_18005cd50((longlong)piVar1,0x40);
    if (puVar7 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar7[1] = 0x40;
      puVar7[2] = param_1;
      puVar9 = (undefined8 *)((longlong)puVar7 + 0x57U & 0xfffffffffffffff8);
      puVar7[3] = local_70;
      puVar7[4] = lStack_68;
      puVar7[5] = CONCAT44(uStack_5c,local_60);
      puVar7[6] = CONCAT44(uStack_54,uStack_58);
      puVar7[7] = CONCAT44(uStack_4c,local_50);
      puVar7[8] = CONCAT44(uStack_44,uStack_48);
      *(uint *)(puVar7 + 9) = param_3;
      *(uint *)((longlong)puVar7 + 0x4c) = param_4;
      *puVar9 = 0;
      *puVar7 = FUN_180026f70;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar9;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005ce80(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_180026f55;
    }
    FUN_18005ce80(piVar1);
    Sleep(100);
    FUN_18005cd30(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  plVar3[1] = local_70;
  plVar3[2] = lStack_68;
  *(undefined4 *)(plVar3 + 3) = local_60;
  *(undefined4 *)((longlong)plVar3 + 0x1c) = uStack_5c;
  *(undefined4 *)(plVar3 + 4) = uStack_58;
  *(undefined4 *)((longlong)plVar3 + 0x24) = uStack_54;
  *(undefined4 *)(plVar3 + 5) = local_50;
  *(undefined4 *)((longlong)plVar3 + 0x2c) = uStack_4c;
  *(undefined4 *)(plVar3 + 6) = uStack_48;
  *(undefined4 *)((longlong)plVar3 + 0x34) = uStack_44;
  *(uint *)(plVar3 + 7) = param_3;
  *(uint *)((longlong)plVar3 + 0x3c) = param_4;
  FUN_180026f70(plVar3);
LAB_180026f55:
  FUN_18005ce80(piVar1);
  return;
}

