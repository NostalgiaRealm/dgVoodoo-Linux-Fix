/*
 * FUN_18004b078 at 18004b078
 * undefined8 __fastcall FUN_18004b078(longlong param_1, ulonglong param_2, uint param_3, longlong param_4, longlong param_5, undefined8 * param_6)
 * Address ranges: 18004b078-18004b1fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18004b078(longlong param_1,ulonglong param_2,uint param_3,longlong param_4,longlong param_5,
             undefined8 *param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_bc;
  int local_b4;
  ulonglong local_b0;
  undefined4 local_a8;
  longlong local_a0;
  undefined4 local_98;
  undefined8 local_94;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  ulonglong local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  uVar1 = *(ulonglong *)(param_5 + 8);
  FUN_180044510(*(longlong **)(param_1 + 0xb18),uVar1,0,1,*(longlong *)(param_1 + 0xb10),param_1,
                0x800,*(longlong *)(param_1 + 0xb78));
  FUN_180048ce0(param_1,param_2,(ulonglong)param_3,0,0x400);
  lVar2 = *(longlong *)(param_5 + 0x10);
  plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb10) + 0x18);
  FUN_180058000(param_4,*(int *)(param_5 + 0x20),lVar2,*(ulonglong *)(param_5 + 0x18),plVar4,
                *(ulonglong *)(param_1 + 0xb78));
  uVar5 = (undefined4)((ulonglong)plVar4 >> 0x20);
  local_98 = *(undefined4 *)(param_5 + 0x28);
  local_a0 = lVar2 - *(longlong *)(param_5 + 0x18);
  local_88 = *(undefined4 *)(param_5 + 0x24);
  local_a8 = 1;
  local_b4 = *(int *)((longlong)param_6 + 0x14) - *(int *)(param_6 + 1);
  local_bc = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_6 + 0xc) >> 0x20) -
                      (int)((ulonglong)*param_6 >> 0x20),
                      (int)*(undefined8 *)((longlong)param_6 + 0xc) - (int)*param_6);
  local_68 = ZEXT416(0);
  local_84 = 0;
  local_78 = 0;
  local_58 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = uVar1;
  local_94 = local_bc;
  local_8c = local_b4;
  local_80 = param_2;
  local_70 = (ulonglong)param_3;
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
            (*(longlong **)(param_1 + 0x688),&local_80,*(undefined4 *)param_6,
             *(undefined4 *)((longlong)param_6 + 4),CONCAT44(uVar5,*(undefined4 *)(param_6 + 1)),
             &local_b0,&local_c8);
  uVar3 = FUN_180048570(param_1);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}

