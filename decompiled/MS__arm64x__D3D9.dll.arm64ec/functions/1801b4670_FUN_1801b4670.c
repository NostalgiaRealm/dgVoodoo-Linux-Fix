/*
 * FUN_1801b4670 at 1801b4670
 * undefined FUN_1801b4670(void)
 * Address ranges: 1801b4670-1801b4a43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801b4670(undefined8 param_1,uint *param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,int param_6,int param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  int iVar10;
  int local_60;
  int local_58;
  
  if ((param_7 == 0) || (iVar10 = param_7, (*param_2 >> 0x11 & 1) == 0)) {
    iVar10 = 0;
  }
  iVar4 = FUN_1801b2d00(param_1,param_2,param_3,param_4,iVar10);
  iVar10 = iVar4;
  if (iVar4 == param_7) goto LAB_1801b4a18;
  uVar3 = (param_8 ^ 1) << 3 | 7;
  uVar7 = (param_8 ^ 1) + 3;
  uVar8 = (ulonglong)uVar7;
  uVar1 = (uint)(*(char *)((longlong)param_2 + 5) != '\0') |
          (uint)(*(char *)((longlong)param_2 + 6) != '\0') << 1;
  uVar9 = (undefined1)uVar7;
  if (uVar1 - 1 < 2) {
    uVar7 = uVar1;
    uVar6 = FUN_18020bf88(param_2 + 4,uVar9,1);
    uVar5 = 0x55;
    if (uVar7 != 1) {
      uVar5 = 0xaa;
    }
    FUN_1801b4338(param_1,param_2,iVar4,uVar5,1,uVar6,param_8);
    FUN_1801b4338(param_1,param_2,iVar4,0,1,iVar4,param_8);
    local_58 = iVar4;
    if (param_7 != 0 && param_6 == 1) {
      local_58 = param_7;
    }
    uVar9 = 0;
    if (uVar1 != 1) {
      uVar9 = 0x55;
    }
    FUN_1801b22b8(param_1,param_2,local_58,uVar3,uVar6,iVar4,uVar6,param_4,uVar9);
    FUN_18020c028(param_2 + 4,uVar6);
    if (param_7 == 0 || param_6 != 1) {
      iVar2 = param_7;
      if (param_7 == 0) {
        iVar2 = iVar4;
      }
      FUN_1801b2058(param_1,param_2,iVar2,uVar3,iVar4,1,param_6);
    }
LAB_1801b49e8:
    if (local_58 != param_7) goto LAB_1801b4a18;
    FUN_18020c028(param_2 + 4,iVar4);
  }
  else {
    if (uVar1 != 0) {
      if (uVar1 != 3) goto LAB_1801b4a18;
      uVar5 = FUN_18020bf88(param_2 + 4,uVar9,1);
      uVar6 = FUN_18020bf88(param_2 + 4,uVar8 & 0xff,1);
      FUN_1801b4338(param_1,param_2,iVar4,0x55,1,uVar5,param_8);
      FUN_1801b4338(param_1,param_2,iVar4,0,1,uVar6,param_8);
      FUN_1801b22b8(param_1,param_2,uVar5,uVar3,uVar5,uVar6,uVar5,param_4,0);
      FUN_1801b4338(param_1,param_2,iVar4,0xff,1,uVar6,param_8);
      FUN_1801b4338(param_1,param_2,iVar4,0xaa,1,iVar4,param_8);
      FUN_1801b22b8(param_1,param_2,iVar4,uVar3,uVar6,iVar4,uVar6,param_4,0);
      FUN_18020c028(param_2 + 4,uVar6);
      local_60 = iVar4;
      if (param_7 != 0 && param_6 == 1) {
        local_60 = param_7;
      }
      FUN_1801b22b8(param_1,param_2,iVar4,uVar3,iVar4,uVar5,iVar4,param_4,0x55);
      FUN_18020c028(param_2 + 4,uVar5);
      local_58 = local_60;
      if (param_7 == 0 || param_6 != 1) {
        iVar2 = param_7;
        if (param_7 == 0) {
          iVar2 = iVar4;
        }
        FUN_1801b2058(param_1,param_2,iVar2,uVar3,iVar4,1,param_6);
      }
      goto LAB_1801b49e8;
    }
    if (param_7 == 0) {
      param_7 = iVar4;
    }
    FUN_1801b4338(param_1,param_2,iVar4,0,param_6,param_7,param_8);
  }
  iVar10 = param_7;
  if (param_7 != iVar4) {
    FUN_18020c028(param_2 + 4,iVar4);
  }
LAB_1801b4a18:
  FUN_18020c028(param_2 + 4,param_4);
  return iVar10;
}

