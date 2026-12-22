/*
 * FUN_18008b8b8 at 18008b8b8
 * undefined FUN_18008b8b8(void)
 * Address ranges: 18008b8b8-18008ba8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18008b8b8(longlong param_1,uint param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 local_d0;
  undefined4 local_c8;
  uint uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [8];
  undefined4 local_88 [2];
  undefined8 local_80;
  ulonglong uStack_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  
  if (*(longlong *)(param_1 + 0x1d1a0) != 0) {
    FUN_1800edc50(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),
                  *(longlong *)(param_1 + 0x1d1a0),0);
    FUN_1800e89e0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined8 *)(param_1 + 0x1d1a0));
  }
  if (*(int *)(param_1 + 0x1d1a8) == -1) {
    iVar1 = FUN_1800e2fc0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),1);
    *(int *)(param_1 + 0x1d1a8) = iVar1;
    if (iVar1 == -1) goto LAB_18008ba60;
  }
  plVar5 = (longlong *)(param_1 + 0x1cf68);
  local_80 = 0;
  local_88[0] = 3;
  uStack_64 = 1;
  local_6c = 0x1c00010001;
  local_5c = 0;
  uStack_78 = (ulonglong)param_2;
  local_70 = param_3;
  lVar2 = FUN_1800e3a60(*(longlong *)(param_1 + 0x1cf60) + 0x6d0,*(undefined4 *)(param_1 + 0x68),
                        local_88);
  *(longlong *)(param_1 + 0x1d1a0) = lVar2;
  if (lVar2 != 0) {
    uStack_bc = 1;
    local_d0 = 0;
    local_c8 = 0;
    uStack_c4 = param_2;
    local_c0 = param_3;
    uVar3 = FUN_1800e75a8(*(undefined8 *)(*plVar5 + 0x1548),lVar2,0,*plVar5 + 0x1710,&local_d0,
                          param_4,param_5,0);
    if ((uVar3 & 1) == 0) {
      (**(code **)(**(longlong **)(param_1 + 0x1d1a0) + 0x10))();
      *(undefined8 *)(param_1 + 0x1d1a0) = 0;
    }
    else {
      FUN_1800e4308(*(longlong *)(*plVar5 + 0x1548) + 8,0);
      local_98 = 0;
      local_b8 = 0x40000001c;
      local_b0 = 0x1688;
      local_a8 = 0xffffffff00000000;
      uStack_a0 = 0;
      puVar4 = (undefined8 *)
               FUN_1800e3900(*(undefined8 *)(*plVar5 + 0x1970),auStack_90,
                             *(undefined4 *)(param_1 + 0x1d1a8),0);
      plVar5 = *(longlong **)
                (*(longlong *)(param_1 + 0x1cf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x20 +
                0x6d0);
      (**(code **)(*plVar5 + 0x90))(plVar5,*(undefined8 *)(param_1 + 0x1d1a0),&local_b8,*puVar4);
    }
  }
LAB_18008ba60:
  return *(longlong *)(param_1 + 0x1d1a0) != 0;
}

