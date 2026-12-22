/*
 * FUN_18002f83c at 18002f83c
 * undefined __fastcall FUN_18002f83c(longlong param_1, uint param_2, uint param_3)
 * Address ranges: 18002f83c-18002fab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f83c(longlong param_1,uint param_2,uint param_3)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong local_res20;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  int local_74;
  int local_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  undefined4 local_48;
  
  local_88 = 0x100;
  local_84 = 0x100;
  local_80 = 0x100;
  local_7c = 0x100;
  local_res20 = FUN_18002ff7c((longlong *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0) + 0x5c8),
                              (undefined8 *)&local_88);
  if (local_res20 == 0) {
    return;
  }
  puVar8 = (ulonglong *)0x0;
  puVar7 = (ulonglong *)0x0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0);
  uVar2 = *(uint *)(lVar3 + 0x5f4);
  plVar1 = (longlong *)(lVar3 + 0x5e8);
  if (uVar2 != 0) {
    uVar5 = uVar2;
    do {
      uVar6 = uVar5 + (int)puVar8 >> 1;
      puVar7 = (ulonglong *)(ulonglong)uVar6;
      uVar4 = *(ulonglong *)(*plVar1 + (longlong)puVar7 * 0x18);
      if (uVar4 <= local_res20) {
        if (local_res20 <= uVar4) break;
        puVar7 = (ulonglong *)(ulonglong)(uVar6 + 1);
        puVar8 = puVar7;
        uVar6 = uVar5;
      }
      uVar5 = uVar6;
    } while (uVar5 != (uint)puVar8);
    if (((uint)puVar7 != uVar2) &&
       (*(ulonglong *)(*plVar1 + (longlong)puVar7 * 0x18) == local_res20)) goto LAB_18002f904;
  }
  puVar8 = &local_res20;
  FUN_18003043c(plVar1,(uint)puVar7,local_res20,puVar8);
LAB_18002f904:
  uVar4 = *(ulonglong *)(*plVar1 + 0x10 + (longlong)puVar7 * 0x18);
  local_res20 = uVar4;
  if (*(ulonglong *)(param_1 + 0x3120) != uVar4) {
    puVar8 = (ulonglong *)0x1;
    FUN_18004be28(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x3028) + 0x31b8),
                  (ulonglong)(*(int *)(param_1 + 0x18) + 0x10),1,(longlong)&local_res20);
    *(ulonglong *)(param_1 + 0x3120) = uVar4;
  }
  lVar3 = *(longlong *)(param_1 + 0x10);
  local_78 = *(uint *)(&DAT_180061ba8 +
                      ((ulonglong)(*(int *)(lVar3 + 0x40) == 1) << 3 |
                      (ulonglong)(*(int *)(lVar3 + 0x3c) == 1) << 2));
  local_74 = (-(uint)(*(int *)(lVar3 + 0x34) != 0) & 2) + 1;
  local_6c = 3;
  local_64 = 1;
  local_60 = 8;
  local_70 = (-(uint)(*(int *)(lVar3 + 0x38) != 0) & 2) + 1;
  local_4c = 0;
  local_5c = 0;
  uStack_54 = 0;
  local_48 = 0x7f7fffff;
  uVar4 = FUN_18003009c((longlong *)
                        (*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0) + 0x608),&local_78)
  ;
  local_res20 = uVar4;
  if (*(ulonglong *)(param_1 + 0x3128) != uVar4) {
    FUN_18004bdd4(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x3028) + 0x31b8),
                  *(uint *)(param_1 + 0x18),puVar8,(longlong *)&local_res20);
    *(ulonglong *)(param_1 + 0x3128) = uVar4;
  }
  lVar3 = *(longlong *)(param_1 + 0x30a8 + (ulonglong)param_2 * 8);
  plVar1 = (longlong *)(param_1 + 0x3130);
  if (*plVar1 != lVar3) {
    *plVar1 = lVar3;
    FUN_18004be28(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x3028) + 0x31b8),
                  (ulonglong)(*(int *)(param_1 + 0x18) + 0x14),1,(longlong)plVar1);
  }
  lVar3 = *(longlong *)(param_1 + 0x30a8 + (ulonglong)param_3 * 8);
  plVar1 = (longlong *)(param_1 + 0x3138);
  if (*plVar1 != lVar3) {
    *plVar1 = lVar3;
    FUN_18004be28(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x3028) + 0x31b8),
                  (ulonglong)(*(int *)(param_1 + 0x18) + 0x18),1,(longlong)plVar1);
  }
  return;
}

