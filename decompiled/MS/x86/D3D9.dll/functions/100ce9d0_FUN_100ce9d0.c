/*
 * FUN_100ce9d0 at 100ce9d0
 * undefined4 __fastcall FUN_100ce9d0(int param_1)
 * Address ranges: 100ce9d0-100cea8d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100ce9d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_1 + 0xa4 + *(int *)(param_1 + 0x160) * 0x14);
  if (*piVar3 == 0) {
    if (*(int *)(param_1 + 0x160) == *(int *)(param_1 + 0x164)) {
      return 0;
    }
    SetEvent(*(HANDLE *)(param_1 + (*(int *)(param_1 + 0x160) + 9) * 0x14));
    *(uint *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1U & 7;
    iVar5 = *(int *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xac);
    *(int *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xa4) = iVar5;
  }
  else {
    (*(code *)*piVar3)(piVar3 + 2);
    piVar1 = (int *)(param_1 + 0x40);
    iVar5 = *(int *)(param_1 + 0x160) * 5;
    *(int *)(param_1 + 0xa4 + *(int *)(param_1 + 0x160) * 0x14) = piVar3[1] + 8 + (int)piVar3;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      uVar4 = (**(code **)(param_1 + 0x88))(piVar1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

