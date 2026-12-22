/*
 * FUN_1003f8aa at 1003f8aa
 * undefined __thiscall FUN_1003f8aa(void * this, int param_1)
 * Address ranges: 1003f8aa-1003f949
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003f8aa(void *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_8;
  
  local_8 = 0;
  do {
    if (param_1 == *(int *)((int)this + local_8 * 4 + 0x14d4)) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x74))(local_8,0,0,0,0,0,0);
      (**(code **)**(undefined4 **)((int)this + local_8 * 4 + 0x14d4))();
      iVar4 = (**(code **)(**(int **)((int)this + local_8 * 4 + 0x14d4) + 0x38))();
      if (((*(uint *)(iVar4 + 4) & 0x10000) == 0) ||
         (param_1 = 1, (*(byte *)(iVar4 + 0x4c) & 4) != 0)) {
        param_1 = 0;
      }
      piVar1 = *(int **)((int)this + local_8 * 4 + 0x14d4);
      uVar2 = *(undefined4 *)(iVar4 + 0x40);
      iVar4 = piVar1[1];
      uVar3 = *(undefined4 *)(iVar4 + 0x50);
      uVar5 = (**(code **)(*piVar1 + 0x3c))(param_1,0);
      (**(code **)(**(int **)((int)this + 0x14) + 0x74))
                (local_8,*(undefined4 *)(iVar4 + 0x6c),uVar3,uVar2,uVar5);
      return;
    }
    local_8 = local_8 + 1;
  } while (local_8 < 8);
  return;
}

