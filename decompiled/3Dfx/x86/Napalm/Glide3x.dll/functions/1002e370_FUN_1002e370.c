/*
 * FUN_1002e370 at 1002e370
 * undefined4 __fastcall FUN_1002e370(int param_1)
 * Address ranges: 1002e370-1002e42e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002e370(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = *(int **)(param_1 + 0xa4 + *(int *)(param_1 + 0x160) * 0x14);
  if (*piVar3 == 0) {
    if (*(uint *)(param_1 + 0x160) == *(uint *)(param_1 + 0x164)) {
      return *(uint *)(param_1 + 0x164) & 0xffffff00;
    }
    SetEvent(*(HANDLE *)(param_1 + (*(int *)(param_1 + 0x160) + 9) * 0x14));
    *(uint *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1U & 7;
    iVar4 = *(int *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xac);
    *(int *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xa4) = iVar4;
  }
  else {
    (*(code *)*piVar3)(piVar3 + 2);
    piVar1 = (int *)(param_1 + 0x40);
    iVar4 = piVar3[1] + 8 + (int)piVar3;
    *(int *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xa4) = iVar4;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      uVar5 = (**(code **)(param_1 + 0x88))(piVar1);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

