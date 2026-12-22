/*
 * FUN_18001b7d4 at 18001b7d4
 * undefined __fastcall FUN_18001b7d4(longlong param_1, undefined8 param_2, ulonglong param_3)
 * Address ranges: 18001b7d4-18001b8eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b7d4(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_2;
  iVar4 = (int)param_3;
  if (*(int *)(param_1 + 0x478 + (longlong)iVar3 * 4) == iVar4) {
    return;
  }
  if (iVar3 == 0x13) {
    plVar1 = *(longlong **)(param_1 + 0x28);
    pcVar2 = *(code **)(*plVar1 + 0x90);
    if (iVar4 == 0xc) {
      (*pcVar2)(plVar1,0x13,5);
      param_3 = 6;
    }
    else if (iVar4 == 0xd) {
      (*pcVar2)(plVar1,0x13,6);
      param_3 = 5;
    }
    else {
      (*pcVar2)();
      if (1 < *(int *)(param_1 + 0x4c4) - 0xcU) {
        return;
      }
      param_3 = (ulonglong)*(uint *)(param_1 + 0x4c8);
      if (*(uint *)(param_1 + 0x4c8) - 0xc < 2) {
        return;
      }
    }
    param_2 = 0x14;
  }
  else if (iVar3 == 0x14) {
    if (iVar4 - 0xcU < 2) {
      return;
    }
    if (*(int *)(param_1 + 0x4c4) - 0xcU < 2) {
      return;
    }
  }
  else {
    if (iVar3 == 0x1a) {
      iVar3 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x9cf);
      if (iVar3 == 0) {
        param_3 = 0;
      }
      else if ((iVar3 != 1) || (*(int *)(*(longlong *)(param_1 + 0x18) + 0x9cb) == 0)) {
        param_3 = 1;
      }
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
                (*(longlong **)(param_1 + 0x28),param_2,param_3);
      *(undefined1 *)(param_1 + 0x2cf) = 1;
      return;
    }
    if (iVar3 == 0x88) {
      return;
    }
  }
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
            (*(longlong **)(param_1 + 0x28),param_2,param_3);
  return;
}

