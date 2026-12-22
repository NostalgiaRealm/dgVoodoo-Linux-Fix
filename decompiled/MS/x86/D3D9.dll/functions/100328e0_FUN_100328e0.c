/*
 * FUN_100328e0 at 100328e0
 * uint __thiscall FUN_100328e0(void * this, byte param_1, byte param_2, int param_3)
 * Address ranges: 100328e0-10032a95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100328e0(void *this,byte param_1,byte param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 in_EAX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(int *)((int)this + 0x6c) != 0) {
    cVar2 = FUN_1002fad0(this);
    if (cVar2 != '\0') {
      piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
      (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0xf6d4),0);
      piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
      (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0xf6d0),0);
      iVar4 = 0x50;
      piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
      if (*(int *)((int)this + 0xf9d8) != *(int *)((int)this + 0xf6d4)) {
        iVar4 = 0x70;
      }
      (**(code **)(*piVar1 + 0x30))
                (piVar1,*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x68),
                 *(undefined4 *)((int)this + iVar4));
      FUN_10032780(this,param_1,param_2,param_3);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0xf6b0) + 0x4a0));
    puVar5 = (undefined4 *)((int)this + 0x20);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    return 0;
  }
  if (*(int *)((int)this + 0x54) != 0) {
    cVar2 = FUN_1002fad0(this);
    if (cVar2 != '\0') {
      piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
      (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0xf6d4),0);
      piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
      (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0xf6d0),0);
      iVar4 = 0x50;
      piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
      if (*(int *)((int)this + 0xf9d8) != *(int *)((int)this + 0xf6d4)) {
        iVar4 = 0x70;
      }
      (**(code **)(*piVar1 + 0x34))
                (piVar1,*(undefined4 *)((int)this + 0x54),*(undefined4 *)((int)this + iVar4));
      FUN_10032780(this,param_1,param_2,param_3);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0xf6b0) + 0x4a0));
    puVar5 = (undefined4 *)((int)this + 0x20);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    return 0;
  }
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),param_1 | param_2);
  if (((param_1 | param_2) != 0) || ((param_3 != 0 && (param_3 != *(int *)((int)this + 0x60))))) {
    piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
    (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0xf6d4),0);
    piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
    (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0xf6d0),0);
    uVar3 = FUN_10032780(this,param_1,param_2,param_3);
  }
  return uVar3 & 0xffffff00;
}

