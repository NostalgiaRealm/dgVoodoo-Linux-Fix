/*
 * FUN_180034670 at 180034670
 * undefined FUN_180034670(void)
 * Address ranges: 180034670-1800347ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180034670(longlong param_1,longlong param_2,int param_3,undefined8 *param_4,
                       int param_5,uint param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  param_6 = param_6 & 1;
  if (param_6 != 0) {
    FUN_18002eae0(param_1,0,0,0);
  }
  uVar6 = *(undefined8 *)(param_2 + 0x20);
  uVar4 = 0x80004005;
  if (param_3 == 9) {
    if (param_5 - 1U < 3) goto LAB_1800346f8;
    plVar5 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    uVar7 = 8;
    if (param_5 == 0) {
      uVar7 = 0;
    }
    uVar4 = (**(code **)(*plVar5 + 0xe8))(plVar5,uVar6,&local_40,uVar7,param_6 ^ 1);
    iVar3 = (int)uVar4;
  }
  else {
    if (param_3 != 0xb) {
      if (param_3 == 0xc) {
        if (6 < param_5 - 1U) {
          plVar5 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
          uVar7 = 0x10;
          puVar2 = &local_40;
          if (param_5 == 0) {
            uVar7 = 0;
            puVar2 = (undefined4 *)0x0;
          }
          uVar4 = (**(code **)(*plVar5 + 0xe8))(plVar5,uVar6,puVar2,uVar7,param_6 ^ 1);
          if ((int)uVar4 == 0) {
            if (param_4 == (undefined8 *)0x0) {
              return uVar4;
            }
            *param_4 = CONCAT44(uStack_3c,local_40);
            return uVar4;
          }
        }
      }
      else {
        plVar5 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
        uVar4 = (**(code **)(*plVar5 + 0xe8))(plVar5,uVar6,param_4,param_5,param_6 ^ 1);
        if ((int)uVar4 == 0) {
          return uVar4;
        }
      }
      goto LAB_1800346f8;
    }
    if (param_5 - 1U < 3) goto LAB_1800346f8;
    plVar5 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    uVar7 = 0x10;
    puVar2 = &local_40;
    if (param_5 == 0) {
      uVar7 = 0;
      puVar2 = (undefined4 *)0x0;
    }
    uVar4 = (**(code **)(*plVar5 + 0xe8))(plVar5,uVar6,puVar2,uVar7,param_6 ^ 1);
    iVar3 = (int)uVar4;
    local_40 = local_38;
  }
  if (iVar3 == 0) {
    if (param_4 == (undefined8 *)0x0) {
      return uVar4;
    }
    *(undefined4 *)param_4 = local_40;
    return uVar4;
  }
LAB_1800346f8:
  uVar1 = 1;
  if ((int)uVar4 != 1) {
    uVar1 = 0x80004005;
  }
  return (ulonglong)uVar1;
}

