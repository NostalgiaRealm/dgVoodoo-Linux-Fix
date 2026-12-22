/*
 * FUN_180001678 at 180001678
 * undefined __fastcall FUN_180001678(longlong param_1, undefined8 * param_2)
 * Address ranges: 180001678-1800017fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180001678(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  longlong *plVar5;
  uint uVar6;
  
  plVar1 = DAT_18010fd20;
  uVar2 = (**(code **)(*DAT_18010fd20 + 0x50))(DAT_18010fd20,&DAT_1800fb5a0);
  if (uVar2 != 0) {
    iVar3 = (**(code **)*param_2)(param_2);
    if (iVar3 == 0) {
      puVar4 = (uint *)(param_2 + -4);
      if (param_2 == (undefined8 *)0x0) {
        puVar4 = (uint *)&DAT_00000070;
      }
      if ((*puVar4 & 0x203) == 0) {
        for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
          plVar5 = (longlong *)(**(code **)(*plVar1 + 0x58))(plVar1,&DAT_1800fb5a0,uVar6);
          if (plVar5 != (longlong *)0x0) {
            (**(code **)(*plVar5 + 0x18))
                      (plVar5,-(ulonglong)(*(longlong *)(param_1 + 0xe28) != 0) &
                              *(longlong *)(param_1 + 0xe28) + 0x88U,param_2);
          }
        }
      }
    }
    else if (iVar3 == 1) {
      puVar4 = (uint *)(param_2 + -4);
      if (param_2 == (undefined8 *)0x0) {
        puVar4 = (uint *)&DAT_00000070;
      }
      if ((*puVar4 & 0x203) == 0) {
        for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
          plVar5 = (longlong *)(**(code **)(*plVar1 + 0x58))(plVar1,&DAT_1800fb5a0,uVar6);
          if (plVar5 != (longlong *)0x0) {
            (**(code **)(*plVar5 + 0x20))
                      (plVar5,-(ulonglong)(*(longlong *)(param_1 + 0xe28) != 0) &
                              *(longlong *)(param_1 + 0xe28) + 0x88U,param_2);
          }
        }
      }
    }
    else if (iVar3 == 2) {
      puVar4 = (uint *)((longlong)param_2 + -0x1c);
      if (param_2 == (undefined8 *)0x0) {
        puVar4 = (uint *)&DAT_000000f4;
      }
      if ((*puVar4 & 0x200) == 0) {
        for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
          plVar5 = (longlong *)(**(code **)(*plVar1 + 0x58))(plVar1,&DAT_1800fb5a0,uVar6);
          if (plVar5 != (longlong *)0x0) {
            (**(code **)(*plVar5 + 0x28))
                      (plVar5,-(ulonglong)(*(longlong *)(param_1 + 0xe28) != 0) &
                              *(longlong *)(param_1 + 0xe28) + 0x88U,param_2);
          }
        }
      }
    }
  }
  return;
}

