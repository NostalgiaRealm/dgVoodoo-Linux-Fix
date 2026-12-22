/*
 * FUN_180015df8 at 180015df8
 * undefined __fastcall FUN_180015df8(longlong param_1, undefined8 * param_2, undefined8 param_3, uint param_4, uint param_5, ulonglong param_6, ulonglong param_7, char param_8)
 * Address ranges: 180015df8-1800160d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015df8(longlong param_1,undefined8 *param_2,undefined8 param_3,uint param_4,uint param_5
                  ,ulonglong param_6,ulonglong param_7,char param_8)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong local_res8;
  ulonglong uVar8;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38 [2];
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340);
  cVar4 = FUN_180047534(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3348),1,
                        *(undefined8 *)(*(longlong *)(lVar1 + 0x1540) + 0x18),
                        *(undefined8 *)(*(longlong *)(lVar1 + 0x1548) + 0xb78),&local_48);
  if (cVar4 != '\0') {
    puVar6 = FUN_180041ec0((longlong *)
                           (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1a00),
                           (byte *)&PTR_s_POSITION_18006c668,1);
    FUN_18000c194(*(longlong *)(param_1 + 0x140),5,puVar6,*(undefined8 *)(param_1 + 0xc20),param_3);
    FUN_180048ce0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),
                  param_6,0,0,0x80);
    FUN_180048ce0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),
                  param_7,0,0,4);
    FUN_180048040(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1978),
                  &local_68,param_5,0);
    uVar8 = 0;
    FUN_180049848(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),1,
                  &local_68,0,(longlong *)0x0);
    FUN_18004913c(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),1,
                  local_38);
    lVar1 = *(longlong *)(param_1 + 0x140);
    uVar5 = *(uint *)(lVar1 + 0x3338);
    lVar2 = *(longlong *)(lVar1 + 0x3330);
    FUN_180048040(*(longlong *)(*(longlong *)(lVar1 + 0x3340) + 0x1970),&local_60,param_4,0);
    plVar3 = *(longlong **)((ulonglong)uVar5 * 0x20 + 0x6d0 + lVar2);
    (**(code **)(*plVar3 + 0xc0))(plVar3,1,local_40,local_60,uVar8 & 0xffffffff00000000);
    uVar7 = 0;
    FUN_180049430(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),2,
                  local_48);
    uVar7 = CONCAT71((int7)((ulonglong)uVar7 >> 8),param_8);
    FUN_18000cc54(*(longlong *)(param_1 + 0x140),param_8);
    local_res8 = 0;
    uVar5 = FUN_180015898(param_1,uVar7,&local_res8);
    if (local_res8 != 0) {
      FUN_180012a2c(param_1,param_2,(float *)((ulonglong)uVar5 * 0x10 + local_res8));
      if (*(int *)(*(longlong *)(param_1 + 0xc28) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0xc28) + 0x34) = 0;
      }
      local_4c = 0x10;
      local_58 = *(undefined8 *)(*(longlong *)(param_1 + 0xc28) + 0x80);
      local_50 = *(undefined4 *)(*(longlong *)(param_1 + 0xc28) + 0x30);
      FUN_180049618(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),0
                    ,1,(longlong)&local_58);
      FUN_180049e24(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),4
                    ,1,uVar5,0);
    }
  }
  return;
}

