/*
 * FUN_1800938ac at 1800938ac
 * bool __fastcall FUN_1800938ac(longlong param_1, uint param_2, undefined4 param_3, uint * param_4, uint param_5)
 * Address ranges: 1800938ac-180093ab9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800938ac(longlong param_1,uint param_2,undefined4 param_3,uint *param_4,uint param_5)

{
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  longlong *plVar4;
  longlong local_res8 [4];
  int local_c8 [4];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88 [2];
  undefined8 local_80;
  ulonglong local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  
  if (*(ulonglong *)(param_1 + 0x1d1a0) != 0) {
    FUN_1800e8db0(*(longlong **)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x1d1a0),0);
    plVar1 = *(longlong **)(param_1 + 0x1d1a0);
    if (plVar1 != (longlong *)0x0) {
      FUN_1800e840c(*(longlong **)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),(ulonglong)plVar1,
                    '\x01');
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
  }
  plVar1 = (longlong *)(param_1 + 0x1cf68);
  if (*(int *)(param_1 + 0x1d1a8) == -1) {
    uVar3 = FUN_1800dfb00(*(longlong *)(*plVar1 + 0x1970),1);
    *(uint *)(param_1 + 0x1d1a8) = uVar3;
    if (uVar3 == 0xffffffff) goto LAB_180093a9c;
  }
  local_88[0] = 3;
  local_80 = 0;
  local_6c = 0x10001;
  local_68 = 0x1c;
  local_64 = 1;
  local_5c = 0;
  local_78 = (ulonglong)param_2;
  local_70 = param_3;
  plVar4 = (longlong *)
           FUN_1800e052c(*(longlong *)(param_1 + 0x1cf60) + 0x6d0,
                         (ulonglong)*(uint *)(param_1 + 0x68),local_88);
  *(longlong **)(param_1 + 0x1d1a0) = plVar4;
  if (plVar4 != (longlong *)0x0) {
    local_c8[0] = 0;
    local_c8[1] = 0;
    local_c8[2] = 0;
    local_b4 = 1;
    local_c8[3] = param_2;
    local_b8 = param_3;
    bVar2 = FUN_1800e38a0(*(longlong *)(*plVar1 + 0x1548),plVar4,0,(longlong *)(*plVar1 + 0x1710),
                          local_c8,param_4,param_5,0);
    if (bVar2) {
      FUN_1800e0ec4(*(longlong *)(*plVar1 + 0x1548) + 8,'\0');
      local_b0 = 0x1c;
      local_ac = 4;
      local_a8 = 0x1688;
      local_90 = 0;
      local_a0 = 0;
      local_9c = 0xffffffff;
      local_98 = 0;
      plVar4 = FUN_1800e0100(*(longlong *)(*plVar1 + 0x1970),local_res8,*(uint *)(param_1 + 0x1d1a8)
                             ,0);
      plVar1 = *(longlong **)
                ((ulonglong)*(uint *)(param_1 + 0x68) * 0x20 + 0x6d0 +
                *(longlong *)(param_1 + 0x1cf60));
      (**(code **)(*plVar1 + 0x90))(plVar1,*(undefined8 *)(param_1 + 0x1d1a0),&local_b0,*plVar4);
    }
    else {
      (**(code **)(**(longlong **)(param_1 + 0x1d1a0) + 0x10))();
      *(undefined8 *)(param_1 + 0x1d1a0) = 0;
    }
  }
LAB_180093a9c:
  return *(longlong *)(param_1 + 0x1d1a0) != 0;
}

