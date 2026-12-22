/*
 * FUN_18004def0 at 18004def0
 * undefined __cdecl FUN_18004def0(longlong param_1, uint param_2, uint param_3, longlong param_4)
 * Address ranges: 18004def0-18004dfe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004def0(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)param_2;
  iVar6 = 0;
  uVar5 = 0;
  if (param_3 != 0) {
    do {
      iVar4 = (int)uVar5;
      uVar3 = (ulonglong)(iVar4 + param_2);
      plVar1 = (longlong *)(param_4 + uVar5 * 0x18);
      if (((*(longlong *)(param_1 + 0x478 + uVar3 * 0x18) != *plVar1) ||
          (lVar2 = param_1 + uVar3 * 0x18, *(longlong *)(lVar2 + 0x480) != plVar1[1])) ||
         (*(longlong *)(lVar2 + 0x488) != plVar1[2])) {
        *(longlong *)(param_1 + 0x478 + uVar3 * 0x18) = *plVar1;
        lVar2 = param_1 + uVar3 * 0x18;
        *(longlong *)(lVar2 + 0x480) = plVar1[1];
        *(longlong *)(lVar2 + 0x488) = plVar1[2];
        if (iVar6 == 0) {
          iVar6 = 1;
          uVar7 = uVar3;
        }
        else {
          iVar6 = (iVar4 - (int)uVar7) + param_2 + 1;
        }
      }
      uVar5 = (ulonglong)(iVar4 + 1U);
    } while (iVar4 + 1U < param_3);
    if (iVar6 != 0) {
      FUN_18004ca98(param_1);
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0x168))
                (*(longlong **)(param_1 + 0x688),uVar7,iVar6,param_1 + uVar7 * 0x18 + 0x478);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

