/*
 * FUN_18000b874 at 18000b874
 * undefined __fastcall FUN_18000b874(longlong param_1)
 * Address ranges: 18000b874-18000b975
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b874(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong local_res8;
  longlong local_res10;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uVar2 = FUN_180047a40(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1978),2);
  *(uint *)(param_1 + 0x33a0) = uVar2;
  if (uVar2 != 0xffffffff) {
    FUN_180048040(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1978),&local_res8,uVar2,0);
    local_38 = 0x1c;
    local_34 = 6;
    local_30 = 0;
    uStack_28 = 0;
    plVar1 = *(longlong **)
              ((ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 + 0x6d0 +
              *(longlong *)(param_1 + 0x3330));
    (**(code **)(*plVar1 + 0xa0))(plVar1,0,&local_38);
    FUN_180048040(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1978),&local_res10,
                  *(uint *)(param_1 + 0x33a0),0);
    local_20 = 0x39;
    local_1c = 6;
    local_18 = 0;
    uStack_10 = 0;
    plVar1 = *(longlong **)
              ((ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 + 0x6d0 +
              *(longlong *)(param_1 + 0x3330));
    (**(code **)(*plVar1 + 0xa0))(plVar1,0,&local_20,local_res10);
  }
  return;
}

