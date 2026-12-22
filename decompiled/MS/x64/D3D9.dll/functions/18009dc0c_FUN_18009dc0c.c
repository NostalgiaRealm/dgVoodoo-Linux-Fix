/*
 * FUN_18009dc0c at 18009dc0c
 * bool __fastcall FUN_18009dc0c(longlong param_1, int param_2, int param_3, longlong param_4, uint param_5, uint * param_6)
 * Address ranges: 18009dc0c-18009ddce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18009dc0c(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint *param_6)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  byte bVar4;
  bool bVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  byte local_res8 [32];
  tagRECT local_68 [2];
  
  plVar1 = (longlong *)(param_1 + -0x100);
  if (*(char *)(param_1 + -0xb3) == '\x01') {
    FUN_1800f91e0(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  }
  lVar6 = (**(code **)(*plVar1 + 0xc0))(plVar1,1);
  if (lVar6 == 0) {
    return false;
  }
  local_res8[0] = 0;
  bVar5 = FUN_18009c080((longlong)plVar1,lVar6,param_2,param_3,param_4,param_5,param_6,local_68,
                        local_res8);
  bVar4 = local_res8[0];
  if (!bVar5) {
    return bVar5;
  }
  lVar6 = *(longlong *)(param_1 + -0xa8);
  piVar2 = (int *)(lVar6 + 0x12c0);
  iVar8 = param_3 * *(int *)(param_1 + -0xc4) + param_2;
  FUN_1800f8b10(piVar2);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_1800f8b30((longlong)piVar2,0x20);
    if (puVar7 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar6 + 0x1300) = *(int *)(lVar6 + 0x1300) + 1;
      UNLOCK();
      puVar7[1] = 0x20;
      puVar7[2] = plVar1;
      puVar9 = (undefined8 *)((longlong)puVar7 + 0x37U & 0xfffffffffffffff8);
      *(int *)(puVar7 + 3) = iVar8;
      *(undefined8 *)((longlong)puVar7 + 0x1c) = local_68[0]._0_8_;
      *(undefined8 *)((longlong)puVar7 + 0x24) = local_68[0]._8_8_;
      *(byte *)((longlong)puVar7 + 0x2c) = bVar4;
      *puVar9 = 0;
      *puVar7 = FUN_18009ddd0;
      *(undefined8 **)(lVar6 + 0x1390 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28) = puVar9;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_1800f8c60(piVar2);
        SetEvent(*(HANDLE *)(lVar6 + 0x1380));
        return bVar5;
      }
      goto LAB_18009ddae;
    }
    FUN_1800f8c60(piVar2);
    Sleep(100);
    FUN_1800f8b10(piVar2);
  }
  plVar3 = *(longlong **)(lVar6 + 0x14e0);
  *plVar3 = (longlong)plVar1;
  *(int *)(plVar3 + 1) = iVar8;
  *(undefined8 *)((longlong)plVar3 + 0xc) = local_68[0]._0_8_;
  *(undefined8 *)((longlong)plVar3 + 0x14) = local_68[0]._8_8_;
  *(byte *)((longlong)plVar3 + 0x1c) = bVar4;
  FUN_18009ddd0(plVar3);
LAB_18009ddae:
  FUN_1800f8c60(piVar2);
  return bVar5;
}

