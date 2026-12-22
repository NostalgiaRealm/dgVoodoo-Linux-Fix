/*
 * FUN_18002d9cc at 18002d9cc
 * undefined __fastcall FUN_18002d9cc(longlong param_1, int param_2, int param_3)
 * Address ranges: 18002d9cc-18002db1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d9cc(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 local_res8 [8];
  
  lVar7 = *(longlong *)(param_1 + 0x10);
  iVar1 = *(int *)(lVar7 + 0x40);
  iVar2 = *(int *)(lVar7 + 0x38);
  lVar5 = *(longlong *)(param_1 + 0x3028);
  iVar3 = *(int *)(lVar7 + 0x3c);
  iVar4 = *(int *)(lVar7 + 0x34);
  plVar6 = *(longlong **)(lVar5 + 0x3218);
  plVar6 = (longlong *)(**(code **)(*plVar6 + 0x50))(plVar6,local_res8);
  FUN_180047070(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0) + 0x1548),8,
                (ulonglong)
                (((uint)(iVar1 == 1) * 2 | -(uint)(iVar2 != 0) & 8 | (uint)(iVar3 == 1) |
                 -(uint)(iVar4 != 0) & 4) * *(int *)(lVar5 + 0x31d0)) + *plVar6);
  iVar1 = *(int *)(param_1 + 0x3030);
  lVar7 = (**(code **)(**(longlong **)(param_1 + 0x3038) + 0x58))();
  FUN_1800470b8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0) + 0x1548),
                *(int *)(param_1 + 0x18) + 9,lVar7 + (ulonglong)(uint)(param_2 * iVar1));
  lVar7 = (**(code **)(**(longlong **)(param_1 + 0x3038) + 0x58))();
  FUN_1800470b8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0) + 0x1548),
                *(int *)(param_1 + 0x18) + 0xc,
                (ulonglong)(uint)(param_3 * *(int *)(param_1 + 0x3030)) + lVar7);
  FUN_180046920(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0) + 0x1548),
                *(ulonglong *)(param_1 + 0x3038),0,1,0x80);
  return;
}

