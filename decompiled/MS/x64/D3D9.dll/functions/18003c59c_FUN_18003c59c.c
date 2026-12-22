/*
 * FUN_18003c59c at 18003c59c
 * undefined4 __fastcall FUN_18003c59c(longlong param_1, longlong param_2, int param_3, undefined8 * param_4, int param_5, byte param_6)
 * Address ranges: 18003c59c-18003c777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18003c59c(longlong param_1,longlong param_2,int param_3,undefined8 *param_4,int param_5,
             byte param_6)

{
  undefined8 uVar1;
  longlong *plVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 local_res10 [2];
  undefined8 local_28;
  undefined4 local_20;
  
  bVar4 = param_6 & 1;
  if (bVar4 != 0) {
    FUN_1800387e0(param_1,0,(float ****)0x0,0);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  uVar5 = 0x80004005;
  iVar3 = -0x7fffbffb;
  if (param_3 == 9) {
    if (param_5 - 1U < 3) goto LAB_18003c62b;
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar3 = (**(code **)(*plVar2 + 0xe8))(plVar2,uVar1,local_res10,-(param_5 != 0) & 8,bVar4 ^ 1);
  }
  else {
    if (param_3 != 0xb) {
      if (param_3 == 0xc) {
        if ((6 < param_5 - 1U) &&
           (plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8),
           iVar3 = (**(code **)(*plVar2 + 0xe8))
                             (plVar2,uVar1,-(ulonglong)(param_5 != 0) & (ulonglong)&local_28,
                              -(param_5 != 0) & 0x10,bVar4 ^ 1), iVar3 == 0)) {
          if (param_4 == (undefined8 *)0x0) {
            return 0;
          }
          *param_4 = local_28;
          return 0;
        }
      }
      else {
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
        iVar3 = (**(code **)(*plVar2 + 0xe8))(plVar2,uVar1,param_4,param_5,bVar4 ^ 1);
        if (iVar3 == 0) {
          return 0;
        }
      }
      goto LAB_18003c62b;
    }
    if (param_5 - 1U < 3) goto LAB_18003c62b;
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar3 = (**(code **)(*plVar2 + 0xe8))
                      (plVar2,uVar1,-(ulonglong)(param_5 != 0) & (ulonglong)&local_28,
                       -(param_5 != 0) & 0x10,bVar4 ^ 1);
    local_res10[0] = local_20;
  }
  if (iVar3 == 0) {
    if (param_4 == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined4 *)param_4 = local_res10[0];
    return 0;
  }
LAB_18003c62b:
  if (iVar3 == 1) {
    uVar5 = 1;
  }
  return uVar5;
}

